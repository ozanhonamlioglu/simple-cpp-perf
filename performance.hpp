//
// calc speed of your code
// header only library
//

#ifndef CPP_PERF_PERFORMANCE_H
#define CPP_PERF_PERFORMANCE_H

#include <iostream>

#if __cplusplus < 201103L
#error "This library requires at least a C++11 compliant compiler."
#endif

namespace performance {
    using TimePoint = std::chrono::time_point<std::chrono::steady_clock>;

    inline TimePoint start() {
        return std::chrono::high_resolution_clock::now();
    }

    inline TimePoint start(const std::string &title) {
        std::cout << title << "\n" << std::endl;
        return std::chrono::high_resolution_clock::now();
    }

    inline std::chrono::milliseconds end(const TimePoint start_time) {
        const auto end_time = std::chrono::steady_clock::now();
        const auto duration = std::chrono::duration_cast<std::chrono::milliseconds>(end_time - start_time);

        std::cout << "Total execution time: "
                << duration.count()
                << " milliseconds" << std::endl;
        return duration;
    }
}

#endif //CPP_PERF_PERFORMANCE_H
