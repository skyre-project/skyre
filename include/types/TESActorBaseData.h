// TESActorBaseData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESActorBaseData/TESActorBaseData.cpp, src/shared/tesforms/TESActorBaseData/TESActorBaseData_p2.cpp, src/shared/tesforms/TESActorBaseData/TESActorBaseData_p3.cpp;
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

struct BGSVoiceType;
struct BaseFormComponent;
struct TESForm;
struct TESLevItem;
struct TESActorBaseData;

struct TESNPC;  // classhdr: method type
struct TESFaction;  // classhdr: method type
struct TESActorBaseData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESActorBaseData* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESActorBaseData* self);
    /* 002 */ void (*ClearDataComponent)(TESActorBaseData* self);
    /* 003 */ void (*CopyComponent)(TESActorBaseData* self, BaseFormComponent* rhs);
    /* 004 */ void (*CopyFromTemplateForms)(TESActorBaseData* self, void* templateForms);
    /* 005 */ bool (*GetIsGhost)(TESActorBaseData* self);
    /* 006 */ bool (*GetInvulnerable)(TESActorBaseData* self);
    /* 007 */ void* GetNoPersuasion;  // src: LE_MAP
    /* 008 */ BGSVoiceType* (*GetVoiceType)(TESActorBaseData* self);
};
static_assert(sizeof(TESActorBaseData_vtbl) == 0x48, "TESActorBaseData vtable");

struct TESActorBaseData : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESActorBaseData();                 // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  retail: sub_1401dc5e0
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401dc630
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1401dc660
    virtual void CopyFromTemplateForms(void* templateForms); // slot 004
    virtual SKD_METHOD bool GetIsGhost();               // slot 005  sub_1401de5d0
    virtual bool GetInvulnerable();                     // slot 006
    virtual void GetNoPersuasion();                     // slot 007  signature unknown
    virtual SKD_METHOD BGSVoiceType* GetVoiceType();    // slot 008  sub_1401de5f0

    // flat union member was: const TESActorBaseData_vtbl* vtbl;            // classhdr: vtable access

    clib::ACTOR_BASE_DATA actorData;          // 08  ACTOR_BASE_DATA
    TESLevItem* deathItem;                    // 20
    BGSVoiceType* voiceType;                  // 28
    TESForm* baseTemplateForm;                // 30
    uint32_t changeFlags;                     // 38  std::uint32_t
    uint32_t pad3C;                           // 3C  std::uint32_t
    clib::BSTArray<clib::FACTION_RANK> factions; // 40  BSTArray<FACTION_RANK>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_1401dc4c0
    SKD_METHOD void ClearFactions();                    // sub_1401dc630
    SKD_METHOD __int64 CopyComponent(TESNPC* apCopyFC /* name src: FO4_PDB */);           // sub_1401dc660
    SKD_METHOD void SetFlagBit(unsigned int flagMask /* src: GUESS (high) */, char setValue /* src: GUESS (high) */, char notifyOwner /* src: GUESS (low) */); // sub_1401dd2c0
    SKD_METHOD uint16_t func();                         // sub_1401dd3b0
    SKD_METHOD long long SaveGame(char* obj /* src: GUESS (medium) */); // sub_1401dda10
    SKD_METHOD void LoadGame(char* loadBuffer /* src: GUESS (medium) */); // sub_1401ddaf0
    SKD_METHOD unsigned char HasUnflaggedFactionEntry(TESFaction* key); // sub_1401ddf00
    __declspec(noinline) TESActorBaseData* DeletingDtor(unsigned int flags /* src: GUESS (high) */);  // sub_1401de460
    SKD_METHOD unsigned char GetFactionRank(TESFaction* target /* src: GUESS (high) */, bool strict /* src: GUESS (medium) */);    // sub_1401dd650
    __declspec(noinline) void** Destruct();                       // sub_1401dc550
    SKD_METHOD void InitComponent(TESNPC* ctx);         // sub_1401dc840
    SKD_METHOD void CalcTemplateForRef(void** ref, bool keepState); // sub_1401dcba0
    static SKD_METHOD TESForm* CreateTemplateActorBase(TESNPC* self, TESNPC* baseTemplate /* src: GUESS (medium) */); // sub_1401dcf40
    static SKD_METHOD char HasCircularTemplateHierarchy(void* form__p); // sub_1401dd010
    SKD_METHOD int GetFactionReaction(void* listOwnerB__p, int* outSlot /* src: GUESS (low) */); // sub_1401dd510
    SKD_METHOD void SetFactionRank(TESFaction* key /* src: GUESS (medium) */, unsigned char val /* src: GUESS (medium) */); // sub_1401dd700
    SKD_METHOD void SetPCFactionFlags(int mode);        // sub_1401dddd0
    SKD_METHOD bool GetTemplateUseFlag(int bit);        // sub_1401dcaf0
    SKD_METHOD void ClearFactions_1401ddf90();          // sub_1401ddf90
    SKD_METHOD void AddChangeFlags(char* b);            // sub_1401dd9f0
};

static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData layout");
static_assert(offsetof(TESActorBaseData, actorData) == 0x08, "TESActorBaseData layout");
static_assert(offsetof(TESActorBaseData, deathItem) == 0x20, "TESActorBaseData layout");
static_assert(offsetof(TESActorBaseData, voiceType) == 0x28, "TESActorBaseData layout");
static_assert(offsetof(TESActorBaseData, baseTemplateForm) == 0x30, "TESActorBaseData layout");
static_assert(offsetof(TESActorBaseData, changeFlags) == 0x38, "TESActorBaseData layout");
static_assert(offsetof(TESActorBaseData, pad3C) == 0x3C, "TESActorBaseData layout");
static_assert(offsetof(TESActorBaseData, factions) == 0x40, "TESActorBaseData layout");
