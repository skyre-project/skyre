// name: std::vector<0x60>::reserve_141457770  // src: GUESS (confidence: high) (vector<T,sizeof 0x60> capacity check; grow via std::vector::_Reallocate_141455ea0 or throw length error)
// sub_141457770: vector<T,sizeof 0x60> capacity check; grow via sub_141455ea0 or throw length error.
#include <intrin.h>

namespace {
// Struct_141457770_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141457770_a1 {
    long long first;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacityEnd;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141457770_a1) == 0x18, "Struct_141457770_a1 layout");
}
extern "C" char* std_vector_Reallocate_55ea0(char** allocator, long long capacity);  // 141455ea0
extern "C" __declspec(noreturn) void std_vector_Xlen_564e0();
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141457770(Struct_141457770_a1* allocator /* src: GUESS (medium) */, unsigned long long capacity /* src: GUESS (medium) */) {
    __int64 hi;
    __int64 bytes = allocator->capacityEnd - allocator->first;
    _mul128(bytes, 0x2AAAAAAAAAAAAAABLL, &hi);
    __int64 t = hi >> 4;
    unsigned long long s = (unsigned long long)t >> 63;
    __int64 q = t + (__int64)s;
    if (capacity > (unsigned long long)q) {
        if (capacity > 0x2AAAAAAAAAAAAAALL)
            std_vector_Xlen_564e0();
        return std_vector_Reallocate_55ea0((char**)allocator, capacity);
    }
    return (void*)s;
}
