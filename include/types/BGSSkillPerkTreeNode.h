// BGSSkillPerkTreeNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSkillPerkTreeNode/BGSSkillPerkTreeNode.cpp, src/shared/tesforms/BGSSkillPerkTreeNode/BGSSkillPerkTreeNode_p2.cpp, src/shared/tesforms/BGSSkillPerkTreeNode/BGSSkillPerkTreeNode_p3.cpp, src/shared/tesforms/BGSSkillPerkTreeNode/BGSSkillPerkTreeNode_p4.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ActorValueInfo;
struct BGSPerk;
struct BGSSkillPerkTreeNode;

struct Struct_140446550;  // classhdr: method type
struct Struct_1404466b0;  // classhdr: method type
struct Struct_140645710;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct Struct_1409812b0;  // classhdr: method type
struct Struct_140446460;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct BGSSkillPerkTreeNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSSkillPerkTreeNode* self, unsigned int flags);
};
static_assert(sizeof(BGSSkillPerkTreeNode_vtbl) == 0x8, "BGSSkillPerkTreeNode vtable");

struct BGSSkillPerkTreeNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSkillPerkTreeNode();             // slot 000

    // flat union member was: const BGSSkillPerkTreeNode_vtbl* vtbl;        // classhdr: vtable access

    uint32_t index;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    clib::BSTArray<BGSSkillPerkTreeNode*> children; // 10  BSTArray<BGSSkillPerkTreeNode*>
    clib::BSTArray<BGSSkillPerkTreeNode*> parents; // 28  BSTArray<BGSSkillPerkTreeNode*>
    BGSPerk* perk;                            // 40
    uint32_t unk48;                           // 48  std::uint32_t
    uint32_t perkGridX;                       // 4C  std::uint32_t
    uint32_t perkGridY;                       // 50  std::uint32_t
    uint32_t unk54;                           // 54  std::uint32_t
    ActorValueInfo* associatedSkill;          // 58
    float horizontalPosition;                 // 60
    float verticalPosition;                   // 64

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned ForEachNode(Struct_140446550* walker /* src: GUESS (high) */); // sub_140446550
    SKD_METHOD unsigned int TraverseTree(Struct_1404466b0* set /* src: GUESS (low) */); // sub_1404466b0
    __declspec(noinline) BGSSkillPerkTreeNode* Construct(int id /* src: GUESS (medium) */, ActorValueInfo* owner /* src: GUESS (medium) */);           // sub_140446920
    SKD_METHOD BGSSkillPerkTreeNode* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140446e50
    __declspec(noinline) void Destruct();                         // sub_140645320
    SKD_METHOD void LinkChildren(Struct_140645710* formArray /* src: GUESS (low) */); // sub_140645710
    SKD_METHOD BGSPerk* InitItem(TESForm* form /* src: GUESS (high) */);              // sub_140645aa0
    SKD_METHOD int ForEachNode_812b0(Struct_1409812b0* set /* src: GUESS (medium) */); // sub_1409812b0
    SKD_METHOD void AddUniqueToArray(BGSSkillPerkTreeNode* item /* src: GUESS (medium) */); // sub_1406453c0
    SKD_METHOD unsigned int VisitNodeRecursive(Struct_140446460* visited__p); // sub_140446460
    SKD_METHOD void sub_140645480(BGSSkillPerkTreeNode* objB /* src: GUESS (low) */); // sub_140645480
    SKD_METHOD unsigned char Load(TESFile* file /* src: GUESS (high) */);           // sub_140645790
};

static_assert(sizeof(BGSSkillPerkTreeNode) == 0x68, "BGSSkillPerkTreeNode layout");
static_assert(offsetof(BGSSkillPerkTreeNode, index) == 0x08, "BGSSkillPerkTreeNode layout");
static_assert(offsetof(BGSSkillPerkTreeNode, unk0C) == 0x0C, "BGSSkillPerkTreeNode layout");
static_assert(offsetof(BGSSkillPerkTreeNode, children) == 0x10, "BGSSkillPerkTreeNode layout");
static_assert(offsetof(BGSSkillPerkTreeNode, parents) == 0x28, "BGSSkillPerkTreeNode layout");
static_assert(offsetof(BGSSkillPerkTreeNode, perk) == 0x40, "BGSSkillPerkTreeNode layout");
static_assert(offsetof(BGSSkillPerkTreeNode, unk48) == 0x48, "BGSSkillPerkTreeNode layout");
static_assert(offsetof(BGSSkillPerkTreeNode, perkGridX) == 0x4C, "BGSSkillPerkTreeNode layout");
static_assert(offsetof(BGSSkillPerkTreeNode, perkGridY) == 0x50, "BGSSkillPerkTreeNode layout");
static_assert(offsetof(BGSSkillPerkTreeNode, unk54) == 0x54, "BGSSkillPerkTreeNode layout");
static_assert(offsetof(BGSSkillPerkTreeNode, associatedSkill) == 0x58, "BGSSkillPerkTreeNode layout");
static_assert(offsetof(BGSSkillPerkTreeNode, horizontalPosition) == 0x60, "BGSSkillPerkTreeNode layout");
static_assert(offsetof(BGSSkillPerkTreeNode, verticalPosition) == 0x64, "BGSSkillPerkTreeNode layout");
