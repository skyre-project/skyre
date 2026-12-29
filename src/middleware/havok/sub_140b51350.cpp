// name: hkpSphereMotion_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b51350: finishes a hkpSphereMotion read from a file: its vtable, and the half-float field of hkpMotion set to one.
#include "havok_finish_object.h"
#include "global_names.h"

extern "C" char DAT_1419eb828[];  // vtable of hkpSphereMotion

extern "C" void sub_140b51350(hkpMotion* motion /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (motion)
        havok::FinishMotion(motion, finishing, hkpSphereMotion_vftable);
}
