// GDocView -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsscaleform/GDocView.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct GDocView {
    SKD_METHOD void OnDocumentParagraphRemoving(void* request__p); // sub_140e4f5a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x48];
    unsigned char entries[0x180];             // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char isDirty;                    // 1C8  src: GUESS (medium)
};
static_assert(offsetof(GDocView, isDirty) == 0x1C8, "GDocView layout");
