// BGSDistantTreeBlock -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSDistantTreeBlock.cpp, src/shared/tesforms/BGSDistantTreeBlock_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSTerrainNode;

struct Opaque_14050abd0_node;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct Opaque_14050b670_stream__p;  // classhdr: method type
struct BSInstanceTriShape;  // classhdr: method type
struct BGSDistantTreeBlock {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSTArray<void*> treeGroups;         // 00  BSTArray<TreeGroup*>
    clib::BSTScatterTable instanceMap;        // 18  BSTHashMap<std::uint32_t, InstanceData*>
    clib::BSTScatterTable nextGroup;          // 48  BSTHashMap<std::uint32_t, TreeGroup*>
    BGSTerrainNode* node;                     // 78
    bool doneLoading;                         // 80
    bool attached;                            // 81
    bool allVisible;                          // 82
    uint8_t pad83;                            // 83  std::uint8_t
    uint32_t pad84;                           // 84  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSDistantTreeBlock* Construct(Opaque_14050abd0_node* node /* src: GUESS (medium) */, int value /* src: GUESS (medium) */); // sub_14050abd0
    SKD_METHOD void ClearTrees();                       // sub_14050b050
    SKD_METHOD void Attach();                           // sub_14050b2b0
    static SKD_METHOD void AllocateStaticData(TESForm* form /* src: GUESS (high) */); // sub_14050c100
    SKD_METHOD long long OnLoadFinished();              // sub_14050b230
    SKD_METHOD void Read(Opaque_14050b670_stream__p* stream__p);          // sub_14050b670
    SKD_METHOD __int64 UpdateShaderProperties();        // sub_14050bc00
    SKD_METHOD void SetupInstanceVB(BSInstanceTriShape* input__p);     // sub_14050c6d0
    __declspec(noinline) void Destruct_14050ac70();               // sub_14050ac70
    static SKD_METHOD void ReadTypes(void* stream__p);  // sub_14050b8b0
    SKD_METHOD void UpdateTreeVisibility();             // sub_14050bc80
    static SKD_METHOD unsigned int DeallocateStaticData(); // sub_14050bfa0
    static SKD_METHOD unsigned AllocateStaticDataForTreeType(void* extents__p); // sub_14050c410
    SKD_METHOD void AddTree(unsigned recordKey /* src: GUESS (medium) */, void* record__p); // sub_14050acd0
    static SKD_METHOD void CompressInstance(void* src__p, void* dst__p); // sub_14050b550
    static SKD_METHOD char ExpandInstance(void* src__p, void* dst__p); // sub_14050b5f0
    SKD_METHOD void SetElementsEnabledFlag(bool enable); // sub_14050bf50
};

static_assert(sizeof(BGSDistantTreeBlock) == 0x88, "BGSDistantTreeBlock layout");
static_assert(offsetof(BGSDistantTreeBlock, treeGroups) == 0x00, "BGSDistantTreeBlock layout");
static_assert(offsetof(BGSDistantTreeBlock, instanceMap) == 0x18, "BGSDistantTreeBlock layout");
static_assert(offsetof(BGSDistantTreeBlock, nextGroup) == 0x48, "BGSDistantTreeBlock layout");
static_assert(offsetof(BGSDistantTreeBlock, node) == 0x78, "BGSDistantTreeBlock layout");
static_assert(offsetof(BGSDistantTreeBlock, doneLoading) == 0x80, "BGSDistantTreeBlock layout");
static_assert(offsetof(BGSDistantTreeBlock, attached) == 0x81, "BGSDistantTreeBlock layout");
static_assert(offsetof(BGSDistantTreeBlock, allVisible) == 0x82, "BGSDistantTreeBlock layout");
static_assert(offsetof(BGSDistantTreeBlock, pad83) == 0x83, "BGSDistantTreeBlock layout");
static_assert(offsetof(BGSDistantTreeBlock, pad84) == 0x84, "BGSDistantTreeBlock layout");
