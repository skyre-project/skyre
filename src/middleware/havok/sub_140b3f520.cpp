// name: hkpShapeCollection::~hkpShapeCollection  // src: COMMONLIB (vtable slot 0x0: ~hkpShapeCollection() override)
// Destroys the shape collection and, if the flags say so, frees its memory.
#include "types/hkpShapeCollection.h"
#include "havok_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419e6b78[];  // vtable of hkpShapeContainer

extern "C" hkpShapeCollection* sub_140b3f520(hkpShapeCollection* self, unsigned flags) throw(...) {
    havok::SetVtbl(static_cast<hkpShapeContainer*>(self), hkpShapeContainer_vftable);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
