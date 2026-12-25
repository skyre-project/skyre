// name: hkpKeyframedRigidMotion::setStoredMotion  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1b of hkpKeyframedRigidMotion; Havok's name for it; CommonLib: SetStoredMotion)
#include "types/hkReferencedObject.h"
#include "types/hkpKeyframedRigidMotion.h"
#include "types/hkpMaxSizeMotion.h"
#include <windows.h>

struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b671d0(hkpKeyframedRigidMotion* self, hkpMaxSizeMotion* savedMotion) {
    if ((char*)savedMotion)
        savedMotion->AddReference();
    RefObj* v4 = (RefObj*)self->savedMotion;
    if (v4)
        hkReferencedObject_RemoveReference(v4);
    *(char**)&self->savedMotion = (char*)savedMotion;
}
