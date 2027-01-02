// BSTreeManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/shared/tesforms/BSTreeManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiCullingProcess;  // classhdr: method type
struct BSCullingProcess;  // classhdr: method type
struct BSLeafAnimNode;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct BSTreeNode;  // classhdr: method type
struct BSTreeManager {
    SKD_METHOD void AddSkinnedTree(void* treeNode__p);  // sub_14043e630
    SKD_METHOD unsigned long RemoveAllTrees();          // sub_14043ef40
    SKD_METHOD void Update(NiCullingProcess* process /* src: GUESS (low) */, char suppress /* src: GUESS (low) */); // sub_14043f1a0
    SKD_METHOD void UpdateTreeVisibility(BSCullingProcess* cullProc /* src: GUESS (medium) */); // sub_14043f2b0
    SKD_METHOD void UpdateTreeAnimations(float dt /* src: GUESS (medium) */); // sub_14043f640
    SKD_METHOD void SetTreeFlexibility(void* flex__p, float value /* src: GUESS (high) */, int mode /* src: GUESS (high) */); // sub_14043fb20
    __declspec(noinline) long long Destruct_14043e460();          // sub_14043e460
    SKD_METHOD void AddTree(BSLeafAnimNode* target /* src: GUESS (medium) */); // sub_14043eb50
    SKD_METHOD void RemoveTree(NiAVObject* obj);        // sub_14043eca0
    SKD_METHOD void SetChildrenActiveIndex(uint32_t activeIndex /* src: GUESS (high) */); // sub_14043f9e0
    SKD_METHOD long long UpdateBranchAnimations(BSTreeNode* ctx /* src: GUESS (low) */, void* owner__p, void* params__p); // sub_14043fa50
    SKD_METHOD void SetTreesEnabled(unsigned char b);   // sub_14043f9d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x1];
    bool treesEnabled;                        // 01  src: FO4_PDB (confidence: medium) BSTreeManager::bTreesEnabled
    bool treeAnimationsEnabled;               // 02  src: FO4_PDB (confidence: medium) BSTreeManager::bTreeAnimationsEnabled
    unsigned char _pad_3[0xD];
    unsigned long treeNodeLock;               // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    clib::BSSpinLock objectLock;              // 18  src: GUESS (medium)
    clib::BSTArray<void> treeNodes;           // 20  src: GUESS (medium)
    clib::BSTArray<void> sortedVisibleTrees;  // 38  src: FO4_PDB (confidence: medium) BSTreeManager::kSortedVisibleTreeA
    unsigned char trees[0x8];                 // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_58[0x8];
    unsigned int count;                       // 60  src: GUESS (low)
    unsigned char _pad_64[0x14];
    float windMagnitude;                      // 78  src: GUESS (low)
    float lastUpdateTime;                     // 7C  src: FO4_PDB (confidence: medium) BSTreeManager::fLastUpdateTime
    float lodDistSqr;                         // 80  src: FO4_PDB (confidence: medium) BSTreeManager::fLodDistSqr
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(BSTreeManager) == 0x88, "BSTreeManager layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
static_assert(offsetof(BSTreeManager, windMagnitude) == 0x78, "BSTreeManager layout");
