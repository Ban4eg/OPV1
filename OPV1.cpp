#include <iostream>
#include <thread>
#include <chrono>

void printNumbers(int threadId, int delayMs) {
    for (int i = 1; i <= 5; ++i) {
        std::cout << "Поток " << threadId << ": " << i << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(delayMs));
    }
    std::cout << "Поток " << threadId << " завершил работу" << std::endl;
}

int main() {
    setlocale(LC_ALL, "ru");
    std::cout << "Основной поток: запускаем потоки" << std::endl;

    std::thread t1(printNumbers, 1, 800); 
    std::thread t2(printNumbers, 2, 300); 

    t1.detach();
    std::cout << "Основной поток: поток 1 отсоединён" << std::endl;

    t2.join();
    std::cout << "Основной поток: поток 2 завершён" << std::endl;

    std::cout << "Основной поток: небольшая задержка" << std::endl;
    std::this_thread::sleep_for(std::chrono::milliseconds(3000));

    std::cout << "Основной поток: программа завершается" << std::endl;
    return 0;
}