// name: hkaDetectRagdollPenetration::~hkaDetectRagdollPenetration  // src: EXE (RTTI: slot 0 of hkaDetectRagdollPenetration's vtable, the deleting destructor)
// Destroys the detect ragdoll penetration and, if the flags say so, frees its memory.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkaDetectRagdollPenetration.h"
#include "havok_object.h"

extern "C" hkaDetectRagdollPenetration* sub_1410c5a30(hkaDetectRagdollPenetration* self, unsigned flags) throw(...) {
    havok::FreeArray<4>(self->boneStates);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
