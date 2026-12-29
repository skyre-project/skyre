// name: hkpThinBoxMotion_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b51140: finishes a hkpThinBoxMotion read from a file: its vtable, and the half-float field of hkpMotion set to one.
#include "havok_finish_object.h"
#include "global_names.h"

extern "C" char DAT_1419eb9d8[];  // vtable of hkpThinBoxMotion

extern "C" void sub_140b51140(hkpMotion* motion /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (motion)
        havok::FinishMotion(motion, finishing, hkpThinBoxMotion_vftable);
}
