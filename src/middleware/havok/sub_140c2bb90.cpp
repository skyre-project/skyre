// name: hkBinaryTagfileWriter::~hkBinaryTagfileWriter  // src: EXE (RTTI: slot 0 of hkBinaryTagfileWriter's vtable, the deleting destructor)
// Destroys the binary tagfile writer and, if the flags say so, frees its memory.
#include "types/hkBinaryTagfileWriter.h"
#include "havok_object.h"

extern "C" hkBinaryTagfileWriter* sub_140c2bb90(hkBinaryTagfileWriter* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
