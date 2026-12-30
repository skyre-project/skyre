// name: GFxPlaceObject2::~GFxPlaceObject2  // src: GUESS (confidence: medium) (sets the vtable, frees the event handlers that it owns and sets the base vtable)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d401a0: class teardown -- sets derived vtbl, frees owned item table via heap vfunc +0x60, sets base vtbl, returns it.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d401a0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d401a0_a1_2 {
    unsigned char _pad_0[0x9];
    unsigned char handlerArray[0x7];  // 09  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d401a0_a1_2) == 0x10, "Struct_140d401a0_a1_2 layout");
}

namespace {
// Struct_140d401a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d401a0_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d401a0_a1) == 0x8, "Struct_140d401a0_a1 layout");
}

namespace {
// Struct_140d401a0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d401a0_v5 {
    unsigned char _pad_0[0x10];
    void* actionBuffer;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d401a0_v5) == 0x18, "Struct_140d401a0_v5 layout");
}

namespace {
// Struct_140d401a0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d401a0_v2 {
    void* entries;                        // 00  src: GUESS (medium)
    void* count;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d401a0_v2) == 0x10, "Struct_140d401a0_v2 layout");
}

extern "C" char DAT_141a2ab68[];
extern "C" char DAT_141a28d18[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_Release(void*);  // 140cf3250

extern "C" void* sub_140d401a0(Struct_140d401a0_a1* self) {
    self->vtbl = DAT_141a2ab68;
    if ((signed char)((char*)self)[8] >= 0) {
        self->vtbl = GASExecuteTag_vftable;
        return GASExecuteTag_vftable;
    }
    Struct_140d401a0_v2* object = (Struct_140d401a0_v2*)*(void***)((Struct_140d401a0_a1_2*)self)->handlerArray;
    if (object) {
        uint64_t index = 0;
        uint64_t unk08 = (uint64_t)object->count;
        if (unk08) {
            do {
                Struct_140d401a0_v5* eventHandler = (Struct_140d401a0_v5*)((void**)object->entries)[index];
                if (eventHandler) {
                    void* unk10 = eventHandler->actionBuffer;
                    if (unk10)
                        RefCountImpl_Release(unk10);
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, eventHandler);
                }
                ++index;
            } while (index < unk08);
        }
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object->entries);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object);
        self->vtbl = GASExecuteTag_vftable;
        return GASExecuteTag_vftable;
    }
    self->vtbl = GASExecuteTag_vftable;
    return GASExecuteTag_vftable;
}
