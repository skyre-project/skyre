// name: GFxFontResource::RemoveDisposeHandler  // src: GUESS (confidence: medium) (takes a handler out of the font's list and closes the gap)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e1eb70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxFontResource at the same offsets
struct Struct_140e1eb70_a1 {
    unsigned char _pad_0[0x40];
    unsigned char HandlerArrayFlag;  // 40
    unsigned char _pad_41[0x7];
    void* pHandler;  // 48
};
static_assert(sizeof(Struct_140e1eb70_a1) == 0x50, "Struct_140e1eb70_a1 layout");
}

extern "C" void* crt_memmove(void*, const void*, uint64_t);  // 1415a97f2
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct PtrArr {
    void** data;
    uint64_t size;
    uint64_t flags;
};

}  // namespace

// Removes a pointer from a pointer-array container held at a1+0x48 (or clears a1+0x48 when in single-slot mode).
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140e1eb70(Struct_140e1eb70_a1* self, void* disposeHandler /* src: GUESS (low) */) {
    if (self->HandlerArrayFlag) {
        PtrArr* unk48 = (PtrArr*)self->pHandler;
        unsigned index = 0;
        if (unk48->size) {
            uint64_t curIndex = 0;
            PtrArr* object;
            for (;;) {
                object = unk48;
                if (unk48->data[curIndex] == disposeHandler) {
                    uint64_t size = unk48->size;
                    if (size == 1) {
                        if (unk48->flags & ~1ULL) {
                            if (unk48->data) {
                                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk48->data);
                                unk48->data = 0;
                            }
                            unk48->flags = 0;
                        }
                        unk48->size = 0;
                    } else {
                        crt_memmove(&unk48->data[curIndex], &unk48->data[curIndex + 1], 8 * (size - curIndex) - 8);
                        unk48->size = unk48->size - 1;
                    }
                    object = (PtrArr*)self->pHandler;
                    if (object->size == 1)
                        break;
                }
                ++index;
                unk48 = object;
                curIndex = index;
                if (index >= object->size)
                    return;
            }
            void* survivor = object->data[0];
            if (object) {
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object->data);
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object);
            }
            self->pHandler = survivor;
            self->HandlerArrayFlag = 0;
        }
    } else if (self->pHandler == disposeHandler) {
        self->pHandler = 0;
    }
}
