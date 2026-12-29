// name: hkpShapeInfo::~hkpShapeInfo_Base  // src: GUESS (confidence: high) (destructor body: called only by hkpShapeInfo::~hkpShapeInfo; releases its counted members, frees its arrays, destroys its strings and sets the vtable back)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b3da40: hkpShapeInfo::~hkpShapeInfo (frees m_childTransforms (hkTransform, 0x40 each) and
// m_childShapeNames (hkArray<hkStringPtr>) via the Havok container allocator, releases m_shape, resets the
// vftable to hkBaseObject). Each name is destroyed IN PLACE: retail passes the element ADDRESS
// (lea rsi,[rcx+rax*8]; mov rcx,rsi; call ~hkStringPtr) -- passing the loaded string pointer made
// ~hkStringPtr treat the name's characters as m_stringAndFlag and free garbage (NPC/trader unload crash
// at sub_140aa3a70+0x9, boot_pure259).
#include "types/hkpShapeInfo.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419ea630[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0

extern "C" void* sub_140b3da40(hkpShapeInfo* self) {
    *(void**)self = hkpShapeInfo_vftable;
    unsigned capacityAndFlags = self->childTransforms.capacityAndFlags;
    self->childTransforms.size = 0;
    if ((int)capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->childTransforms.data, (capacityAndFlags & 0x3fffffff) << 6);
    }
    self->childTransforms.data = 0;
    self->childTransforms.capacityAndFlags = 0x80000000;
    int remaining = self->childShapeNames.size - 1;
    if (remaining >= 0) {
        char* p = (char*)&((unsigned long long*)self->childShapeNames.data)[remaining];
        do {
            hkStringPtr_dtor(p);
            p -= 8;
            --remaining;
        } while (remaining >= 0);
    }
    unsigned reloadedCapacityAndFlags = self->childShapeNames.capacityAndFlags;
    self->childShapeNames.size = 0;
    if ((int)reloadedCapacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->childShapeNames.data, (reloadedCapacityAndFlags & 0x3fffffff) << 3);
    }
    self->childShapeNames.data = 0;
    self->childShapeNames.capacityAndFlags = 0x80000000;
    hkpShape* shape = self->shape;
    if (shape)
        hkReferencedObject_RemoveReference((RefObj*)shape);
    self->shape = 0;
    *(void**)self = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
