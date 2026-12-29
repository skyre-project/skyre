// NiObjectGroup: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiObjectGroup.h
#include "types/NiObjectGroup.h"
#include "types/_nested.h"
// sub_140f06b70: store id at +0, set +8/+0x10 to sub_140eac790(id) (or 0), clear +0x18; returns this.
extern "C" long long crt_NiMalloc(long long id);

// sub_140f06b70  name: NiObjectGroup::NiObjectGroup  // src: LE_MAP (??0NiObjectGroup@@QAE@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f06b70: store id at +0, set +8/+0x10 to sub_140eac790(id) (or 0), clear +0x18; returns this.
long long NiObjectGroup::Construct_140f06b70(unsigned int id /* src: GUESS (medium) */) {
    SKD_FN(140f06b70);
    clib::NiObjectGroup* self /* src: GUESS (high) */ = (clib::NiObjectGroup*)this;
    long long handle;  // src: GUESS (low)
    self->size = id;
    // a nonzero id is resolved through the global dispatcher; zero means no handle
    if (id)
        handle = crt_NiMalloc(id);
    else
        handle = 0;
    self->unk08 = handle;
    self->unk10 = handle;
    self->unk18 = 0;
    return (long long)self;
}
