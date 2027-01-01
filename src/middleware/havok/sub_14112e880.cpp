// name: hkpMoppAssembler::~hkpMoppAssembler  // src: EXE (RTTI: slot 0 of hkpMoppAssembler's vtable, the deleting destructor)
// Destroys the mopp assembler and, if the flags say so, frees its memory.
#include "types/hkpMoppAssembler.h"
#include "havok_object.h"

extern "C" hkpMoppAssembler* sub_14112e880(hkpMoppAssembler* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
