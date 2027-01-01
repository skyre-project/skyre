// name: hkDataRefCounted::~hkDataRefCounted  // src: EXE (RTTI: slot 0 of hkDataRefCounted's vtable, the deleting destructor)
// Destroys the data ref counted and, if the flags say so, frees its memory.
#include "types/hkDataRefCounted.h"
#include "havok_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a173a0[];  // vtable of hkDataRefCounted

extern "C" hkDataRefCounted* sub_140c5e810(hkDataRefCounted* self, unsigned flags) throw(...) {
    havok::SetVtbl(self, hkDataRefCounted_vftable);
    return havok::FreeDestroyed(self, flags);
}
