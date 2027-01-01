// name: hkpTransformShape::~hkpTransformShape  // src: EXE (RTTI: slot 0 of hkpTransformShape's vtable, the deleting destructor)
// Destroys the transform shape and, if the flags say so, frees its memory.
#include "types/hkpTransformShape.h"
#include "havok_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419e6bb8[];  // vtable of hkpSingleShapeContainer
extern "C" char DAT_1419e6b78[];  // vtable of hkpShapeContainer

extern "C" hkpTransformShape* sub_140b3e350(hkpTransformShape* self, unsigned flags) throw(...) {
    havok::SetVtbl(&self->childShape, hkpSingleShapeContainer_vftable);
    if (self->childShape.childShape) hkReferencedObject_RemoveReference(self->childShape.childShape);
    havok::SetVtbl(&self->childShape, hkpShapeContainer_vftable);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
