// BGSDecalManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSDecalManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSShaderAccumulator;
struct NiCamera;
struct TESObjectREFR;  // classhdr: method type
struct BGSDecalNode;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct BSGeometry;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct Struct_1401fee00;  // classhdr: method type
struct DECAL_CREATION_DATA;  // classhdr: method type
struct BSTriShape;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSDecalManager {
    static SKD_METHOD bool IsValidDecalImpact(TESObjectREFR* self); // sub_140200340
    __declspec(noinline) void AddDecalEmitter(void* entry__p);    // sub_1401ff090
    SKD_METHOD BGSDecalNode* FindBGSDecalNode(NiNode* parentNode /* src: GUESS (medium) */, char requireFlag /* src: GUESS (medium) */); // sub_1401ff700
    SKD_METHOD unsigned char RemoveDecal(unsigned formId /* src: GUESS (medium) */, char useAltLookup /* src: GUESS (medium) */); // sub_1401ff8e0
    SKD_METHOD void RemoveAllDecals(bool keepLive /* src: GUESS (medium) */); // sub_1401ff9d0
    SKD_METHOD void RemoveAllDecalsFrom3D(BSGeometry* obj /* src: GUESS (medium) */); // sub_1401ffc40
    SKD_METHOD void RemoveAllDecalsFromCell(TESObjectCELL* key /* src: GUESS (medium) */); // sub_1401ffca0
    SKD_METHOD void FlushPendingSimpleDecals();         // sub_1401ffdf0
    SKD_METHOD void SaveAllDecals(BGSSaveGameBuffer* target /* src: GUESS (medium) */); // sub_140200010
    SKD_METHOD void UpdateSimpleDecals();               // sub_1402003a0
    SKD_METHOD void* UpdateDecalEmitters();             // sub_1402005e0
    SKD_METHOD void UpdateDecalNodeA();                 // sub_1402009f0
    SKD_METHOD Struct_1401fee00* Construct_1401feba0(); // sub_1401feba0
    SKD_METHOD void AddDecal(DECAL_CREATION_DATA* data /* src: LE_MAP (type) */, bool force /* src: GUESS (high) */, unsigned long long extra /* src: GUESS (medium) */); // sub_1401fef30
    SKD_METHOD int InitializeNonSkinnedDecal(DECAL_CREATION_DATA* data /* src: LE_MAP (type) */, char noRangeCheck /* src: GUESS (low) */); // sub_1401ff100
    SKD_METHOD BGSDecalNode* CreateDecalNode(NiNode* parent /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */); // sub_1401ff7e0
    SKD_METHOD void InitializeSkinnedDecal(DECAL_CREATION_DATA* data /* src: LE_MAP (type) */, NiNode* parent /* src: GUESS (medium) */, BSTriShape* ctx /* src: GUESS (low) */); // sub_140200700
    SKD_METHOD long long ReleaseSharedStateAndSubObjects(); // sub_1401fee00
    SKD_METHOD char FindOrCreateHandleRecord(DECAL_CREATION_DATA* data /* src: GUESS (high) */); // sub_1401ff3d0
    SKD_METHOD void* ProcessDeferredReleases();         // sub_1401ff5e0
    SKD_METHOD void BGSDecalManager_LoadDecalsFromLoadBuffer(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */); // sub_140200160

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  src: SHAPE (as its methods read it)
    uint32_t unk08;                           // 08  src: SHAPE (as its methods read it)
    int32_t validSimpleDecalCount;           // 0C  // src: GUESS (confidence: medium) (incremented for each finished simple decal flagged valid, zeroed on remove all)
    uint32_t skinnedDecalCount;               // 10  src: GUESS (confidence: low) (the name its methods used for it)
    signed char finalize;                    // 14  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_15[0x3];
    clib::BSTArray<void> pendingSimpleDecals;    // 18  BSTArray  // src: GUESS (confidence: medium) (array of BSTempEffectSimpleDecal processed and released by the flush and update) // size: src: GUESS (confidence: medium) (loop bound over the simple decal array, decremented when one is removed)
    clib::BSTArray<void> decalEmitters;       // 30  BSTArray  // src: FO4_PDB (confidence: high) BGSDecalManager::DecalEmitterA (array that receives the emitter in AddDecalEmitter) // size: src: FO4_PDB (confidence: high) BGSDecalManager::DecalEmitterA.iSize (size part of the emitter array in AddDecalEmitter); capacity: src: FO4_PDB (confidence: high) BGSDecalManager::DecalEmitterA.iAllocSize (capacity passed when a slot is added in AddDecalEmitter)
    clib::BSTArray<void> decalNodes;          // 48  BSTArray  // src: FO4_PDB (confidence: high) BGSDecalManager::DecalNodeA (node array swept and compacted in UpdateDecalNodeA) // size: src: FO4_PDB (confidence: high) BGSDecalManager::DecalNodeA.iSize (size of the node array in UpdateDecalNodeA)
    unsigned char occlusionQueryDecals[0x18]; // 60  src: GUESS (confidence: low) (the name its methods used for it)
    NiCamera* camera;                         // 78  src: GUESS (confidence: low) (the name its methods used for it)
    BSShaderAccumulator* shaderAccumulator;   // 80  src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t decalNodeARemoveIter;           // 88  // src: FO4_PDB (confidence: high) BGSDecalManager::uiDecalNodeARemoveIter (sweep cursor kept between calls, at most 16 nodes each time)
};
static_assert(offsetof(BGSDecalManager, decalNodeARemoveIter) == 0x88, "BGSDecalManager layout");
