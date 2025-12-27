#include <thread>
#include "performance.hpp"
#include <cassert>

#define SLEEP_DURATION 100

int main() {
    const auto t1 = performance::start("Testing 100ms sleep");
    std::this_thread::sleep_for(std::chrono::milliseconds(SLEEP_DURATION));
    const auto elapsed = performance::end(t1);
    assert(elapsed.count() >= SLEEP_DURATION && "Timer test failed");

    return 0;
}