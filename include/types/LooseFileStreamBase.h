// LooseFileStreamBase -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsresource/LooseFileStreamBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct LooseFileStreamBase {
    SKD_METHOD void Destruct_140ed5900();               // sub_140ed5900

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x58];
    void* streamBuffer;                      // 58  // src: GUESS (confidence: medium) (buffer written out and freed with the stream)
};
static_assert(offsetof(LooseFileStreamBase, streamBuffer) == 0x58, "LooseFileStreamBase layout");
