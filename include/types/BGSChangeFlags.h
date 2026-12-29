// BGSChangeFlags -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSChangeFlags.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESForm;  // classhdr: method type
struct BGSChangeFlags {
    static SKD_METHOD const char* GetFlagName(unsigned int changeFlagBit /* src: GUESS (medium) */, int formTypeId /* src: GUESS (medium) */, bool wantFriendly /* src: GUESS (medium) */); // sub_140612130
    SKD_METHOD bool ReduceToForcedChanges(TESForm* form /* src: GUESS (medium) */); // sub_140612d50
    static SKD_METHOD uint32_t* GetUnrevertibleChanges(uint32_t* resultOut /* src: GUESS (medium) */, uint32_t changeFlags /* src: GUESS (medium) */, uint16_t clearMask /* src: GUESS (medium) */, int formType /* src: GUESS (medium) */, bool skipInventory /* src: GUESS (medium) */); // sub_140612e20
};
