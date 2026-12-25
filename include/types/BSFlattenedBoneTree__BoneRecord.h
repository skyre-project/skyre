// BSFlattenedBoneTree__BoneRecord -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/BSFlattenedBoneTree__BoneRecord.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSFlattenedBoneTree__BoneRecord {
    SKD_METHOD char* BoneRecord();                      // sub_140ef5460

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x8];                // 24
    uint32_t unk2C;                          // 2C
    unsigned char _pad_30[0x28];
    uint64_t unk58;                          // 58
    uint32_t unk60;                          // 60
    unsigned char _pad_64[0x14];
    uint64_t unk78;                          // 78
};
static_assert(offsetof(BSFlattenedBoneTree__BoneRecord, unk78) == 0x78, "BSFlattenedBoneTree__BoneRecord layout");
