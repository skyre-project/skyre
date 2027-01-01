// name: hkbBlenderGenerator::~hkbBlenderGenerator  // src: EXE (RTTI: slot 0 of hkbBlenderGenerator's vtable, the deleting destructor)
// Destroys the blender generator and, if the flags say so, frees its memory.
#include "types/hkbBlenderGenerator.h"
#include "havok_object.h"

extern "C" void hkbBlenderGenerator_dtor_01690(hkbBlenderGenerator* self);  // 140b01690: hkbBlenderGenerator::~hkbBlenderGenerator

extern "C" hkbBlenderGenerator* sub_140ae1cb0(hkbBlenderGenerator* self, unsigned flags) throw(...) {
    hkbBlenderGenerator_dtor_01690(self);
    return havok::FreeDestroyed(self, flags);
}
