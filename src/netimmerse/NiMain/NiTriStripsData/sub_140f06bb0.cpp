#include "types/_nested.h"
// name: NiObjectGroup::~NiObjectGroup  // src: GUESS (confidence: high) (frees the buffer of a 0x20-byte object from NiObject::GetGroup when its count at +18 ends; constructor stands before it)
// sub_140f06bb0: forwards *(self+8) to sub_140eaca30 inside a try/rethrow frame (EH -2 state).

extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" void sub_140f06bb0(clib::NiObjectGroup* self /* src: GUESS (low) */) {
    try {
        crt_NiFree((char*)self->unk08);
    } catch (...) {
        throw;
    }
}
