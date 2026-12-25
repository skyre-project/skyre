// name: CalculateActorScenePackageFunctor::operator()  // src: FO4_PDB (CalculateActorScenePackageFunctor::operator(), Diaphora partial match (Local affinity, ratio 0.833), agrees with candidate rank 1)
// sub_1403aa080: validate object a2 against a1's lookup tables; on match call sub_1403ac6e0 and return 0, else 1
#include "types/_nested.h"
struct Actor;
struct TESObjectREFR;
struct TESQuest;

namespace {
// Struct_1403aa080_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403aa080_unk00 {
    unsigned char _pad_0[0x98];
    char* parentQuest;  // 98  // src: FO4_PDB (confidence: medium) (BGSScene::pParentQuest)
};
static_assert(sizeof(Struct_1403aa080_unk00) == 0xA0, "Struct_1403aa080_unk00 layout");
}

namespace {
// Struct_1403aa080_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403aa080_data {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403aa080_data) == 0x40, "Struct_1403aa080_data layout");
}

namespace {
// Struct_1403aa080_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403aa080_owner {
    Struct_1403aa080_unk00* parentScene;  // 00  // src: FO4_PDB (confidence: medium) (CalculateActorScenePackageFunctor::pParentScene)
    void* actor;                          // 08  // src: FO4_PDB (confidence: medium) (CalculateActorScenePackageFunctor::pActor)
};
static_assert(sizeof(Struct_1403aa080_owner) == 0x10, "Struct_1403aa080_owner layout");
}
extern "C" unsigned int* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, void* out);  // 1402f60c0
extern "C" unsigned int* TESQuest_GetAliasedRef(TESQuest* self, void* out, unsigned int key);  // 1403d8590
extern "C" long long sub_1403ac6e0(void* obj, void* a, Actor* b);

extern "C" long long sub_1403aa080(Struct_1403aa080_owner* owner /* src: GUESS (low) */, clib::BSTArray<void>* obj /* src: GUESS (medium) */) {
    unsigned resolvedId;  // src: GUESS (low)
    unsigned lookupSlot;  // src: GUESS (low)
    unsigned* expectedId;  // src: GUESS (low)
    if (!obj)
        return 1;
    // flag bit 0 at +0x14 gates the match
    if ((*(unsigned char*)&obj->pad14 & 1) == 0)
        return 1;
    // resolve the alias id through the owner's quest (quest pointer at +0x98 of the object owner points to)
    TESQuest_GetAliasedRef((TESQuest*)owner->parentScene->parentQuest, &resolvedId, obj->capacity);
    expectedId = TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)owner->actor, &lookupSlot);
    if (resolvedId != *expectedId || (*(int (**)(void*))((Struct_1403aa080_data*)obj->data)->unk38)(obj) != 1)
        return 1;
    sub_1403ac6e0(obj, owner->parentScene, (Actor*)owner->actor);
    return 0;
}
