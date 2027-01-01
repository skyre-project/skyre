// TESCondition -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESCondition/TESCondition.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESConditionItem;

struct ConditionEvalContext;  // classhdr: method type
struct Opaque_1403ba390_ctx;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct Opaque_14048a490_ctx;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct TESCondition {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    TESConditionItem* head;                   // 00

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool EvaluateChain(ConditionEvalContext* record__p /* src: GUESS (medium) */, Opaque_1403ba390_ctx* ctx); // sub_1403ba390
    SKD_METHOD void CopyFrom(void** src /* src: GUESS (medium) */); // sub_1403e1c70
    SKD_METHOD void Load(TESFile* apFile /* name src: FO4_PDB */);          // sub_1404a6870
    SKD_METHOD __int64 InitItem(TESForm* apOwner /* name src: FO4_PDB */);     // sub_1404a6940
    __declspec(noinline) void Copy(char** srcList /* src: GUESS (medium) */, Opaque_14048a490_ctx* ctx /* src: GUESS (low) */); // sub_1404a6ab0
    SKD_METHOD unsigned int IsTrue(TESObjectREFR* ref /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (low) */); // sub_1404a6e20
    SKD_METHOD bool EvaluateConditionList(char* ctx__p /* src: GUESS (medium) */); // sub_1404a6fa0
    SKD_METHOD char Compare(void* apCompare__p);        // sub_1404a6ba0
    SKD_METHOD bool IsTrue(ConditionEvalContext* context /* src: GUESS (medium) */);             // sub_1404a6e70
    SKD_METHOD char LoadCompact(TESFile* file /* src: GUESS (high) */); // sub_1404a6980
    SKD_METHOD void ClearAllConditionItems();           // sub_1404a6d90
    SKD_METHOD void* ForceTrailingAnd();                // sub_1404a6df0
    SKD_METHOD void Destruct_1404a6810();               // sub_1404a6810
    SKD_METHOD void* RemoveConditionItem(void** target /* src: GUESS (medium) */); // sub_1404a6c70
};

static_assert(sizeof(TESCondition) == 0x8, "TESCondition layout");
static_assert(offsetof(TESCondition, head) == 0x00, "TESCondition layout");
