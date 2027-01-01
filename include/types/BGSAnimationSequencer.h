// BGSAnimationSequencer -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSAnimationSequencer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSAnimationGraphEvent;  // classhdr: method type
struct BGSAnimationSequencer {
    unsigned char _pad_0[0x8];
    clib::BSTScatterTable actions;            // 08  src: FO4_PDB (confidence: medium) BGSAnimationSequencer::ActionsM
    SKD_METHOD void Destruct_1401f3ad0();               // sub_1401f3ad0
    static SKD_METHOD long long TriggerNextAnim(BSAnimationGraphEvent* args /* src: GUESS (low) */); // sub_1401f3c40
    static SKD_METHOD char AnimNameFromEndEvent(const char** inName /* src: GUESS (medium) */, void* outObj__p); // sub_1401f3d70
};
static_assert(sizeof(BGSAnimationSequencer) == 0x38, "BGSAnimationSequencer layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
