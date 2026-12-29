// name: hkpListShape::~hkpListShape  // src: LE_MAP (??1hkpListShape@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpListShape,hkpShapeContainer)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/hkpListShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b40100_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b40100_self {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140b40100_self) == 0x28, "Struct_140b40100_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419eb078[];
extern "C" char DAT_1419eb0e8[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

// hkpListShape dtor body: release child shapes, free owned child array, reset vptrs
extern "C" void** sub_140b40100(hkpListShape* self) {
    int index;
    long long innerIndex;
    int capacityAndFlags;
    *(void**)self = hkpListShape_vftable;
    index = 0;
    ((Struct_140b40100_self*)self)->unk20 = hkpListShape_vftable_20;
    if (self->childInfo.size > 0) {
        innerIndex = 0;
        do {
            hkReferencedObject_RemoveReference(*(RefObj**)((char*)self->childInfo.data + innerIndex));
            ++index;
            innerIndex += 0x20;
        } while (index < self->childInfo.size);
    }
    capacityAndFlags = self->childInfo.capacityAndFlags;
    self->childInfo.size = 0;
    if (capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->childInfo.data, (unsigned int)((capacityAndFlags & 0x3fffffff) << 5));
    }
    self->childInfo.data = 0;
    self->childInfo.capacityAndFlags = 0x80000000u;
    ((Struct_140b40100_self*)self)->unk20 = hkpShapeContainer_vftable;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
