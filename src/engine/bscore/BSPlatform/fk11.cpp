// fk11: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/fk11.h
#include "types/fk11.h"
#include <stdint.h>
#include <intrin.h>
namespace {
}

// sub_14134b500  name: fk11::fk11  // src: GUESS (confidence: medium) (zero-inits several embedded sub-object blocks at fixed offsets, returns this, looks like a construct)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14134b500: constructor zero-initializing embedded sub-objects
void* fk11::Construct_14134b500() {
    SKD_FN(14134b500);
    fk11* self = this;
    self->unk00 = 0;
    self->unk08 = 0;
    _ReadWriteBarrier();
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    _ReadWriteBarrier();
    self->unk08 = (volatile uint64_t)self->unk00;

    self->unk48 = 0;
    self->unk50 = 0;
    _ReadWriteBarrier();
    self->unk58 = 0;
    self->unk60 = 0;
    _ReadWriteBarrier();
    self->unk68 = 0;
    self->unk70 = 0;
    self->unk78 = 0;
    _ReadWriteBarrier();
    self->unk60 = (volatile uint64_t)self->unk58;

    self->unkB8 = 0;
    self->unkC0 = 0;
    _ReadWriteBarrier();
    self->unkC8 = 0;
    self->unkD0 = 0;
    self->unkD8 = 0;
    _ReadWriteBarrier();
    self->unkC0 = (volatile uint64_t)self->unkB8;

    self->unk4D8 = 0;
    self->unk4E0 = 0;
    _ReadWriteBarrier();
    self->unk4E8 = 0;
    self->unk4F0 = 0;
    self->unk4F8 = 0;
    _ReadWriteBarrier();
    self->unk4E0 = (volatile uint64_t)self->unk4D8;

    self->unk560 = 0;
    self->unk568 = 0;
    _ReadWriteBarrier();
    self->unk570 = 0;
    self->unk578 = 0;
    self->unk580 = 0;
    _ReadWriteBarrier();
    self->unk568 = (volatile uint64_t)self->unk560;

    self->unk590 = 0;
    self->unk598 = 0;
    self->unk5A0 = 0;
    _ReadWriteBarrier();
    self->unk5A8 = 0;
    self->unk5B0 = 0;
    _ReadWriteBarrier();
    self->unk5B8 = 0;
    self->unk5C0 = 0;
    self->unk5C8 = 0;
    _ReadWriteBarrier();
    self->unk5B0 = (volatile uint64_t)self->unk5A8;

    return self;
}
