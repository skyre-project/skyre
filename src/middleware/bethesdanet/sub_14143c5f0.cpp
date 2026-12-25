// name: IsInPercentage  // src: GUESS (confidence: medium) (draws a random number between 0 and 100 and tells whether the argument is at least as large)
// Draws a random number between 0 and 100: true if it is not above `percentage`, so in that many cases out of a hundred.
#include <math.h>

extern "C" double DAT_1420d6358;  // 0.0
extern "C" double DAT_1420d6360;  // 100.0
extern "C" unsigned int std_Random_device();  // 1415a6f02: std::_Random_device: 32 random bits
extern "C" double crt_ceil(double value);  // 1415a9aec: ceil

// std::generate_canonical<double, 53>: a number from 0 up to 1 with 53 random bits
static __forceinline double RandomFraction() {
    constexpr double kRange = 4294967296.0;
    int draws = (int)crt_ceil(53.0 / log2(kRange));
    if (draws < 1)
        draws = 1;
    double sum = 0.0;
    double factor = 1.0;
    for (int i = 0; i < draws; ++i) {
        sum += (double)std_Random_device() * factor;
        factor *= kRange;
    }
    return sum / factor;
}

extern "C" bool sub_14143c5f0(double percentage) {
    return percentage >= RandomFraction() * (DAT_1420d6360 - DAT_1420d6358) + DAT_1420d6358;
}
