// name: QueuedAttachRecord::operator=  // src: GUESS (confidence: medium) (copies three counted pointers and a flag; TESObjectREFR::QueueParentChange queues such records)
// sub_1402dc530 -- operator= for a 3x NiPointer + byte struct: per-slot addref new / release old.
#include "types/Struct_1402dc530.h"
#include "mem_tag_ref8_release_rwlock.h"

namespace {
// Struct_1402dc530_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402dc530_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    char unk18;                         // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1402dc530_self) == 0x20, "Struct_1402dc530_self layout");
}
extern "C" char** sub_1402dc530(Struct_1402dc530_self* self /* src: GUESS (high) */, Struct_1402dc530* other /* src: GUESS (high) */) {
    // Per slot: skip if unchanged, else addref the new pointer before releasing the old one.
    char* oldPtr = (char*)self->unk00;  // src: GUESS (medium)
    char* newPtr = (char*)other->unk00;  // src: GUESS (medium)
    if (oldPtr != newPtr) {
        if (newPtr) AddRef8(newPtr);
        self->unk00 = newPtr;
        if (oldPtr) Rel8(oldPtr);
    }
    oldPtr = (char*)self->unk08;
    newPtr = (char*)other->unk08;
    if (oldPtr != newPtr) {
        if (newPtr) AddRef8(newPtr);
        self->unk08 = newPtr;
        if (oldPtr) Rel8(oldPtr);
    }
    oldPtr = (char*)self->unk10;
    newPtr = (char*)other->unk10;
    if (oldPtr != newPtr) {
        if (newPtr) AddRef8(newPtr);
        self->unk10 = newPtr;
        if (oldPtr) Rel8(oldPtr);
    }
    // Trailing byte flag after the three pointer slots (offset 0x18).
    self->unk18 = other->unk18;
    return (char**)self;  // src: GUESS (low)
}
