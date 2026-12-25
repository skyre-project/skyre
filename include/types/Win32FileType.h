// Win32FileType -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/generic/Win32FileType.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiFile;  // classhdr: method type
struct Win32FileType {
    SKD_METHOD NiFile* Destruct_14159d320();            // sub_14159d320

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    unsigned char _pad_8[0xBC8];
    uint64_t unkBD0;                         // BD0
};
static_assert(offsetof(Win32FileType, unkBD0) == 0xBD0, "Win32FileType layout");
