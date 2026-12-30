// name: std::vector::reserve  // src: GUESS (confidence: high) (compares requested count to capacity-begin/96, throws length_error above max_size, then reallocates)
// sub_141405e20: std::vector<T>::reserve for 96-byte element type
#include <stdint.h>

namespace {
// Struct_141405e20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141405e20_a1 {
    void* first;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* end;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141405e20_a1) == 0x18, "Struct_141405e20_a1 layout");
}

extern "C" char* std_vector_Reallocate_02e10(void* extra, long long a2);  // 141402e10
extern "C" __declspec(noreturn) void std_vector_Xlen_041a0();

extern "C" void sub_141405e20(Struct_141405e20_a1* object /* src: GUESS (low) */, uint64_t newCount /* src: GUESS (medium) */) {
    if (newCount > (uint64_t)(((char*)object->end - (char*)object->first) / 96)) {
        if (newCount > 0x2AAAAAAAAAAAAAAULL) {
            std_vector_Xlen_041a0();
        }
        std_vector_Reallocate_02e10(object, newCount);
    }
}
