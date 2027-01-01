// TESLeveledList -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESLeveledList/TESLeveledList.cpp, src/shared/tesforms/TESLeveledList/TESLeveledList_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BaseFormComponent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BaseFormComponent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BaseFormComponent.h"

struct BaseFormComponent;
struct TESGlobal;
struct TESLeveledList;

struct TESObjectREFR;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct TESBoundObject;  // classhdr: method type
struct Opaque_1401e9610_removed__p;  // classhdr: method type
struct TESLevCharacter;  // classhdr: method type
struct TESLeveledList_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESLeveledList* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESLeveledList* self);
    /* 002 */ void (*ClearDataComponent)(TESLeveledList* self);
    /* 003 */ void (*CopyComponent)(TESLeveledList* self, BaseFormComponent* rhs);
    /* 004 */ uint8_t (*GetChanceNone)(TESLeveledList* self);
    /* 005 */ bool (*GetMultCalc)(TESLeveledList* self);
    /* 006 */ int32_t (*GetLevDifferenceMax)(TESLeveledList* self);
    /* 007 */ void* GetCanContainFormsOfType;
};
static_assert(sizeof(TESLeveledList_vtbl) == 0x40, "TESLeveledList vtable");

struct ContainerEntryRecord;  // classhdr: method type
struct TESLeveledList : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESLeveledList();                   // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  retail: sub_1401e8850
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401e8870
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* rhs) override; // slot 003  sub_1401e9ae0
    virtual uint8_t GetChanceNone();                    // slot 004
    virtual SKD_METHOD bool GetMultCalc();              // slot 005  sub_1401e88f0
    virtual int32_t GetLevDifferenceMax();              // slot 006
    virtual void GetCanContainFormsOfType();            // slot 007  signature unknown

    // flat union member was: const TESLeveledList_vtbl* vtbl;              // classhdr: vtable access

    clib::BV_TESLeveledList_entries entries;  // 08  SimpleArray<LEVELED_OBJECT> (view: our accesses)
    int8_t chanceNone;                        // 10  std::int8_t
    uint8_t llFlags;                          // 11  Flag
    uint8_t numEntries;                       // 12  std::uint8_t
    uint8_t scriptAddedCount;                 // 13  std::uint8_t  // src: GUESS (confidence: high) (grown by AddScriptAddedLeveledObject; loop bound over the pointer array)
    uint32_t pad14;                           // 14  std::uint32_t
    void* scriptAddedEntries;                 // 18  // src: GUESS (confidence: high) (array of entry pointers that AddScriptAddedLeveledObject reallocates)
    TESGlobal* chanceGlobal;                  // 20

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** Destruct();                       // sub_1401e8810
    __declspec(noinline) void ClearEntries();                     // sub_1401e8970
    SKD_METHOD void CalculateCurrentFormListForRef(TESObjectREFR* ref /* src: GUESS (medium) */, void* outForms /* src: GUESS (low) */); // sub_1401e9530
    SKD_METHOD void AddScriptAddedLeveledObject(TESForm* form /* src: GUESS (high) */, unsigned short level /* src: GUESS (low) */, unsigned short quantity /* src: GUESS (low) */, TESForm* itemForm /* src: GUESS (low) */); // sub_1401ea230
    SKD_METHOD void SaveGame(char* stream /* src: GUESS (medium) */);    // sub_1401ea3a0
    SKD_METHOD void LoadGame(char* stream__p /* src: GUESS (medium) */);              // sub_1401ea490
    __declspec(noinline) TESLeveledList* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401ea760
    SKD_METHOD char* AddLeveledObject(unsigned short key /* src: GUESS (medium) */, unsigned short aux /* src: GUESS (low) */, TESBoundObject* value /* src: GUESS (medium) */, long long extra /* src: GUESS (medium) */); // sub_1401e8a60
    SKD_METHOD void CalculateCurrentForm(unsigned short level, long long* out_item, short* out_n, long long* out_aux, char recurse, int mode, char clampToPlayer); // sub_1401e8d20
    SKD_METHOD void CalculateCurrentFormList(unsigned short reqLevel /* src: GUESS (medium) */, unsigned short count /* src: GUESS (medium) */, long long outList /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_1401e90f0
    SKD_METHOD void RemoveArrayIndices(Opaque_1401e9610_removed__p* removed__p); // sub_1401e9610
    SKD_METHOD TESGlobal* ResolveEntries(TESLevCharacter* loadCtx /* src: GUESS (low) */); // sub_1401e9d60
    SKD_METHOD int GetChanceNone_1401e8880();           // sub_1401e8880
    SKD_METHOD void SetChanceNone(unsigned char b);     // sub_1401e88a0
    SKD_METHOD void AppendPointerToScriptAddedList(void* value__p); // sub_1401e97f0
    static SKD_METHOD void AddCalcedObject(void* self__p, TESBoundObject* form /* src: GUESS (high) */, int count /* src: GUESS (high) */, ContainerEntryRecord* extra /* src: GUESS (medium) */); // sub_1401e98e0
    static SKD_METHOD void CombineCalcedObjects(void* self__p, void* list__p); // sub_1401e9a80
    static SKD_METHOD void* GetFormAsLeveledList(void* a1__p); // sub_1401e9fc0
    SKD_METHOD void RemoveAllScriptAddedLeveledObjects(); // sub_1401e9ff0
    SKD_METHOD bool TestLlFlagsBit2();                  // sub_1401e8930
    SKD_METHOD void Revert(char* b);                    // sub_1401ea6f0
};

static_assert(sizeof(TESLeveledList) == 0x28, "TESLeveledList layout");
static_assert(offsetof(TESLeveledList, entries) == 0x08, "TESLeveledList layout");
static_assert(offsetof(TESLeveledList, chanceNone) == 0x10, "TESLeveledList layout");
static_assert(offsetof(TESLeveledList, llFlags) == 0x11, "TESLeveledList layout");
static_assert(offsetof(TESLeveledList, numEntries) == 0x12, "TESLeveledList layout");
static_assert(offsetof(TESLeveledList, scriptAddedCount) == 0x13, "TESLeveledList layout");
static_assert(offsetof(TESLeveledList, pad14) == 0x14, "TESLeveledList layout");
static_assert(offsetof(TESLeveledList, scriptAddedEntries) == 0x18, "TESLeveledList layout");
static_assert(offsetof(TESLeveledList, chanceGlobal) == 0x20, "TESLeveledList layout");
