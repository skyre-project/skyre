// BGSBttDB -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsresource/BGSBttDB.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct BGSBttDB {
    static SKD_METHOD void InitSDM();                   // sub_14050aa60
    static SKD_METHOD __int64 Request(void* outBuf__p, char* entry /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, unsigned short sizeHint /* src: GUESS (low) */, short slot /* src: GUESS (low) */); // sub_14050aab0
};
