// name: hkParserBuffer::~hkParserBuffer  // src: EXE (RTTI: slot 0 of hkParserBuffer's vtable, the deleting destructor)
// Destroys the parser buffer and, if the flags say so, frees its memory.
#include "types/hkParserBuffer.h"
#include "havok_object.h"

extern "C" void hkParserBuffer_dtor_c08a0(hkParserBuffer* self);  // 140cc08a0: hkParserBuffer::~hkParserBuffer

extern "C" hkParserBuffer* sub_140cc0bf0(hkParserBuffer* self, unsigned flags) throw(...) {
    hkParserBuffer_dtor_c08a0(self);
    return havok::FreeDestroyed(self, flags);
}
