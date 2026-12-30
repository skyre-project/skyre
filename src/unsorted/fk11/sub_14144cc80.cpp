// name: VectorReserve96  // src: GUESS (confidence: medium) (computes capacity as end-begin/0x60, checks max count 0x2AAAAAAAAAAAAAA, then calls the grow helper)
// sub_14144cc80: std::vector<96-byte elem>::reserve(new_cap)
#include <stdint.h>

namespace {
// Struct_14144cc80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144cc80_a1 {
    long long first;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long end;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14144cc80_a1) == 0x18, "Struct_14144cc80_a1 layout");
}

extern "C" char* std_vector_Reallocate_4c510(void* allocator, long long count);  // 14144c510
extern "C" __declspec(noreturn) void std_vector_Xlen_74160();

extern "C" void sub_14144cc80(Struct_14144cc80_a1* object /* src: GUESS (low) */, unsigned long long newCount /* src: GUESS (medium) */) {
    long long cap = (object->end - object->first) / 0x60;
    if (newCount > (unsigned long long)cap) {
        if (newCount > 0x2AAAAAAAAAAAAAALL) {
            std_vector_Xlen_74160();
        }
        std_vector_Reallocate_4c510(object, newCount);
    }
}
