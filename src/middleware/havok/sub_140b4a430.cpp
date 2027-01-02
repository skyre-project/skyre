// name: hkpTriSampledHeightFieldCollection::~hkpTriSampledHeightFieldCollection  // src: LE_MAP (??1hkpTriSampledHeightFieldCollection@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpShapeContainer,hkpTriSampledHeightFieldColle...)
// sub_140b4a430: hkpTriSampledHeightFieldCollection dtor body (vtables, base teardown, buffer free via allocator vslot 4)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkMemoryAllocator.h"
#include "types/hkpShapeContainer.h"
#include "types/hkpTriSampledHeightFieldCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419eaf10[];
extern "C" char DAT_1419eaf80[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140b4a430(hkpTriSampledHeightFieldCollection* self) {
    *(void**)self = hkpTriSampledHeightFieldCollection_vftable;
    (*(void **)&static_cast<hkpShapeContainer&>(*(self))) = hkpTriSampledHeightFieldCollection_vftable_20;
    hkReferencedObject_RemoveReference((RefObj*)self->heightfield);
    int v = self->weldingInfo.capacityAndFlags;
    self->weldingInfo.size = 0;
    if (v >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->weldingInfo.data, 2u * ((unsigned)v & 0x3FFFFFFFu));
    }
    self->weldingInfo.data = 0;
    self->weldingInfo.capacityAndFlags = 0x80000000u;
    (*(void **)&static_cast<hkpShapeContainer&>(*(self))) = hkpShapeContainer_vftable;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
