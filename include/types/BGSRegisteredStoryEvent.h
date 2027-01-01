// BGSRegisteredStoryEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/shared/tesforms/BGSRegisteredStoryEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSRegisteredStoryEvent {
    __declspec(noinline) void* Construct_140532ee0(const char* src /* src: GUESS (medium) */, int value /* src: GUESS (low) */, void* ptr__p, char flag /* src: GUESS (low) */); // sub_140532ee0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int uniqueID;                             // 00
    unsigned char _pad_4[0x4];
    void* members;                            // 08
    unsigned char name[0x10];                 // 10  src: GUESS (medium)
    char immediate;                           // 20
};
static_assert(offsetof(BGSRegisteredStoryEvent, immediate) == 0x20, "BGSRegisteredStoryEvent layout");
