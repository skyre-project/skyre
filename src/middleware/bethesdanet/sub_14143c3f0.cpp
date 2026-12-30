// name: bnet::RetryDelay::RetryDelay  // src: GUESS (confidence: high) (samples random delay and computes target performance counter timestamp)
// sub_14143c3f0: samples random delay and computes target performance counter timestamp
#include <stdint.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_14143c3f0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143c3f0_p1 {
    unsigned char _pad_0[0xB659];
    unsigned char isEnabled;  // B659  src: GUESS (low)
};
static_assert(sizeof(Struct_14143c3f0_p1) == 0xB65A, "Struct_14143c3f0_p1 layout");
}

namespace {
// Struct_14143c3f0_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143c3f0_p2 {
    unsigned char _pad_0[0xB660];
    double percentage;  // B660  src: GUESS (medium)
};
static_assert(sizeof(Struct_14143c3f0_p2) == 0xB668, "Struct_14143c3f0_p2 layout");
}

namespace {
// Struct_14143c3f0_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143c3f0_p3 {
    unsigned char _pad_0[0xB668];
    double delayPercentage;  // B668  src: GUESS (medium)
};
static_assert(sizeof(Struct_14143c3f0_p3) == 0xB670, "Struct_14143c3f0_p3 layout");
}

namespace {
// Struct_14143c3f0_p4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143c3f0_p4 {
    unsigned char _pad_0[0xB670];
    double minDelay;                     // B670  src: GUESS (medium)
    double maxDelay;                     // B678  src: GUESS (medium)
};
static_assert(sizeof(Struct_14143c3f0_p4) == 0xB680, "Struct_14143c3f0_p4 layout");
}

extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" bool IsInPercentage(double percentage);  // 14143c5f0
extern "C" unsigned int std_Random_device();  // 1415a6f02
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4

extern "C" double DAT_141a27d28;
extern "C" double DAT_141b17470;
extern "C" double DAT_141b5be38;

namespace {
struct Result {
    unsigned char b0;
    unsigned char b1;
    uint64_t time;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Result* sub_14143c3f0(Result* result /* src: GUESS (medium) */) {
    *(uint16_t*)&result->b0 = 0;
    result->time = 0;

    Struct_14143c3f0_p1* settings = (Struct_14143c3f0_p1*)*(uint64_t*)(bnet_GetGlobalContext() + 0x1A70);
    if (settings->isEnabled != 0) {
        Struct_14143c3f0_p2* chance = (Struct_14143c3f0_p2*)*(uint64_t*)(bnet_GetGlobalContext() + 0x1A70);
        bool r0 = IsInPercentage(chance->percentage);
        result->b0 = r0;
        if (!r0) {
            Struct_14143c3f0_p3* fallbackChance = (Struct_14143c3f0_p3*)*(uint64_t*)(bnet_GetGlobalContext() + 0x1A70);
            bool r1 = IsInPercentage(fallbackChance->delayPercentage);
            result->b1 = r1;
            if (r1) {
                Struct_14143c3f0_p4* range = (Struct_14143c3f0_p4*)*(uint64_t*)(bnet_GetGlobalContext() + 0x1A70);
                double base = kDouble_4294967296;
                double min_val = range->minDelay;
                double max_val = range->maxDelay;

                double l2 = log2(base);
                int k = ceil(DAT_141b17470 / l2);
                double factor = kDouble_1;
                double zero = 0.0;
                double sum = 0.0;
                if (k < 1) {
                    k = 1;
                }
                if (k > 0) {
                    uint64_t count = (unsigned int)k;
                    do {
                        unsigned int rnd = std_Random_device();
                        double d = (double)(uint64_t)rnd;
                        sum += (d - zero) * factor;
                        factor *= base;
                        --count;
                    } while (count != 0);
                }

                double val = (sum / factor) * (max_val - min_val) + min_val;
                uint64_t us = (uint64_t)val * 1000000ULL;

                long long freq = crt_Query_perf_frequency();
                long long counter = crt_Query_perf_counter();
                long long whole = (counter / freq) * 1000000000LL;
                long long rem = ((counter % freq) * 1000000000LL) / freq;

                result->time = whole + rem + (long long)us;
            }
        }
    }
    return result;
}
