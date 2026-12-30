// name: hkpConvexListShape::~hkpConvexListShape  // src: LE_MAP (??1hkpConvexListShape@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpConvexListShape,hkpShapeContainer)
// sub_140b45150: hkpConvexListShape dtor-like teardown (release children, free child array, reset vtables)
#include "types/hkpConvexListShape.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b45150_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b45150_self {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140b45150_self) == 0x30, "Struct_140b45150_self layout");
}

struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" char DAT_1419ea250[];
extern "C" char DAT_1419ea2e8[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];
extern "C" void* DAT_1420bce08;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140b45150(hkpConvexListShape* self) {
    *(void**)self = hkpConvexListShape_vftable;
    int i = 0;
    ((Struct_140b45150_self*)self)->unk28 = hkpConvexListShape_vftable_28;
    if (self->childShapes.size > 0) {
        long long off = 0;
        do {
            hkReferencedObject_RemoveReference(*(RefObj**)((char*)self->childShapes.data + off));
            ++i;
            off += 8;
        } while (i < self->childShapes.size);
    }
    int capFlags = self->childShapes.capacityAndFlags;
    self->childShapes.size = 0;
    if (capFlags >= 0) {
        unsigned sz = ((unsigned)capFlags & 0x3fffffffu) << 3;
        char* obj = (char*)hkContainerHeapAllocator_s_alloc;
        (*(void (**)(void*, void*, unsigned))(obj + 0x20))(&hkContainerHeapAllocator_s_alloc, self->childShapes.data, sz);
    }
    self->childShapes.data = 0;
    self->childShapes.capacityAndFlags = 0x80000000;
    ((Struct_140b45150_self*)self)->unk28 = hkpShapeContainer_vftable;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
