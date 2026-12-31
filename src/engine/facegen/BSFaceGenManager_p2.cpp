// BSFaceGenManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSFaceGenManager.cpp.
#include "types/BSFaceGenManager.h"
#include "types/Struct_140376100.h"
#include "types/NiNode.h"
#include "types/TESNPC.h"
#include "types/BSFaceGenNiNode.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "global_names.h"  // global names
#include "types/NiAVObject.h"
struct BGSHeadPart;
struct NiNode;
struct TESNPC;
namespace {
// Struct_140432b90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140432b90_self {
    unsigned char _pad_0[0x8];
    void* headParts;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140432b90_self) == 0x20, "Struct_140432b90_self layout");
}
extern "C" void* DAT_14219e5e0;
extern "C" char DAT_1420b0760;
extern "C" char DAT_1420b0748;
extern "C" void BSFaceGenManager_PrepareHeadPart(void*, NiNode*, BGSHeadPart*, TESNPC*, bool);
extern "C" void BSFaceGenUtils_CopyBaseVertsToBackBuffer(BSFaceGenNiNode*);
struct NiAVObject;
struct NiUpdateData;
namespace {
// Struct_140433050_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140433050_self {
    unsigned char _pad_0[0x8];
    void* headParts;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140433050_self) == 0x20, "Struct_140433050_self layout");
}
extern "C" void BSFaceGenManager_PrepareHeadPartForShaders(void*, void*, BGSHeadPart*, void*);
extern "C" void NiAVObject_Update(NiAVObject*, NiUpdateData*);
// 140ee0930
namespace {
struct Zero {
    float a;
    int b;
};
}

// sub_140432b90  name: BSFaceGenManager::CreateFaceGenHead  // src: LE_MAP (?CreateFaceGenHead@BSFaceGenManager@@QAE_NABV?$BSScrapArray@PAVBGSHeadPart@@@@PAVBSFaceGenNiNode@@PAVTESNPC@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 8.5)
// sub_140432b90 -- under allocation tag 0x51: run helper over each pointer in the array at self+8 (count at +0x18), then post-process via globals; returns true.
bool BSFaceGenManager::CreateFaceGenHead(void* self__p, BSFaceGenNiNode* ctx /* src: GUESS (low) */, TESNPC* state /* src: GUESS (low) */) {
    SKD_FN(140432b90);
    Struct_140432b90_self* self = (Struct_140432b90_self*)self__p;
    AutoMemContext tag(MC_FG_SYSTEM);  // src: GUESS (low) allocation-tag scope guard
    unsigned count = self->count;  // src: GUESS (medium) array length at +0x18
    if (count) {
        void** entry = (void**)self->headParts;  // src: GUESS (medium) array base at +8
        void** end = entry + count;  // src: GUESS (medium)
        for (; entry != end; ++entry)
            if (*entry) BSFaceGenManager_PrepareHeadPart(BSFaceGenManager_pInstance, ctx, (BGSHeadPart*)*entry, state, false);
    }
    state->UpdateNeck(ctx);  // TESNPC::UpdateNeck
    if (bUseCustomizationMorphs_FaceGen) state->ApplyAllCustomizationMorphs((Struct_140432b90*)self, ctx);
    if (bUseRaceMorph_FaceGen || bUseCustomizationMorphs_FaceGen) BSFaceGenUtils_CopyBaseVertsToBackBuffer(ctx);
    return true;
}

// sub_140433050  name: BSFaceGenManager::PrepareHeadForShaders  // src: LE_MAP (?PrepareHeadForShaders@BSFaceGenManager@@QAEXABV?$BSScrapArray@PAVBGSHeadPart@@@@PAVBSFaceGenNiNode@@PAVTESNPC@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 7.7 above the next one)
// sub_140433050 -- under allocation tag 0x51: if `b` set, run helper over each pointer in array at self+8, then reset b with a zeroed 2-word record.
void BSFaceGenManager::PrepareHeadForShaders(void* self__p, BSFaceGenNiNode* b /* src: GUESS (medium) */, TESNPC* c /* src: GUESS (medium) */) {
    SKD_FN(140433050);
    Struct_140433050_self* self = (Struct_140433050_self*)self__p;
    AutoMemContext tag(MC_FG_SYSTEM);
    if (b) {
        unsigned count = self->count;  // src: GUESS (medium)
        if (count) {
            void** entry = (void**)self->headParts;  // src: GUESS (medium)
            void** end = entry + count;  // src: GUESS (medium)
            if (entry != end) {
                do {
                    if (*entry) BSFaceGenManager_PrepareHeadPartForShaders(BSFaceGenManager_pInstance, b, (BGSHeadPart*)*entry, c);
                    ++entry;
                } while (entry != end);
            }
        }
        Zero zeroRec;  // src: GUESS (medium)
        zeroRec.a = 0.0f;
        zeroRec.b = 0;
        // zeroed record handed to NiAVObject::Update to reset b's state
        NiAVObject_Update(b, (NiUpdateData*)&zeroRec);
    }
}
