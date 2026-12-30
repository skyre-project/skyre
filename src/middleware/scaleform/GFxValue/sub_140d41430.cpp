// name: GFxPlaceObject3::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the vtable, frees the event handlers that it owns and, with bit 0 of the flags, the object)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scalar-style teardown: installs vtables, releases owned child array entries via global vcall +0x60, optional sub_1415a743c.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d41430_p_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d41430_p_3 {
    unsigned char _pad_0[0x8];
    signed char flags;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d41430_p_3) == 0x9, "Struct_140d41430_p_3 layout");
}

namespace {
// Struct_140d41430_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d41430_p_2 {
    unsigned char _pad_0[0x9];
    unsigned char filters[0x7];  // 09  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d41430_p_2) == 0x10, "Struct_140d41430_p_2 layout");
}

namespace {
// Struct_140d41430_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d41430_v7 {
    unsigned char _pad_0[0x10];
    void* filter;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d41430_v7) == 0x18, "Struct_140d41430_v7 layout");
}

namespace {
// Struct_140d41430_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxPlaceObject3 at the same offsets
struct Struct_140d41430_p {
    void* __vftable;                        // 00
    signed char pData;                  // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140d41430_p) == 0x10, "Struct_140d41430_p layout");
}

namespace {
// Struct_140d41430_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d41430_v4 {
    void* entries;                        // 00  src: GUESS (medium)
    void* count;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d41430_v4) == 0x10, "Struct_140d41430_v4 layout");
}
extern "C" void operator_delete_sized(void*);  // 1415a743c
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char vtbl_141a2abc0[];
extern "C" char vtbl_141a28d18[];

extern "C" void* sub_140d41430(Struct_140d41430_p* self, char flags) {
    Struct_140d41430_p_2* p = (Struct_140d41430_p_2*)self;
    (*(void**)p) = vtbl_141a2abc0;
    if ((((Struct_140d41430_p_3*)p)->flags) < 0) {
        Struct_140d41430_v4* object = (Struct_140d41430_v4*)*(void***)p->filters;
        if (object) {
            size_t index = 0;
            size_t unk08 = (size_t)object->count;
            if (unk08) {
                do {
                    Struct_140d41430_v7* filterEntry = (Struct_140d41430_v7*)((void**)object->entries)[index];
                    if (filterEntry) {
                        void* unk10 = filterEntry->filter;
                        if (unk10)
                            RefCountImpl_Release(unk10);
                        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, filterEntry);
                    }
                    ++index;
                } while (index < unk08);
            }
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object->entries);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object);
        }
    }
    (*(void**)p) = vtbl_141a28d18;
    if (flags & 1)
        operator_delete_sized(self);
    return self;
}
