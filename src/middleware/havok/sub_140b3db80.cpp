// name: hkMoppBvTreeShapeBase::~hkMoppBvTreeShapeBase  // src: COMMONLIB (vtable slot 0x0: ~hkMoppBvTreeShapeBase() override)
// Destroys the mopp bv tree shape base and, if the flags say so, frees its memory.
#include "types/hkMoppBvTreeShapeBase.h"
#include "havok_object.h"
#include "global_names.h"

extern "C" char DAT_1419e9d48[];  // vtable of hkMoppBvTreeShapeBase

extern "C" hkMoppBvTreeShapeBase* sub_140b3db80(hkMoppBvTreeShapeBase* self, unsigned flags) throw(...) {
    havok::SetVtbl(self, hkMoppBvTreeShapeBase_vftable);
    hkReferencedObject_RemoveReference(self->code);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
