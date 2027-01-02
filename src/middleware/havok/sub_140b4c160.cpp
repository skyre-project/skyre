// name: hkpThinBoxMotion::hkpThinBoxMotion  // src: HAVOK_SDK (the class name: the vtable it sets last is hkpThinBoxMotion's (RTTI); the constructor that takes hkFinishLoadedObjectFlag, called by the motion type switch sub_140b4b930 case 6)
// sub_140b4c160: makes the object at `motion` a hkpThinBoxMotion that was read from a file: the vtables of hkpMotion
// and then of the class, and while finishing hkpMotion's half-float field set to one.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_finish_object.h"
#include "global_names.h"

extern "C" char DAT_1419eb9d8[];  // vtable of hkpThinBoxMotion

extern "C" hkpMotion* sub_140b4c160(hkpMotion* motion /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    havok::FinishMotion(motion, finishing, hkpThinBoxMotion_vftable);
    return motion;
}
