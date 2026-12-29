// name: hkpTriSampledHeightFieldCollection::~hkpTriSampledHeightFieldCollection  // src: LE_MAP (??1hkpTriSampledHeightFieldCollection@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpShapeContainer,hkpTriSampledHeightFieldColle...)
// sub_140b4a430: hkpTriSampledHeightFieldCollection dtor body (vtables, base teardown, buffer free via allocator vslot 4)
#include "types/hkMemoryAllocator.h"
#include "types/hkpTriSampledHeightFieldCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b4a430_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b4a430_self {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140b4a430_self) == 0x28, "Struct_140b4a430_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419eaf10[];
extern "C" char DAT_1419eaf80[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140b4a430(hkpTriSampledHeightFieldCollection* self) {
    *(void**)self = hkpTriSampledHeightFieldCollection_vftable;
    ((Struct_140b4a430_self*)self)->unk20 = hkpTriSampledHeightFieldCollection_vftable_20;
    hkReferencedObject_RemoveReference((RefObj*)self->heightfield);
    int v = self->weldingInfo.capacityAndFlags;
    self->weldingInfo.size = 0;
    if (v >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->weldingInfo.data, 2u * ((unsigned)v & 0x3FFFFFFFu));
    }
    self->weldingInfo.data = 0;
    self->weldingInfo.capacityAndFlags = 0x80000000u;
    ((Struct_140b4a430_self*)self)->unk20 = hkpShapeContainer_vftable;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
