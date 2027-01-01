// name: hkbSequencedData::~hkbSequencedData  // src: EXE (RTTI: slot 0 of hkbSequencedData's vtable, the deleting destructor)
// Destroys the sequenced data and, if the flags say so, frees its memory.
#include "types/hkbSequencedData.h"
#include "havok_object.h"

extern "C" hkbSequencedData* sub_140ae53b0(hkbSequencedData* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
