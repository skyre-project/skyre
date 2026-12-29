// name: hkpKeyframedRigidMotion_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b512a0: finishes a hkpKeyframedRigidMotion read from a file: its vtable, and the half-float field of hkpMotion set to one.
#include "havok_finish_object.h"
#include "global_names.h"

extern "C" char DAT_1419eb528[];  // vtable of hkpKeyframedRigidMotion

extern "C" void sub_140b512a0(hkpMotion* motion /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (motion)
        havok::FinishMotion(motion, finishing, hkpKeyframedRigidMotion_vftable);
}
