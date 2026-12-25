// name: hkpSimpleClosestContactCollector::~hkpSimpleClosestContactCollector  // src: EXE (RTTI: slot 0 of hkpSimpleClosestContactCollector's vtable, the deleting destructor)
// Destroys the simple closest contact collector and, if the flags say so, frees its memory.
#include "types/hkpSimpleClosestContactCollector.h"
#include "havok_object.h"

extern "C" char DAT_141867170[];  // vtable of hkpCdPointCollector

extern "C" hkpSimpleClosestContactCollector* sub_140c7b920(hkpSimpleClosestContactCollector* self, unsigned int flags) {
    havok::SetVtbl(self, DAT_141867170);
    return havok::FreeDestroyedPlain<0x40>(self, flags);
}
