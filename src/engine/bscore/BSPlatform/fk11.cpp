// fk11: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/fk11.h
#include "types/fk11.h"
#include <stdint.h>
#include <intrin.h>
namespace {
}

// sub_14134b500  name: fk11::fk11  // src: GUESS (confidence: medium) (zero-inits several embedded sub-object blocks at fixed offsets, returns this, looks like a construct)
// sub_14134b500: constructor zero-initializing embedded sub-objects
void* fk11::Construct_14134b500() {
    SKD_FN(14134b500);
    fk11* a1 = this;
    a1->unk00 = 0;
    a1->unk08 = 0;
    _ReadWriteBarrier();
    a1->unk10 = 0;
    a1->unk18 = 0;
    a1->unk20 = 0;
    _ReadWriteBarrier();
    a1->unk08 = (volatile uint64_t)a1->unk00;

    a1->unk48 = 0;
    a1->unk50 = 0;
    _ReadWriteBarrier();
    a1->unk58 = 0;
    a1->unk60 = 0;
    _ReadWriteBarrier();
    a1->unk68 = 0;
    a1->unk70 = 0;
    a1->unk78 = 0;
    _ReadWriteBarrier();
    a1->unk60 = (volatile uint64_t)a1->unk58;

    a1->unkB8 = 0;
    a1->unkC0 = 0;
    _ReadWriteBarrier();
    a1->unkC8 = 0;
    a1->unkD0 = 0;
    a1->unkD8 = 0;
    _ReadWriteBarrier();
    a1->unkC0 = (volatile uint64_t)a1->unkB8;

    a1->unk4D8 = 0;
    a1->unk4E0 = 0;
    _ReadWriteBarrier();
    a1->unk4E8 = 0;
    a1->unk4F0 = 0;
    a1->unk4F8 = 0;
    _ReadWriteBarrier();
    a1->unk4E0 = (volatile uint64_t)a1->unk4D8;

    a1->unk560 = 0;
    a1->unk568 = 0;
    _ReadWriteBarrier();
    a1->unk570 = 0;
    a1->unk578 = 0;
    a1->unk580 = 0;
    _ReadWriteBarrier();
    a1->unk568 = (volatile uint64_t)a1->unk560;

    a1->unk590 = 0;
    a1->unk598 = 0;
    a1->unk5A0 = 0;
    _ReadWriteBarrier();
    a1->unk5A8 = 0;
    a1->unk5B0 = 0;
    _ReadWriteBarrier();
    a1->unk5B8 = 0;
    a1->unk5C0 = 0;
    a1->unk5C8 = 0;
    _ReadWriteBarrier();
    a1->unk5B0 = (volatile uint64_t)a1->unk5A8;

    return a1;
}
