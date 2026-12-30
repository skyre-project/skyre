// name: GRenderTargetD3D1x::RemoveChangeHandler  // src: SCALEFORM_SDK (slot 6 of the vtable 141ab7728, where the header GRenderer.h has GRenderTarget::RemoveChangeHandler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411a4a70: erase all occurrences of a2 from the container at a1+0x30 (collapse to single pointer when one element remains).
#include "types/GMemoryHeap.h"
#include <stddef.h>
#include "global_names.h"  // global names
// Opaque_1411a4a70_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411a4a70_a2;
// Opaque_1411a4a70_v9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411a4a70_v9;

namespace {
// Struct_1411a4a70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a4a70_a1 {
    unsigned char _pad_0[0x28];
    unsigned char isArray;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
    void* survivor;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1411a4a70_a1) == 0x38, "Struct_1411a4a70_a1 layout");
}

struct Arr {
    void** data;
    size_t count;
    size_t cap;
};

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* crt_memmove(void*, const void*, size_t);  // 1415a97f2

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1411a4a70(Struct_1411a4a70_a1* self /* src: GUESS (medium) */, Opaque_1411a4a70_a2* removed /* src: GUESS (low) */) {
    if (self->isArray) {
        Arr* unk30 = (Arr*)self->survivor;
        unsigned int index = 0;
        if (unk30->count) {
            size_t curIndex = 0;
            Arr* object;
            for (;;) {
                object = unk30;
                if (unk30->data[curIndex] == removed) {
                    size_t count = unk30->count;
                    if (count == 1) {
                        if (unk30->cap & ~(size_t)1) {
                            if (unk30->data) {
                                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk30->data);
                                unk30->data = nullptr;
                            }
                            unk30->cap = 0;
                        }
                        unk30->count = 0;
                    } else {
                        crt_memmove(&unk30->data[curIndex], &unk30->data[curIndex + 1], 8 * (count - curIndex) - 8);
                        unk30->count = count - 1;
                    }
                    object = (Arr*)self->survivor;
                    if (object->count == 1)
                        break;
                }
                ++index;
                unk30 = object;
                curIndex = index;
                if (index >= object->count)
                    return;
            }
            Opaque_1411a4a70_v9* survivor = (Opaque_1411a4a70_v9*)(object->data[0]);
            if (object) {
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object->data);
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object);
            }
            self->survivor = survivor;
            self->isArray = 0;
        }
    } else if (self->survivor == removed) {
        self->survivor = nullptr;
    }
}
