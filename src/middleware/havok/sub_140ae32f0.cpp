// name: hkbEventSequencedData::~hkbEventSequencedData  // src: EXE (RTTI: slot 0 of hkbEventSequencedData's vtable, the deleting destructor)
// Destroys the event sequenced data and, if the flags say so, frees its memory.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbEventSequencedData.h"
#include "havok_object.h"

extern "C" hkbEventSequencedData* sub_140ae32f0(hkbEventSequencedData* self, unsigned flags) throw(...) {
    havok::FreeArray<0x20>(self->events);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
