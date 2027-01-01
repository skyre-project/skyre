// name: hkbBlenderGeneratorChild::~hkbBlenderGeneratorChild  // src: EXE (RTTI: slot 0 of hkbBlenderGeneratorChild's vtable, the deleting destructor)
// Destroys the blender generator child and, if the flags say so, frees its memory.
#include "types/hkbBindable.h"
#include "types/hkbBlenderGeneratorChild.h"
#include "havok_object.h"

extern "C" void hkbNode_dtor_d1a70(hkbBindable* self);  // 140ad1a70: hkbBindable::~hkbBindable

extern "C" hkbBlenderGeneratorChild* sub_140ae1d30(hkbBlenderGeneratorChild* self, unsigned flags) throw(...) {
    havok::Release(self->boneWeights);
    hkbNode_dtor_d1a70(self);
    return havok::FreeDestroyed(self, flags);
}
