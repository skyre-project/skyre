// name: GArrayDataBase_Reserve_8_140deb300  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity)
// Resize/realloc a pointer+capacity array via the global MemoryManager vtable (sub_140deb300).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140deb300_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140deb300_self {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140deb300_self) == 0x18, "Struct_140deb300_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140deb300(Struct_140deb300_self* self, void* val /* src: GUESS (low) */, unsigned long long n) {
    void** slot = (void**)self;
    void* v4 = *slot;
    unsigned long long v6 = 0;
    if (!n) {
        if (v4) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, v4);
            *slot = 0;
            self->unk10 = 0;
            return;
        }
    } else {
        v6 = (n + 3) & ~3ULL;
        unsigned long long sz = 8 * v6;
        if (v4) {
            *slot = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, v4, sz);
            self->unk10 = v6;
            return;
        }
        int flag = 2;
        *slot = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, val, sz, &flag);
    }
    self->unk10 = v6;
}
