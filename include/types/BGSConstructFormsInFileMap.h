// BGSConstructFormsInFileMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSConstructFormsInFileMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESForm;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct Actor;  // classhdr: method type
struct BGSConstructFormsInFileMap {
    SKD_METHOD void AddForm(TESForm* form /* src: GUESS (high) */, int depth /* src: GUESS (low) */); // sub_1401fa0b0
    SKD_METHOD void AddCellForm(TESObjectCELL* cell /* src: GUESS (high) */, Actor* entryData /* src: GUESS (low) */, int entryArg4 /* src: GUESS (low) */, int entryArg5 /* src: GUESS (low) */); // sub_1401fa3f0
    SKD_METHOD long long GetOrCreateFormEntry(TESForm* form /* src: GUESS (medium) */, unsigned arg3 /* src: GUESS (low) */, unsigned arg4 /* src: GUESS (low) */, long long arg5 /* src: GUESS (low) */, int arg6 /* src: GUESS (low) */, int arg7 /* src: GUESS (low) */); // sub_1401fa670

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];                // 08
    uint32_t unk0C;                          // 0C
    unsigned char _pad_10[0x8];
    void* unk18;                             // 18
    unsigned char _pad_20[0x8];
    void* unk28;                             // 28
    unsigned char _pad_30[0x10];
    uint32_t unk40;                          // 40
};
static_assert(offsetof(BGSConstructFormsInFileMap, unk40) == 0x40, "BGSConstructFormsInFileMap layout");
