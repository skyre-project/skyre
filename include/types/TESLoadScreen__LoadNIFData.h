// TESLoadScreen__LoadNIFData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/TESLoadScreen__LoadNIFData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESLoadScreen__LoadNIFData {
    SKD_METHOD void* LoadNIFData();                     // sub_140341730

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint64_t loadNIF;                        // 00  // src: FO4_PDB (confidence: medium) LoadNIFData::pLoadNIF (first pointer cleared by the constructor at the same place)
    uint32_t unk08;                          // 08
    uint16_t unk0C;                          // 0C
    unsigned char unk0E[0x4];                // 0E
    unsigned char rotationConstraints[0x6];  // 12  // src: FO4_PDB (confidence: high) LoadNIFData::pRotationConstraintsA (constructor writes the same constant 0xB4FF4C)
    float unk18;                             // 18
    float unk1C;                             // 1C
    float unk20;                             // 20
    unsigned char _pad_24[0x4];
    void* cameraPath;                        // 28  // src: FO4_PDB (confidence: high) LoadNIFData::CameraPath (model object constructed here by both constructors)
};
static_assert(offsetof(TESLoadScreen__LoadNIFData, cameraPath) == 0x28, "TESLoadScreen__LoadNIFData layout");
