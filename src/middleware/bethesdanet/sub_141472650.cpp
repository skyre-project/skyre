// name: std::vector<bnet::Legal::Document>::reserve  // src: GUESS (confidence: high) (vector capacity check (elements = (end-begin)/0x948); grows via std::vector::_Reallocate or throws length_error via std::vector::_Xlen_1414723c0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141472650: vector capacity check (elements = (end-begin)/0x948); grows via sub_141472300 or throws length_error via sub_1414723c0.
#include <intrin.h>

extern "C" __declspec(noreturn) void std_vector_Xlen_723c0();
extern "C" long long std_vector_Reallocate_72300(long long* self, long long capacity);  // 141472300

extern "C" unsigned long long sub_141472650(long long* object /* src: GUESS (low) */, unsigned long long capacity /* src: GUESS (medium) */) {
    long long capacityBytes = object[2] - object[0];
    long long q = capacityBytes / 0x948;
    unsigned long long sign = (unsigned long long)q >> 63;
    if (capacity > (unsigned long long)(q + (long long)sign)) {
        if (capacity > 0x1B951E2B18FF23ULL)
            std_vector_Xlen_723c0();
        return (unsigned long long)std_vector_Reallocate_72300(object, (long long)capacity);
    }
    return sign;
}
