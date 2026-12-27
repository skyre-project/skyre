// BGSDestructibleObjectForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSDestructibleObjectForm/BGSDestructibleObjectForm.cpp, src/shared/tesforms/BGSDestructibleObjectForm/BGSDestructibleObjectForm_p2.cpp;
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
struct DestructibleObjectData;
struct BGSDestructibleObjectForm;

struct TESFile;  // classhdr: method type
struct ScrollItem;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct TESObjectACTI;  // classhdr: method type
struct BGSDestructibleObjectForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSDestructibleObjectForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSDestructibleObjectForm* self);
    /* 002 */ void (*ClearDataComponent)(BGSDestructibleObjectForm* self);
    /* 003 */ void (*CopyComponent)(BGSDestructibleObjectForm* self, BaseFormComponent* rhs);
};
static_assert(sizeof(BGSDestructibleObjectForm_vtbl) == 0x20, "BGSDestructibleObjectForm vtable");

struct TESForm;  // classhdr: method type
struct BSRangeNode;  // classhdr: method type
struct BGSDebris;  // classhdr: method type
struct TESBoundObject;  // classhdr: method type
struct QueuedFile;  // classhdr: method type
struct BGSDestructibleObjectForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSDestructibleObjectForm();        // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401d2750
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401d2760
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* rhs) override; // slot 003  sub_1401d2af0

    // flat union member was: const BGSDestructibleObjectForm_vtbl* vtbl;   // classhdr: vtable access

    DestructibleObjectData* data;             // 08

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_1401d26f0
    SKD_METHOD __int64 ClearDataComponent_1401d2760();  // sub_1401d2760
    SKD_METHOD void LoadChunk(TESFile* rec);            // sub_1401d2790
    SKD_METHOD void ResolveDestructionStages(ScrollItem* form /* src: GUESS (medium) */); // sub_1401d2dc0
    SKD_METHOD char UpdateCurrentDamageStage(TESObjectREFR* ref /* src: GUESS (high) */, bool fallback /* src: GUESS (medium) */); // sub_1401d4cb0
    SKD_METHOD BGSDestructibleObjectForm* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1401d67f0
    SKD_METHOD void* PreloadReplacementModels(TESObjectACTI* owner /* src: GUESS (low) */); // sub_1401d5ac0
    SKD_METHOD void* AllocateStages(unsigned char count /* src: GUESS (high) */);     // sub_1401d2fc0
    static SKD_METHOD long long GetModelSwapIndex(TESForm* self, void* target__p); // sub_1401d35c0
    static SKD_METHOD long long GetModelSwap(TESForm* self, int fileIndex /* src: GUESS (low) */); // sub_1401d3620
    SKD_METHOD void DamageObject(TESObjectREFR* ref, float dmg, bool noChain); // sub_1401d36e0
    SKD_METHOD int SpawnDebrisAtDebrisNodes(BSRangeNode* obj /* src: GUESS (medium) */, BGSDebris* sink /* src: GUESS (low) */, char flag /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, unsigned param /* src: GUESS (low) */); // sub_1401d4880
    static SKD_METHOD void UpdateDamageStageNodes(TESObjectREFR* self, unsigned int flag /* src: GUESS (medium) */); // sub_1401d4ae0
    SKD_METHOD void ApplyTerminalDamage(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_1401d4dd0
    static SKD_METHOD bool RemoveDestructibleObject(TESObjectREFR* self); // sub_1401d5530
    SKD_METHOD void QueueFiles(TESBoundObject* ctx /* src: GUESS (low) */, unsigned prio /* src: GUESS (medium) */, QueuedFile* arg /* src: GUESS (low) */); // sub_1401d5820
    static SKD_METHOD unsigned int GetSelfDamage(TESObjectREFR* self, float percent /* src: GUESS (medium) */); // sub_1401d6010
    static SKD_METHOD void SetSelfDamage(TESObjectREFR* self, unsigned int mode /* src: GUESS (low) */); // sub_1401d60f0
    static SKD_METHOD void ClearDestruction(TESObjectREFR* self); // sub_1401d61a0
    SKD_METHOD unsigned long long GetMaxHealth(char* obj /* src: GUESS (medium) */); // sub_1401d3690
    static SKD_METHOD unsigned long long CalcDestructionStage(TESObjectREFR* self); // sub_1401d5580
    SKD_METHOD void* AddStage(char* entry /* src: GUESS (medium) */); // sub_1401d31e0
    static SKD_METHOD bool IsDestructible(TESBoundObject* self); // sub_1401d3420
    static SKD_METHOD unsigned int GetObjectHealth(TESForm* apForm /* name src: FO4_PDB */); // sub_1401d3460
    static SKD_METHOD unsigned char HideSmallDebris(void* refr__p); // sub_1401d56a0
    SKD_METHOD float CalculateDangerousExplosionTerminalTime(unsigned char level /* src: GUESS (low) */, float threshold /* src: GUESS (low) */, float limit /* src: GUESS (low) */, void* outEntry__p); // sub_1401d5ec0
    SKD_METHOD long long ClearStages();                 // sub_1401d63b0
    SKD_METHOD void RemoveStage(unsigned int index /* src: GUESS (high) */); // sub_1401d32f0
};

static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm layout");
static_assert(offsetof(BGSDestructibleObjectForm, data) == 0x08, "BGSDestructibleObjectForm layout");
