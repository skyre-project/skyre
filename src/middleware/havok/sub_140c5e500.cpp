// name: hkDataArrayImpl::~hkDataArrayImpl  // src: EXE (RTTI: slot 0 of hkDataArrayImpl's vtable, the deleting destructor)
// Destroys the data array impl and, if the flags say so, frees its memory.
#include "types/hkDataArrayImpl.h"
#include "havok_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a173a0[];  // vtable of hkDataRefCounted

extern "C" hkDataArrayImpl* sub_140c5e500(hkDataArrayImpl* self, unsigned flags) throw(...) {
    havok::SetVtbl(self, hkDataRefCounted_vftable);
    return havok::FreeDestroyed(self, flags);
}
