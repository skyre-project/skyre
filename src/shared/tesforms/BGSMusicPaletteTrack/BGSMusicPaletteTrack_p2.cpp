// BGSMusicPaletteTrack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMusicPaletteTrack.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSMusicPaletteTrack.cpp.
#include "types/BGSMusicPaletteTrack.h"
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

// sub_1403252b0  name: BGSMusicPaletteTrack::Init  // src: GUESS (confidence: medium) (initializes base at this and conditions member at +0x10, returns this, called from ctor)
// sub_1403252b0: calls sub_140ce0cb0(this) then sub_140ce0970(this+0x10); returns this (EH frame)
BGSMusicPaletteTrack* BGSMusicPaletteTrack::Init() {
    SKD_FN(1403252b0);
    try {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor(&this->conditions);  // +0x10 is the conditions member
    } catch (...) {
        throw;
    }
    return this;
}
