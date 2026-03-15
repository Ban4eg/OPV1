#include <iostream>
#include <thread>
#include <chrono>

void printNumbers(int threadId) {
    for (int i = 1; i <= 5; ++i) {
        std::cout << "Поток " << threadId << ": " << i << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(200));
    }
}

int main() {
    setlocale(LC_ALL, "ru");
    std::cout << "Основной поток: запускаем потоки" << std::endl;

    std::thread t1(printNumbers, 1);
    std::thread t2(printNumbers, 2);

    std::cout << "Основной поток: потоки запущены" << std::endl;

    t1.join();
    t2.join();

    std::cout << "Основной поток: все потоки завершены, программа завершается" << std::endl;
    return 0;
}