// name: hkpConstraintChainInstance::addEntity  // src: HAVOK_SDK (called from a matched function 0.933, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpConstraintChainInstance::addEntity(hkpEntity *))
// sub_140b785b0: stores obj into a small inline slot or the growable array at +0x70, then calls sub_140aa26b0(obj).
#include "types/hkpConstraintChainInstance.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b785b0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b785b0_self_h {
    unsigned char _pad_0[0x28];
    unsigned char entities[0x8];  // 28  src: GUESS (low) (field of hkpConstraintChainInstance)
};
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b785b0(hkpConstraintChainInstance* self, char* obj) {
    long long count = self->chainedEntities.size;
    if ((int)count < 2 && !((char**)((Struct_140b785b0_self_h*)self)->entities)[count]) {
        ((char**)((Struct_140b785b0_self_h*)self)->entities)[count] = obj;
        hkReferencedObject_AddReference(obj);
    }
    if (self->chainedEntities.size == (self->chainedEntities.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->chainedEntities.data, 8);
    long long idx = self->chainedEntities.size;
    char** arr = (char**)self->chainedEntities.data;
    arr[idx] = obj;
    (self->chainedEntities.size)++;
    hkReferencedObject_AddReference(obj);
}
