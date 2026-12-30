// name: std::vector<0x970>::reserve  // src: GUESS (confidence: high) (capacity check (span/0x970) with tail-call to grow path)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141412d20: capacity check (span/0x970) with tail-call to grow path
#include <intrin.h>
#include <stdint.h>

extern "C" __declspec(noreturn) void std_vector_Xlen_12200(void);
extern "C" long long std_vector_Reallocate_11ff0(long long* self, long long capacity);  // 141411ff0

extern "C" unsigned long long sub_141412d20(long long* object /* src: GUESS (low) */, unsigned long long wanted /* src: GUESS (medium) */) {
    long long capacityBytes = object[2] - object[0];
    long long s = __mulh(capacityBytes, 0x6C80D901B2036407LL) >> 10;
    unsigned long long result = (unsigned long long)s >> 63;
    if (wanted > (unsigned long long)(s + (long long)result)) {
        if (wanted > 0x1B2036406C80D9ULL)
            std_vector_Xlen_12200();
        return (unsigned long long)std_vector_Reallocate_11ff0(object, (long long)wanted);
    }
    return result;
}
