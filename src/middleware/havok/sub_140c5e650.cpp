// name: hkDataClassImpl::~hkDataClassImpl  // src: EXE (RTTI: slot 0 of hkDataClassImpl's vtable, the deleting destructor)
// Destroys the data class impl and, if the flags say so, frees its memory.
#include "types/hkDataClassImpl.h"
#include "havok_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a173a0[];  // vtable of hkDataRefCounted

extern "C" hkDataClassImpl* sub_140c5e650(hkDataClassImpl* self, unsigned flags) throw(...) {
    havok::SetVtbl(self, hkDataRefCounted_vftable);
    return havok::FreeDestroyed(self, flags);
}
