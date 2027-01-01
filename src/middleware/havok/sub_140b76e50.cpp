// name: hkpConstraintChainData::~hkpConstraintChainData  // src: EXE (RTTI: slot 0 of hkpConstraintChainData's vtable, the deleting destructor)
// Destroys the constraint chain data and, if the flags say so, frees its memory.
#include "types/hkpConstraintChainData.h"
#include "havok_object.h"

extern "C" hkpConstraintChainData* sub_140b76e50(hkpConstraintChainData* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
