// name: hkpMoppDefaultSplitter::~hkpMoppDefaultSplitter  // src: EXE (RTTI: slot 0 of hkpMoppDefaultSplitter's vtable, the deleting destructor)
// Destroys the mopp default splitter and, if the flags say so, frees its memory.
#include "types/hkpMoppDefaultSplitter.h"
#include "havok_object.h"

extern "C" void hkBaseObject_dtor_29550(hkpMoppDefaultSplitter* self);  // 141129550: the destructor proper

extern "C" hkpMoppDefaultSplitter* sub_14112a8f0(hkpMoppDefaultSplitter* self, unsigned flags) throw(...) {
    hkBaseObject_dtor_29550(self);
    return havok::FreeDestroyed<0x78>(self, flags);
}
