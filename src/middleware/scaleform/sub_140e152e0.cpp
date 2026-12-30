// name: GWaitable::HandlerArray_Destroy  // src: GUESS (confidence: low) (frees the array of handler pairs at +0x10 and deletes the lock)
// Tears down a pointer-pair array at +0x10 (release each entry, free via global vtbl+0x60), then deletes the CS at +0x18.
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e152e0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e152e0_p {
    unsigned char _pad_0[0x8];
    unsigned int resourceCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* resources;                        // 10  src: GUESS (medium)
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e152e0_p) == 0x20, "Struct_140e152e0_p layout");
}

extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GLock_dtor();  // 140d6eb90
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e152e0(Struct_140e152e0_p* binding /* src: GUESS (low) */) {
    Struct_140e152e0_p* p = binding;
    if (p->resources) {
        uint64_t n = p->resourceCount;
        void** e = (void**)p->resources;
        if (n) {
            do {
                if (*e)
                    GFxResource_Release_07fb0((void**)*e);
                e += 2;
                --n;
            } while (n);
        }
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        obj->vtbl->Free(obj, p->resources);
        p->resources = 0;
    }
    ((void (*)(void*))GLock_dtor)(&p->lock);
}
