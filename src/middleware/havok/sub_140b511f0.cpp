// name: hkpCharacterMotion_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b511f0: finishes a hkpCharacterMotion read from a file: its vtable, and the half-float field of hkpMotion set to one.
#include "havok_finish_object.h"

extern "C" char DAT_1419ebab0[];  // vtable of hkpCharacterMotion

extern "C" void sub_140b511f0(hkpMotion* motion /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (motion)
        havok::FinishMotion(motion, finishing, DAT_1419ebab0);
}
