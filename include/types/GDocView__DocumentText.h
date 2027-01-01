// GDocView__DocumentText -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsscaleform/GDocView__DocumentText.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct GDocView__DocumentText {
    SKD_METHOD long long OnParagraphRemoving();         // sub_140e4f640
    SKD_METHOD void* OnTextRemoving();                  // sub_140e4f670

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x48];
    void* unk48;                              // 48
};
static_assert(offsetof(GDocView__DocumentText, unk48) == 0x48, "GDocView__DocumentText layout");
