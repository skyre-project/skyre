// BGSSaveLoadFormIDMap -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSSaveLoadFormIDMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiBinaryStream;  // classhdr: method type
struct BGSSaveLoadFormIDMap {
    __declspec(noinline) char* Construct_140614ae0();             // sub_140614ae0
    SKD_METHOD __int64 Destruct_140614b40();            // sub_140614b40
    SKD_METHOD int Clear();                             // sub_140614b70
    SKD_METHOD long long ClearMaps(unsigned char flag /* src: GUESS (medium) */); // sub_140614ca0
    SKD_METHOD long long Save(NiBinaryStream* out /* src: GUESS (low) */); // sub_140614e70
};
