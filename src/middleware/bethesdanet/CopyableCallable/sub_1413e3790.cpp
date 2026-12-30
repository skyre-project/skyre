// name: bnet::BlockAllocator::Allocate  // src: GUESS (confidence: high) (bump allocation of n bytes from the arena [+0x10, +0x10 + +0x18) at cursor +0x20; past the end it falls back to the allocator function pointer DAT_143356368(n))
// sub_1413e3790 -- bump allocation of n bytes from the arena [+0x10, +0x10 + +0x18) at cursor +0x20; past the end it
// falls back to the allocator function pointer DAT_143356368(n).
// retail runs it before the main menu. From the bytes.
#include "global_names.h"  // global names

namespace {
// Struct_1413e3790_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e3790_self {
    unsigned char _pad_0[0x10];
    char* bufferStart;                        // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
    char* cursor;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413e3790_self) == 0x28, "Struct_1413e3790_self layout");
}
extern "C" char DAT_143356368[];

extern "C" char* sub_1413e3790(Struct_1413e3790_self* self, unsigned long long n) {
    char* cur = self->cursor;
    char* end = self->bufferStart + self->capacity;
    char* nx = cur + n;
    if (nx > end) return (*(char* (**)(unsigned long long))g_bnet_ModDetails_dtor_pItem)(n);
    self->cursor = nx;
    return cur;
}
