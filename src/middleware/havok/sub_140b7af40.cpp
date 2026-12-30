// name: hkpPhysicsSystem::addAction  // src: HAVOK_SDK (declared in hkpPhysicsSystem.h; counted, array at +0x30)
#include "types/Struct_140b5b4a0.h"
#include <windows.h>
#include "global_names.h"  // global names

struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" void* sub_140b7af40(Struct_140b5b4a0* self, void* p) {
    void* result = 0;
    if (p) {
        hkReferencedObject_AddReference((char*)p);
        if (self->unk38 == (int)(self->unk3C & 0x3fffffffu))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->actions, 8);
        result = self->actions;
        ((void**)result)[(self->unk38)++] = p;
    }
    return result;
}
