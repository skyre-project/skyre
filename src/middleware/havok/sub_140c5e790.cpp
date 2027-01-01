// name: hkDataObjectImpl::~hkDataObjectImpl  // src: EXE (RTTI: slot 0 of hkDataObjectImpl's vtable, the deleting destructor)
// Destroys the data object impl and, if the flags say so, frees its memory.
#include "types/hkDataObjectImpl.h"
#include "havok_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a173a0[];  // vtable of hkDataRefCounted

extern "C" hkDataObjectImpl* sub_140c5e790(hkDataObjectImpl* self, unsigned flags) throw(...) {
    havok::SetVtbl(self, hkDataRefCounted_vftable);
    return havok::FreeDestroyed(self, flags);
}
