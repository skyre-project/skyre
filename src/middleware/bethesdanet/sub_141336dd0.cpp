// name: bnet::Mods::SearchPlayerParams::~SearchPlayerParams  // src: GUESS (confidence: medium) (Destructor-style cleanup: releases sub-objects at +0x3a8/+0x360, clears flags at +0x3a1/+0x359, then tail-calls base cleanup)
// Destructor-style cleanup: releases sub-objects at +0x3a8/+0x360, clears flags at +0x3a1/+0x359, then tail-calls base cleanup.

namespace {
// Struct_141336dd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141336dd0_self {
    unsigned char _pad_0[0x359];
    unsigned char hasBuffer[0x7];          // 359  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char buffer[0x41];         // 360  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasOtherBuffer[0x7];          // 3A1  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char otherBuffer[0x8];          // 3A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141336dd0_self) == 0x3B0, "Struct_141336dd0_self layout");
}
extern "C" void bnet_Buffer_dtor_366c0(void* p);  // 1413366c0
extern "C" void bnet_Buffer_dtor_81dd0(void* p);  // 141281dd0
extern "C" void bnet_SearchParams_Clear(void* p);  // 141281fb0

extern "C" void sub_141336dd0(Struct_141336dd0_self* self) {
    try {
        bnet_Buffer_dtor_366c0(&self->otherBuffer);
        if (*(char*)&self->hasOtherBuffer)
            *(char*)&self->hasOtherBuffer = 0;
        bnet_Buffer_dtor_81dd0(&self->buffer);
        if (*(char*)&self->hasBuffer)
            *(char*)&self->hasBuffer = 0;
        bnet_SearchParams_Clear(self);
    } catch (...) {
        throw;
    }
}
