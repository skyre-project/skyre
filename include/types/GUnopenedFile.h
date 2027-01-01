// GUnopenedFile -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsinput/GUnopenedFile.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct GUnopenedFile {
    SKD_METHOD void* sub_140cf8ed0(char deleteFlags /* src: GUESS (medium) */); // sub_140cf8ed0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* vtbl;                               // 00  src: GUESS (medium)
    unsigned char _pad_8[0x90];
    unsigned char lock[0x8];                  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(offsetof(GUnopenedFile, lock) == 0x98, "GUnopenedFile layout");
