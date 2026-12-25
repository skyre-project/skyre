// name: hkpConstraintInstance::clone  // src: HAVOK_SDK (between matched neighbours of the same object 0.626, 5 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpConstraintInstance * hkpConstraintInstance::clone(hkpEntity *,hkpEntity *,hkpConstraintInstance::CloningMode)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/hkpEntity.h"
#include "types/hkpConstraintInstance.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b63840_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b63840_a1 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x18];
    unsigned char unk38;  // 38
    unsigned char _pad_39[0x17];
    unsigned long long unk50;  // 50
};
static_assert(sizeof(Struct_140b63840_a1) == 0x58, "Struct_140b63840_a1 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" hkpConstraintInstance* hkpConstraintInstance_ctor_63680(hkpConstraintInstance* self, void* a, void* b, void* c, unsigned char prio);  // 140b63680
extern "C" char* sub_140b63a50(char* a, char* b);
extern "C" char* hkpConstraintData_Clone(void* a);  // 140b87650
extern "C" char* hkpConstraintDataUtils_deepClone(void* a);  // 140b877f0

extern "C" hkpConstraintInstance* sub_140b63840(hkpConstraintInstance* self, hkpEntity* newEntityA, hkpEntity* newEntityB, int mode) {
    char* data;
    hkpConstraintInstance* constraintInstance;
    hkpConstraintInstance* result;
    hkpConstraintInstance* viscousConstraint;
    hkpEntity* entityB;
    char isBallSocket;
    if (mode != 0) {
        if (mode != 1)
            goto L9;
        data = hkpConstraintData_Clone(self->data);
        if (!data) {
            data = (char*)self->data;
            hkReferencedObject_AddReference(data);
        }
        entityB = newEntityB;
        {
            char** value = (char**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            char* obj = value[0xB];
            constraintInstance = (hkpConstraintInstance*)((hkMemoryAllocator*)obj)->blockAlloc(0x70);
        }
        goto L8;
    }
    if (!*sub_140b63a50((char*)self, &isBallSocket))
        goto L9;
    data = hkpConstraintDataUtils_deepClone(self->data);
    {
        char** value = (char**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* obj = value[0xB];
        constraintInstance = (hkpConstraintInstance*)((hkMemoryAllocator*)obj)->blockAlloc(0x70);
    }
    entityB = 0;
L8:
    constraintInstance->memSizeAndFlags = 0x70;
    result = hkpConstraintInstance_ctor_63680(constraintInstance, newEntityA, entityB, data, self->priority);
    hkReferencedObject_RemoveReference((RefObj*)data);
    goto L10;
L9: {
    char** value = (char**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* obj = value[0xB];
    viscousConstraint = (hkpConstraintInstance*)((hkMemoryAllocator*)obj)->blockAlloc(0x70);
}
    viscousConstraint->memSizeAndFlags = 0x70;
    result = hkpConstraintInstance_ctor_63680(viscousConstraint, newEntityA, newEntityB, self->data, self->priority);
L10:
    hkStringPtr_ctor_a77f0(&result->name, (void*)((uintptr_t)self->name._data & ~(uintptr_t)1));
    return result;
}
