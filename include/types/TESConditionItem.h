// TESConditionItem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESConditionItem.cpp, src/shared/tesforms/TESConditionItem_p2.cpp, src/shared/tesforms/TESConditionItem_p3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct Struct_1404a7690;  // classhdr: method type
struct Struct_1404a7390;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct Actor;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct TESConditionItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    TESConditionItem* next;                   // 00
    clib::CONDITION_ITEM_DATA data;           // 08  CONDITION_ITEM_DATA

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned char Copy(Struct_1404a7690* src /* src: GUESS (high) */); // sub_1404a7690
    SKD_METHOD float GetComparisonValue();              // sub_1404a7a30
    SKD_METHOD unsigned char IsTrue(char* ctx /* src: GUESS (medium) */); // sub_1404a7b10
    SKD_METHOD Struct_1404a7390* Construct();           // sub_1404a7390
    SKD_METHOD void InitItem(TESForm* dataCtx /* src: GUESS (low) */);       // sub_1404a7590
    SKD_METHOD bool Compare(TESConditionItem* apCompare /* name src: FO4_PDB */);       // sub_1404a76e0
    SKD_METHOD long long IsTrue(Actor* ctx /* src: GUESS (low) */, Actor* param /* src: GUESS (low) */);           // sub_1404a7ae0
    SKD_METHOD void Load(TESFile* apFile /* name src: FO4_PDB */); // sub_1404a73f0
};

static_assert(sizeof(TESConditionItem) == 0x38, "TESConditionItem layout");
static_assert(offsetof(TESConditionItem, next) == 0x00, "TESConditionItem layout");
static_assert(offsetof(TESConditionItem, data) == 0x08, "TESConditionItem layout");
