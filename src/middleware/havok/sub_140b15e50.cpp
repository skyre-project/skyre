// name: hkbExtractRagdollPoseModifier::modify  // src: LE_MAP (?modify@hkbExtractRagdollPoseModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbExtractRagdollPoseModifier)
// sub_140b15e50: resolve chain from a2->+0x30 via sub_140ac6cb0 and dispatch to sub_140ac6f10 with a1's int16 fields.
#include "types/hkbExtractRagdollPoseModifier.h"

namespace {
// Struct_140b15e50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b15e50_unk00 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140b15e50_unk00) == 0x18, "Struct_140b15e50_unk00 layout");
}

namespace {
// Struct_140b15e50_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b15e50_result {
    Struct_140b15e50_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140b15e50_result) == 0x38, "Struct_140b15e50_result layout");
}
extern "C" unsigned long long hkbRagdollDriver_getRagdoll(char* a);  // 140ac6cb0
extern "C" void* hkbRagdollDriver_mapRagdollPoseToHighRes_Default(void* a, void* b, long long c, bool d, int e, int f, int g);  // 140ac6f10

extern "C" void* sub_140b15e50(hkbExtractRagdollPoseModifier* a1, char* context /* name src: FO4_PDB */, long long inOut /* name src: FO4_PDB */) {
    Struct_140b15e50_result* result = (Struct_140b15e50_result*)*(char**)context;
    void* v7 = result->unk30;
    if (v7) {
        result = (Struct_140b15e50_result*)hkbRagdollDriver_getRagdoll((char*)v7);
        if (result) {
            result = (Struct_140b15e50_result*)result->unk10;
            if (result->unk00) {
                if (result->unk00->unk10) {
                    bool flag = (char)a1->enableComputeWorldFromModel != 0;
                    return hkbRagdollDriver_mapRagdollPoseToHighRes_Default(v7, context, inOut, flag,
                                                                            (int)(short)a1->poseMatchingBone0,
                                                                            (int)(short)a1->poseMatchingBone1,
                                                                            (int)(short)a1->poseMatchingBone2);
                }
            }
        }
    }
    return result;
}
