// name: GFxMovieRoot::FocusGroupDescr::ResetTabableArray  // src: GUESS (confidence: medium) (when the list is there, drops the characters in it and marks it as not made)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d50b60: clears a single flagged array record and releases its elements
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d50b60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d50b60_a1 {
    unsigned char flags;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    void* buffer;                        // 08  src: GUESS (low)
    unsigned long long count;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
    void* heapAddr;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d50b60_a1) == 0x28, "Struct_140d50b60_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GArrayDataBase_Reserve_50380(void** self, char* pheapAddr, unsigned long long newCapacity);  // 140d50380

extern "C" void sub_140d50b60(Struct_140d50b60_a1* self) {
    if ((self->flags & 1) != 0) {
        uint64_t unk10 = self->count;
        if (unk10) {
            void** item = (void**)(&((unsigned long long*)self->buffer)[unk10 - 1]);
            do {
                if (*item)
                    GRefCountNTSImpl_Release(*item);
                --item;
                --unk10;
            } while (unk10);
            if ((self->capacity & ~1ULL) != 0) {
                void* buf = self->buffer;
                if (buf) {
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, buf);
                    *(uint64_t*)&self->buffer = unk10;
                }
                self->capacity = 0;
            }
        } else if (self->capacity == 0) {
            GArrayDataBase_Reserve_50380(&self->buffer, (char*)self->heapAddr, 0);
        }
        self->count = 0;
        self->flags = 0;
    }
}
