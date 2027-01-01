// name: hkOffsetOnlyStreamWriter::~hkOffsetOnlyStreamWriter  // src: EXE (RTTI: slot 0 of hkOffsetOnlyStreamWriter's vtable, the deleting destructor)
// Destroys the offset only stream writer and, if the flags say so, frees its memory.
#include "types/hkOffsetOnlyStreamWriter.h"
#include "havok_object.h"

extern "C" hkOffsetOnlyStreamWriter* sub_140cb9d70(hkOffsetOnlyStreamWriter* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
