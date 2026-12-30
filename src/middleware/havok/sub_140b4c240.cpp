// name: hkpWorldObject::~hkpWorldObject  // src: HAVOK_SDK (called from a matched function 0.930, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared hkpWorldObject::~hkpWorldObject(void))
#include "types/hkpShape.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpWorldObject.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p, void* a2, int n, void* a4);  // 140aa77d0
extern "C" char DAT_1419eb418[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

struct Opaque_140b4c240_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b4c240_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140b4c240(hkpWorldObject* worldRef /* src: GUESS (medium) */, Opaque_140b4c240_a2* a2, void* a3, Opaque_140b4c240_a4* a4) {
    hkpWorldObject* const self_ = worldRef;
    hkpWorldObject* self = worldRef;
    *(void**)self = hkpWorldObject_vftable;
    hkpShape* c = self->collidable.shape;
    if (c)
        hkReferencedObject_RemoveReference((RefObj*)c);
    int propCap = self_->properties.capacityAndFlags;
    self_->properties.size = 0;
    if (propCap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self_->properties.data, (((unsigned int)propCap) & 0x3fffffffu) << 4);
    self_->properties.data = 0;
    self_->properties.capacityAndFlags = 0x80000000;
    hkStringPtr_dtor(&self->name, a2, propCap, a4);
    int collCap = self->collidable.collisionEntries.capacityAndFlags;
    self->collidable.collisionEntries.size = 0;
    if (collCap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->collidable.collisionEntries.data, (((unsigned int)collCap) & 0x3fffffffu) << 4);
    self->collidable.collisionEntries.data = 0;
    self->collidable.collisionEntries.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
