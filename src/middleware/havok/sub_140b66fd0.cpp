// name: hkpKeyframedRigidMotion::~hkpKeyframedRigidMotion  // src: HAVOK_SDK (between matched neighbours of the same object 0.929, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpKeyframedRigidMotion::~hkpKeyframedRigidMotion(void))
// sub_140b66fd0: hkpKeyframedRigidMotion dtor step; releases member +0x128, resets vptr to hkBaseObject.
#include "types/hkpKeyframedRigidMotion.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419eb528[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140b66fd0(hkpKeyframedRigidMotion* self) {
    *(void**)self = hkpKeyframedRigidMotion_vftable;
    hkpMaxSizeMotion* savedMotion = self->savedMotion;
    if (savedMotion)
        hkReferencedObject_RemoveReference((RefObj*)savedMotion);
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
