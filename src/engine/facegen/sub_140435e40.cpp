// name: BSFaceGenKeyframeMultiple::BSFaceGenKeyframeMultiple  // src: GUESS (confidence: low) (constructor zeroes fields, sets vtable at +0x18, builds sub-object at +0x30, returns this; class nam)
// Constructor: zero-init fields, set vtable at +0x18, construct sub-object at +0x30, clear flag at +0x38, return this.
#include "global_names.h"  // global names

namespace {
// Struct_140435e40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140435e40_self {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x8];           // 0C  src: GUESS (low)
    unsigned int lastFreeIndex;                 // 14  src: GUESS (low)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (low)
    unsigned int lock;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    char unk38;  // 38
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140435e40_self) == 0x40, "Struct_140435e40_self layout");
}
extern "C" char DAT_1420b07dc[];
extern "C" unsigned int* BSReadWriteLock_ctor(void* p);  // 140ce3230

extern "C" char* sub_140435e40(Struct_140435e40_self* self /* src: GUESS (high) */) {
    try {
        (*(unsigned long long*)&self->capacity) = 0;
        self->lastFreeIndex = 0;
        self->sentinel = g_BSFaceGenKeyframeMultiple_ctor_data;
        self->entries = 0;
        BSReadWriteLock_ctor(&self->lock);  // src: GUESS (low)
        self->unk38 = 0;
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}
