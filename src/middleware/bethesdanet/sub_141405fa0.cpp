// name: std::vector<0xC0>::reserve  // src: GUESS (confidence: high) (vector capacity check (192-byte elements); grows via std::vector::_Reallocate or throws length_error)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141405fa0: vector capacity check (192-byte elements); grows via sub_141403f10 or throws length_error
#include <intrin.h>

extern "C" __int64 std_vector_Reallocate_03f10(__int64* self, __int64 capacity);  // 141403f10
extern "C" __declspec(noreturn) void std_vector_Xlen_742e0();

extern "C" unsigned __int64 sub_141405fa0(__int64* object /* src: GUESS (low) */, unsigned __int64 capacity /* src: GUESS (medium) */) {
    __int64 capacityBytes = object[2] - *object;
    __int64 q = __mulh(capacityBytes, 0x2AAAAAAAAAAAAAABLL) >> 5;
    unsigned __int64 s = (unsigned __int64)q >> 63;
    q += (__int64)s;
    if (capacity > (unsigned __int64)q) {
        if (capacity > 0x155555555555555ULL)
            std_vector_Xlen_742e0();
        return (unsigned __int64)std_vector_Reallocate_03f10(object, (__int64)capacity);
    }
    return s;
}
