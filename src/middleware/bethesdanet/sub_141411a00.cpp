// name: std::vector<0x60>::reserve_141411a00  // src: GUESS (confidence: high) (makes the block of 0x60-byte elements larger when needed; throws the length error when it is too much)
#include <windows.h>

namespace {
// Struct_141411a00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141411a00_self {
    unsigned char _pad_0[0x20];
    unsigned char inlineElements[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141411a00_self) == 0x28, "Struct_141411a00_self layout");
}

extern "C" void std_vector_Xlen_041a0(void);  // 1414041a0
extern "C" char* std_vector_Reallocate_02e10(char** extra, long long a2);  // 141402e10
extern "C" void sub_14137bbd0(void* dst, void* src);
extern "C" void std_vector_0x60_Emplace_reallocate_f7550(char* self, void* dst, void* src);  // 1413f7550
extern "C" void bnet_FixedVector_Destroy_Inline_7e1f0(char* self);  // 14137e1f0

// Reserve-and-append 0x60-byte elements from the inline array at +0x20; tail-calls sub_14137e1f0.
extern "C" void sub_141411a00(Struct_141411a00_self* self, unsigned long long n) {
    long long* p = (long long*)self;
    if (n > (unsigned long long)((p[2] - p[0]) / 0x60)) {
        if (n > 0x2AAAAAAAAAAAAAAull)
            std_vector_Xlen_041a0();
        std_vector_Reallocate_02e10((char**)self, n);
    }
    unsigned long long i = 0;
    if (p[3]) {
        char* src = (char*)&self->inlineElements;
        do {
            if (p[2] == p[1]) {
                std_vector_0x60_Emplace_reallocate_f7550((char*)self, (void*)p[1], src);
            } else {
                sub_14137bbd0((void*)p[1], src);
                p[1] += 0x60;
            }
            ++i;
            src += 0x60;
        } while (i < (unsigned long long)p[3]);
    }
    return bnet_FixedVector_Destroy_Inline_7e1f0((char*)self);
}
