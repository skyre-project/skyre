// BGSLocalizedStringDL -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSLocalizedStringDL.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct BGSLocalizedStringDL {
    SKD_METHOD bool LoadChunk(TESFile* tesFile /* src: GUESS (high) */); // sub_14020d6c0
    SKD_METHOD const char* ReadLString(TESFile* file /* src: GUESS (high) */, void** outStr /* src: GUESS (medium) */, unsigned int bufSize /* src: GUESS (medium) */); // sub_14020d760
    SKD_METHOD char* Construct_14020d6b0();             // sub_14020d6b0
};
