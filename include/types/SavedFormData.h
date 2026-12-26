// SavedFormData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/SavedFormData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SavedFormData {
    SKD_METHOD unsigned __int64 GetFormName(char* buf /* src: GUESS (high) */, unsigned int bufSize /* src: GUESS (high) */); // sub_140633120

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x18];
    void* form;                              // 18  // src: GUESS (confidence: high) (GetFormName prints the name of this object, or UNLOADED when null)
    unsigned char _pad_20[0x1];
    uint8_t unloaded;                        // 21  // src: FO4_PDB (confidence: medium) (SavedFormData::bUnloaded)
};
static_assert(offsetof(SavedFormData, unloaded) == 0x21, "SavedFormData layout");
