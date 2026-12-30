// name: std::generate_canonical  // src: GUESS (confidence: high) (Sums n = max(1, ceil(53/log2(2^32))) scaled _Random_device samples and divides by 2^(32n))
#include <math.h>
#include "global_names.h"  // global names
// Sums n = max(1, ceil(53/log2(2^32))) scaled _Random_device samples and divides by 2^(32n).
extern "C" unsigned int std_Random_device();  // 1415a6f02
extern "C" double crt_ceil(double);  // 1415a9aec
extern "C" __declspec(dllimport) double log2(double);
extern "C" double DAT_141a27d28;
extern "C" double DAT_141b17470;
extern "C" double DAT_141b5be38;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" double sub_14143c330() {
    double c = kDouble_4294967296;
    double zero = 0.0;
    double bitsPerDraw = log2(c);
    double scale = kDouble_1;
    int n = (int)crt_ceil(DAT_141b17470 / bitsPerDraw);
    double sum = zero;
    if (n < 1)
        n = 1;
    unsigned long long cnt = (unsigned int)n;
    do {
        unsigned int rv = std_Random_device();
        double t = ((double)rv - zero) * scale;
        scale = scale * c;
        sum = sum + t;
        --cnt;
    } while (cnt != 0);
    return sum / scale;
}
