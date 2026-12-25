// name: BSPlatform::BSContentDetails::HasNumber168  // src: GUESS (confidence: low) (goes over the 32-bit numbers at +0x168 for the given one)
#include <stddef.h>

namespace {
// Struct_1412763f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412763f0_self {
    unsigned char _pad_0[0x168];
    char* unk168;  // 168
    unsigned char _pad_170[0x8];
    unsigned int unk178;  // 178
    unsigned char _pad_17C[0x4];
};
static_assert(sizeof(Struct_1412763f0_self) == 0x180, "Struct_1412763f0_self layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1412763f0(Struct_1412763f0_self* self, int val) {
    unsigned n = self->unk178;
    int* it = n ? (int*)self->unk168 : (int*)0;
    for (;;) {
        int* end = n ? (int*)(self->unk168 + 4 * (size_t)n) : (int*)0;
        if (it == end) break;
        if (*it == val) {
            char* data = self->unk168;
            long long idx = ((char*)it - data) >> 2;
            if (n == 1) {
                if (data) self->unk178 = 0;
            } else {
                BSTArrayBase_MoveItems(&self->unk178, data, idx, (int)idx + 1, n - idx - 1, 4);
                --self->unk178;
            }
            return;
        }
        ++it;
    }
}
