// BSFaceGenManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/facegen/BSFaceGenManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSDynamicTriShape;  // classhdr: method type
struct Struct_140432b90;  // classhdr: method type
struct BSFaceGenNiNode;  // classhdr: method type
struct TESNPC;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct BGSHeadPart;  // classhdr: method type
struct BGSTextureSet;  // classhdr: method type
struct BSShaderProperty;  // classhdr: method type
struct QueuedHead;  // classhdr: method type
struct BSFaceGenManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x4];
    uint32_t numActorsToMorph;                // 04  std::uint32_t
    bool emotions;                            // 08
    uint8_t pad09[7];                         // 09  std::uint8_t [7]
    uint64_t unk10;                           // 10  std::uint64_t
    clib::BSFaceGenModelMap modelMap;         // 18  BSFaceGenModelMap
    uint8_t isReset;                          // 58  std::uint8_t
    uint8_t pad59[3];                         // 59  std::uint8_t [3]
    uint32_t unk5C;                           // 5C  std::uint32_t
    uint8_t unk60;                            // 60  std::uint8_t
    uint8_t pad61[7];                         // 61  std::uint8_t [7]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void GetFaceGenModel(void* key /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */, void* out__p, bool load /* src: GUESS (high) */, bool flag /* src: GUESS (low) */);     // sub_140432630
    SKD_METHOD void PrepareHeadPartForShaders(char* mgr /* src: GUESS (medium) */, char* a3__p, char* npcData /* src: GUESS (medium) */); // sub_140433120
    SKD_METHOD void ClearModelCache();                  // sub_1404327b0
    SKD_METHOD void UnloadAllCachedModelMeshData();     // sub_140432820
    SKD_METHOD void RefreshMeshFromBaseMorphExtraData(BSDynamicTriShape* obj /* src: GUESS (medium) */); // sub_140432840
    SKD_METHOD void ApplyCharGenMorphToHead(Struct_140432b90* dest /* src: GUESS (low) */, BSFaceGenNiNode* faceNode /* src: GUESS (medium) */, TESNPC* npc /* src: GUESS (medium) */, void* extraData__p, float scale /* src: GUESS (low) */); // sub_1404329e0
    SKD_METHOD char* GetCameraPosition();               // sub_140432b70
    SKD_METHOD void PrepareHeadPart(NiNode* parent /* src: GUESS (medium) */, BGSHeadPart* headPart /* src: GUESS (medium) */, TESNPC* npc /* src: GUESS (medium) */, bool clearFlags /* src: GUESS (low) */); // sub_140432ca0
    SKD_METHOD long long SetHeadPartNormalMap(BGSTextureSet* key /* src: GUESS (low) */, BSShaderProperty* self /* src: GUESS (high) */); // sub_1404337a0
    SKD_METHOD void QueueHeadParts(TESNPC* npc, unsigned int priority, QueuedHead* parent); // sub_140433ab0
    SKD_METHOD bool CreateFaceGenHead(void* self__p, BSFaceGenNiNode* ctx /* src: GUESS (low) */, TESNPC* state /* src: GUESS (low) */); // sub_140432b90
    SKD_METHOD void PrepareHeadForShaders(void* self__p, BSFaceGenNiNode* b /* src: GUESS (medium) */, TESNPC* c /* src: GUESS (medium) */); // sub_140433050
    SKD_METHOD long long ApplyCharGenMorphToHead_1404329a0(BSFaceGenNiNode* ownerRef /* src: GUESS (low) */, TESNPC* target /* src: GUESS (medium) */, void* extra__p, float scale /* src: GUESS (low) */); // sub_1404329a0
};

static_assert(sizeof(BSFaceGenManager) == 0x68, "BSFaceGenManager layout");
static_assert(offsetof(BSFaceGenManager, numActorsToMorph) == 0x04, "BSFaceGenManager layout");
static_assert(offsetof(BSFaceGenManager, emotions) == 0x08, "BSFaceGenManager layout");
static_assert(offsetof(BSFaceGenManager, pad09) == 0x09, "BSFaceGenManager layout");
static_assert(offsetof(BSFaceGenManager, unk10) == 0x10, "BSFaceGenManager layout");
static_assert(offsetof(BSFaceGenManager, modelMap) == 0x18, "BSFaceGenManager layout");
static_assert(offsetof(BSFaceGenManager, isReset) == 0x58, "BSFaceGenManager layout");
static_assert(offsetof(BSFaceGenManager, pad59) == 0x59, "BSFaceGenManager layout");
static_assert(offsetof(BSFaceGenManager, unk5C) == 0x5C, "BSFaceGenManager layout");
static_assert(offsetof(BSFaceGenManager, unk60) == 0x60, "BSFaceGenManager layout");
static_assert(offsetof(BSFaceGenManager, pad61) == 0x61, "BSFaceGenManager layout");
