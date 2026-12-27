// ExtraLastFinishedSequence: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraLastFinishedSequence.h
#include "types/ExtraLastFinishedSequence.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017ce70  name: ExtraLastFinishedSequence::~ExtraLastFinishedSequence  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraLastFinishedSequence())
// BSExtraData scalar deleting destructor (sub_14017ce70): base dtor on +0x10, vtable store, optional free(0x18).
void* ExtraLastFinishedSequence::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017ce70);
    ExtraLastFinishedSequence* self /* src: GUESS (high) */ = this;
    ExtraLastFinishedSequence* base = self;  // src: GUESS (medium) — same object viewed as bytes for the +0x10 base subobject [retyped base -> ExtraLastFinishedSequence: GUESS (confidence: low), read off the code]
    BSFixedString_Release(&base->lastSequenceName);
    *(char**)base = BSExtraData_vftable;
    // bit 0 of flags: deleting variant, free the 0x18-byte object
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(base, 0x18);
    return base;  // src: GUESS (low)
}
