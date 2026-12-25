// BSResource__EntryHandle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__EntryHandle.h
#include "types/BSResource__EntryHandle.h"
// sub_140ec9cb0 -- zero-initialise a two-qword handle {0,0} and return it.
namespace {
}

// sub_140ec9cb0  name: BSResource::EntryHandle::EntryHandle  // src: GUESS (confidence: medium) (sets both qwords to zero and returns this)
// sub_140ec9cb0 -- zero-initialise a two-qword handle {0,0} and return it.
void* BSResource__EntryHandle::EntryHandle() {
    SKD_FN(140ec9cb0);
    BSResource__EntryHandle* self = this;
    self->unk00 = 0;
    self->unk08 = 0;
    return self;
}
