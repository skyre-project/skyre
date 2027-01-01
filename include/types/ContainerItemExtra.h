// ContainerItemExtra -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/shared/tesforms/ContainerItemExtra.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct TESGlobal;  // classhdr: method type
struct TESObjectCONT;  // classhdr: method type
struct ExtraDataList;  // classhdr: method type
struct TESBoundObject;  // classhdr: method type
struct ContainerItemExtra {
    SKD_METHOD bool Load(TESFile* file /* src: GUESS (medium) */); // sub_140155d30
    SKD_METHOD TESGlobal* InitItem(TESObjectCONT* name /* src: GUESS (low) */); // sub_140155dd0
    SKD_METHOD void AddToExtraDataList(ExtraDataList* a, TESBoundObject* b); // sub_140156060
    SKD_METHOD bool IsDefault();                        // sub_140155ef0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned long long owner;                 // 00  src: GUESS (medium)
    unsigned int conditionValue;              // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    float healthMultiplier;                   // 10  src: GUESS (low)
};
static_assert(offsetof(ContainerItemExtra, healthMultiplier) == 0x10, "ContainerItemExtra layout");
