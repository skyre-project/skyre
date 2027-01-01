// name: hkxIndexBuffer::~hkxIndexBuffer  // src: EXE (RTTI: slot 0 of hkxIndexBuffer's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkxIndexBuffer.h"
#include "havok_b_delete.h"

extern "C" void hkxIndexBuffer_dtor_47c90(hkxIndexBuffer* self);  // 140c47c90

extern "C" hkxIndexBuffer* sub_140c48900(hkxIndexBuffer* self, unsigned flags) throw(...) {
    hkxIndexBuffer_dtor_47c90(self);  // ~hkxIndexBuffer
    havok::FinishDelete(self, flags, 0x40);
    return self;
}
