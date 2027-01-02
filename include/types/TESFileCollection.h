// TESFileCollection -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/TESFileCollection.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESFileCollection {
    clib::BSTArray<void> files;               // 00  src: FO4_PDB (confidence: medium) TESFileCollection::FileA
    clib::BSTArray<void> smallFiles;          // 18  src: FO4_PDB (confidence: medium) TESFileCollection::SmallFileA
    __declspec(noinline) void Destruct_1401c6a00();               // sub_1401c6a00
    SKD_METHOD void Clear();                            // sub_1404e6c70
};
static_assert(sizeof(TESFileCollection) == 0x30, "TESFileCollection layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
