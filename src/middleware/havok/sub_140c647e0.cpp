// name: hkDataObjectNative::~hkDataObjectNative  // src: EXE (RTTI: slot 0 of hkDataObjectNative's vtable, the deleting destructor)
// Destroys the data object native and, if the flags say so, frees its memory.
#include "types/hkDataObjectNative.h"
#include "havok_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a173a0[];  // vtable of hkDataRefCounted

extern "C" hkDataObjectNative* sub_140c647e0(hkDataObjectNative* self, unsigned flags) throw(...) {
    havok::SetVtbl(self, hkDataRefCounted_vftable);
    return havok::FreeDestroyed<0x28>(self, flags);
}
