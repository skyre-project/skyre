// name: BSPlatform::BSContentDetails::HasNumber168  // src: GUESS (confidence: low) (goes over the 32-bit numbers at +0x168 for the given one)
#include <stddef.h>

namespace {
// Struct_1412763f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412763f0_self {
    unsigned char _pad_0[0x168];
    char* entries;  // 168  src: GUESS (medium)
    unsigned char _pad_170[0x8];
    unsigned int count;  // 178  src: GUESS (medium)
    unsigned char _pad_17C[0x4];
};
static_assert(sizeof(Struct_1412763f0_self) == 0x180, "Struct_1412763f0_self layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1412763f0(Struct_1412763f0_self* self, int val) {
    unsigned n = self->count;
    int* it = n ? (int*)self->entries : (int*)0;
    for (;;) {
        int* end = n ? (int*)(self->entries + 4 * (size_t)n) : (int*)0;
        if (it == end) break;
        if (*it == val) {
            char* data = self->entries;
            long long idx = ((char*)it - data) >> 2;
            if (n == 1) {
                if (data) self->count = 0;
            } else {
                BSTArrayBase_MoveItems(&self->count, data, idx, (int)idx + 1, n - idx - 1, 4);
                --self->count;
            }
            return;
        }
        ++it;
    }
}
