#ifndef UNICODE
#define UNICODE
#endif

#include <Windows.h>
#include <iostream>
#include <mutex>
#include <thread>
#include <vector>

static std::mutex mutex;

static void loop(int id) {
    mutex.lock();
    std::cout << "Thread: " << id << std::endl;
    mutex.unlock();
    while (true) {
    }
}

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PWSTR pCmdLine, int nShowCmd) {
    std::vector<std::thread> threads;
    for (int i = 1; i <= 16; i++) {
        threads.emplace_back(loop, i);
    }
    for (auto& t : threads) {
        t.join();
    }
    return 0;
}
