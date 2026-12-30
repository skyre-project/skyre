// name: hkpPhysicsSystem::addConstraint  // src: HAVOK_SDK (declared in hkpPhysicsSystem.h; counted, array at +0x20)
#include "types/Struct_140b5b4a0.h"
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140b7aee0(Struct_140b5b4a0* self, hkReferencedObject* constraint /* src: GUESS (medium) */) {
    void* result;
    if (constraint) {
        constraint->AddReference();
        if (self->constraintCount == (int)(self->unk2C & 0x3FFFFFFFu))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->constraints, 8);
        result = self->constraints;
        ((void**)result)[self->constraintCount] = constraint;
        (self->constraintCount)++;
    }
    return result;
}
