// name: hkpPhysicsSystem::addPhantom  // src: HAVOK_SDK (declared in hkpPhysicsSystem.h; counted, array at +0x40)
// sub_140b7ae80: if a2 non-null, notify it, grow array at a1+0x40 when full, append a2 and bump count.
#include "types/Struct_140b5b4a0.h"
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" long long sub_140b7ae80(Struct_140b5b4a0* self, hkReferencedObject* referencedObject) {
    long long result;
    if (referencedObject) {
        referencedObject->AddReference();
        if (self->unk48 == (self->unk4C & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->phantoms, 8);
        result = (long long)self->phantoms;
        ((long long*)result)[(int)(self->unk48)++] = (long long)referencedObject;
    }
    return result;
}
