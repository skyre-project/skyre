// DestructibleObjectStage -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/DestructibleObjectStage.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct DestructibleObjectStage {
    SKD_METHOD void CreateReplacementModel();           // sub_1401d2410
    SKD_METHOD void Copy(void* apCopy__p);              // sub_1401d2480
    SKD_METHOD void CheckReplacementModel();            // sub_1401d2570

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint8_t unk00;                           // 00
    uint8_t unk01;                           // 01
    uint8_t unk02;                           // 02
    unsigned char _pad_3[0x1];
    uint32_t unk04;                          // 04
    uint64_t unk08;                          // 08
    uint64_t unk10;                          // 10
    uint32_t unk18;                          // 18
    unsigned char _pad_1C[0x4];
    void* replacementModel;                  // 20  // src: FO4_PDB (confidence: medium) (DestructibleObjectStage::pReplacementModel)
};
static_assert(offsetof(DestructibleObjectStage, replacementModel) == 0x20, "DestructibleObjectStage layout");
