// BSTerrainEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTerrainEffect.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BSTerrainEffect.cpp.
#include "types/TES.h"
#include "types/NiAVObject.h"
#include "types/BSTerrainEffect.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404b7c60_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b7c60_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_1404b7c60_unk00_el) == 0x38, "Struct_1404b7c60_unk00_el layout");
}

namespace {
// Struct_1404b7c60_inst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b7c60_inst {
    unsigned char _pad_0[0x28];
    char* boneNode;                        // 28  src: GUESS (medium)
    float heightOffset;                        // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1404b7c60_inst) == 0x38, "Struct_1404b7c60_inst layout");
}
struct TES;
namespace {
// Struct_1404b7c60_instances: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404b7c60_instances {
    Struct_1404b7c60_unk00_el* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404b7c60_instances) == 0x18, "Struct_1404b7c60_instances layout");
}
extern "C" TES* DAT_1432303b8;
extern "C" void BSTerrainEffect_BoneAdjustment_SampleOrientation(void* inst, const void* rot);  // 1404b6b90

// sub_1404b7c60  name: BSTerrainEffect::SampleAdjustments  // src: FO4_PDB (?SampleAdjustments@BSTerrainEffect@@AEAAXAEAV?$BSTArray@VBoneAdjustment@BSTerrainEffect@@VBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 12.5)
// Retail 0x1404b7c60 (363 B).
void BSTerrainEffect::SampleAdjustments(void* instances__p) {
    SKD_FN(1404b7c60);
    Struct_1404b7c60_instances* instances /* src: GUESS (medium) */ = (Struct_1404b7c60_instances*)instances__p;
    NiAVObject* model = this->model;
    if (!model) return;
    float effectRot[9];  // src: GUESS (medium)
    effectRot[0] = model->world.rotate.entry[0][0];
    effectRot[1] = model->world.rotate.entry[1][0];
    effectRot[2] = model->world.rotate.entry[2][0];
    effectRot[3] = model->world.rotate.entry[0][1];
    effectRot[4] = model->world.rotate.entry[1][1];
    effectRot[5] = model->world.rotate.entry[2][1];
    effectRot[6] = model->world.rotate.entry[0][2];
    effectRot[7] = model->world.rotate.entry[1][2];
    effectRot[8] = model->world.rotate.entry[2][2];
    float baseHeight = model->world.translate.z;  // src: GUESS (low)
    Struct_1404b7c60_inst* inst = (Struct_1404b7c60_inst*)(instances->count ? (char*)instances->entries : nullptr);  // src: GUESS (low)
    for (;;) {
        unsigned count = instances->count;  // src: GUESS (low)
        char* instEnd = count ? (char*)(instances->entries)[(unsigned long long)count].unk00 : nullptr;  // src: GUESS (low)
        if ((char*)inst == instEnd) break;
        float height;  // src: GUESS (medium)
        // TES::GetLandHeight at the instance node's world translate
        g_tes->GetLandHeight((float*)(inst->boneNode + 0xa0), (unsigned*)&height);
        inst->heightOffset = height - baseHeight;
        BSTerrainEffect_BoneAdjustment_SampleOrientation(inst, effectRot);
        ++inst;
    }
}
