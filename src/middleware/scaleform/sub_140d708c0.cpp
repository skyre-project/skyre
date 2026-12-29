// name: GDoubleFormatter::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets both base vtables and frees 0x1A8 bytes with bit 0 of the flags)
// sub_140d708c0: scalar deleting dtor; sets vptrs at +0 and +0x18, frees 0x1a8-byte object if (flags&1), returns this.
#include "types/GDoubleFormatter.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char off_141A2CF50[];
extern "C" char off_141A279A8[];

extern "C" GDoubleFormatter* sub_140d708c0(GDoubleFormatter* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    self->unk18 = off_141A279A8;
    *(void**)self = off_141A2CF50;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x1a8);
    return self;
}
