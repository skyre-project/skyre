// name: hkSimpleLocalFrame::~hkSimpleLocalFrame  // src: LE_MAP (??1hkSimpleLocalFrame@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkSimpleLocalFrame)
// hkSimpleLocalFrame destructor: release elements, member, buffer; reset vtable to hkBaseObject.
#include "types/hkSimpleLocalFrame.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" char DAT_1419bec80[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140ab52e0(hkSimpleLocalFrame* self) {
    long long n = self->children.size;
    *(void**)self = hkSimpleLocalFrame_vftable;
    for (long long i = 0; i < n; ++i)
        hkReferencedObject_RemoveReference((RefObj*)((void**)self->children.data)[i]);
    hkLocalFrameGroup* m = self->group;
    if (m)
        hkReferencedObject_RemoveReference((RefObj*)m);
    hkStringPtr_dtor(&self->name);
    int cap = self->children.capacityAndFlags;
    self->children.size = 0;
    if (cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->children.data, (unsigned int)((cap & 0x3fffffff) << 3));
    self->children.data = 0;
    self->children.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
