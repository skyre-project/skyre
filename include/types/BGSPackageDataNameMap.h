// BGSPackageDataNameMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSPackageDataNameMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct TESCustomPackageData;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct BGSPackageDataNameMap {
    __declspec(noinline) TESCustomPackageData* Construct();           // sub_14049fcf0
    SKD_METHOD bool Compare(uint8_t key /* src: GUESS (high) */); // sub_14044caa0
    SKD_METHOD __int64 Copy(void* src__p);              // sub_14044cc70
    SKD_METHOD unsigned long long* SetName(char key /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */); // sub_14044cf40
    SKD_METHOD __int64 Load(TESFile* file /* src: GUESS (medium) */); // sub_14044cfe0
    SKD_METHOD const char* GetName(unsigned char byteKey /* src: GUESS (medium) */);   // sub_14044ce20
    SKD_METHOD void* SetPublic(char key /* src: GUESS (low) */, char val /* src: GUESS (low) */); // sub_14044cea0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int32_t unk00;                           // 00
    unsigned char _pad_4[0x4];
    clib::BSTArray<void> nameMap;             // 08  BSTArray  // src: FO4_PDB (confidence: high) BGSPackageDataNameMap::NameMap (entry array filled in Load and duplicated in Copy) // size: src: FO4_PDB (confidence: high) BGSPackageDataNameMap::NameMap.iSize (number of entries released and copied in Copy)
};
static_assert(offsetof(BGSPackageDataNameMap, nameMap.size) == 0x18, "BGSPackageDataNameMap layout");
