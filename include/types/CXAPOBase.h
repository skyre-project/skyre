// CXAPOBase -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bscore/generic/CXAPOBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CXAPOBase {
    SKD_METHOD int QueryInterface(unsigned long long* riid /* src: GUESS (high) */, void** ppvObject /* src: GUESS (high) */); // sub_140cd8910
    SKD_METHOD unsigned int Release();                  // sub_140cd89b0
    SKD_METHOD long ValidateFormatPair(void* source__p, void* target__p, int commit /* src: GUESS (high) */); // sub_140002fc4

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    void* settings;                           // 08  // src: GUESS (medium) (XAPO settings pointer)
};
static_assert(offsetof(CXAPOBase, settings) == 0x08, "CXAPOBase layout");
