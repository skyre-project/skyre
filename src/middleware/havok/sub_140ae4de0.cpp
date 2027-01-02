// name: hkbRealVariableSequencedData::~hkbRealVariableSequencedData  // src: EXE (RTTI: slot 0 of hkbRealVariableSequencedData's vtable, the deleting destructor)
// Destroys the real variable sequenced data and, if the flags say so, frees its memory.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbRealVariableSequencedData.h"
#include "havok_object.h"

extern "C" hkbRealVariableSequencedData* sub_140ae4de0(hkbRealVariableSequencedData* self, unsigned flags) throw(...) {
    havok::FreeArray<8>(self->samples);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
