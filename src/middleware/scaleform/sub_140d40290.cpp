// name: GFxPlaceObject3::~GFxPlaceObject3  // src: GUESS (confidence: medium) (sets the vtable, frees the event handlers that it owns and sets the base vtable)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d40290: polymorphic teardown; resets vptr, releases array entries via manager vslot 0x60, sets base vptr.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d40290_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d40290_self_2 {
    unsigned char _pad_0[0x9];
    unsigned char handlerArray[0x7];  // 09  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d40290_self_2) == 0x10, "Struct_140d40290_self_2 layout");
}

namespace {
// Struct_140d40290_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d40290_v5 {
    unsigned char _pad_0[0x10];
    void* actionBuffer;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d40290_v5) == 0x18, "Struct_140d40290_v5 layout");
}

namespace {
// Struct_140d40290_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d40290_self {
    void* unk00;                        // 00
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140d40290_self) == 0x10, "Struct_140d40290_self layout");
}

namespace {
// Struct_140d40290_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d40290_v2 {
    void* entries;                        // 00  src: GUESS (medium)
    void* count;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d40290_v2) == 0x10, "Struct_140d40290_v2 layout");
}
extern "C" char DAT_141a2abc0[];
extern "C" char DAT_141a28d18[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" void* sub_140d40290(Struct_140d40290_self_2* self) {
    *(void**)self = DAT_141a2abc0;
    if ((signed char)((char*)self)[8] >= 0) {
        *(void**)self = GASExecuteTag_vftable;
        return GASExecuteTag_vftable;
    }
    Struct_140d40290_v2* object = (Struct_140d40290_v2*)*(void***)self->handlerArray;
    if (object) {
        size_t index = 0;
        size_t unk08 = (size_t)object->count;
        if (unk08) {
            do {
                Struct_140d40290_v5* eventHandler = (Struct_140d40290_v5*)((void**)(object->entries))[index];
                if (eventHandler) {
                    void* unk10 = eventHandler->actionBuffer;
                    if (unk10)
                        RefCountImpl_Release(unk10);
                    GMemoryHeap* mgr = GMemory_pGlobalHeap;
                    mgr->vtbl->Free(mgr, eventHandler);
                }
                ++index;
            } while (index < unk08);
        }
        GMemoryHeap* mgr2 = GMemory_pGlobalHeap;
        mgr2->vtbl->Free(mgr2, object->entries);
        GMemoryHeap* mgr3 = GMemory_pGlobalHeap;
        mgr3->vtbl->Free(mgr3, object);
        *(void**)self = GASExecuteTag_vftable;
        return GASExecuteTag_vftable;
    }
    *(void**)self = GASExecuteTag_vftable;
    return GASExecuteTag_vftable;
}
