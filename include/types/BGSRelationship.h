// BGSRelationship -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSRelationship/BGSRelationship.cpp, src/shared/tesforms/BGSRelationship/BGSRelationship_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/TESForm.h"

struct BGSAssociationType;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESNPC;
struct TESObjectREFR;
struct BGSRelationship;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct BGSRelationship_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSRelationship* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSRelationship* self);
    /* 002 */ void (*ClearDataComponent)(BGSRelationship* self);
    /* 003 */ void (*CopyComponent)(BGSRelationship* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSRelationship* self);
    /* 005 */ void (*ClearData)(BGSRelationship* self);
    /* 006 */ bool (*Load)(BGSRelationship* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSRelationship* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSRelationship* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSRelationship* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSRelationship* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSRelationship* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSRelationship* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSRelationship* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSRelationship* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSRelationship* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSRelationship* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSRelationship* self, void* buf);
    /* 012 */ void (*Revert)(BGSRelationship* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSRelationship* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSRelationship* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSRelationship* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSRelationship* self);
    /* 018 */ bool (*GetRandomAnim)(BGSRelationship* self);
    /* 019 */ bool (*GetPlayable)(BGSRelationship* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSRelationship* self);
    /* 01B */ bool (*GetDangerous)(BGSRelationship* self);
    /* 01C */ bool (*QHasCurrents)(BGSRelationship* self);
    /* 01D */ bool (*GetObstacle)(BGSRelationship* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSRelationship* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSRelationship* self);
    /* 020 */ bool (*GetMustUpdate)(BGSRelationship* self);
    /* 021 */ void (*SetOnLocalMap)(BGSRelationship* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSRelationship* self);
    /* 023 */ void (*SetDelete)(BGSRelationship* self, bool set);
    /* 024 */ void (*SetAltered)(BGSRelationship* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSRelationship* self);
    /* 026 */ void (*LoadObjectBound)(BGSRelationship* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSRelationship* self);
    /* 028 */ bool (*IsObject)(BGSRelationship* self);
    /* 029 */ bool (*IsMagicItem)(BGSRelationship* self);
    /* 02A */ bool (*IsWater)(BGSRelationship* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSRelationship* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSRelationship* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSRelationship* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSRelationship* self, void* tag);
    /* 02F */ void (*Copy)(BGSRelationship* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSRelationship* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSRelationship* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSRelationship* self);
    /* 033 */ bool (*SetFormEditorID)(BGSRelationship* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSRelationship* self);
    /* 035 */ bool (*IsParentFormTree)(BGSRelationship* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSRelationship* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSRelationship* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSRelationship* self);
    /* 03A */ bool (*QAvailableInGame)(BGSRelationship* self);
};
static_assert(sizeof(BGSRelationship_vtbl) == 0x1D8, "BGSRelationship vtable");

struct BGSRelationship : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSRelationship();                  // slot 000
    virtual void InitializeData() override;             // slot 004  retail: sub_1403a46b0
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_1403a46d0
    virtual void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00E  retail: sub_1403a4f30
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00F  sub_1403a4fc0
    virtual void InitLoadGame(BGSLoadFormBuffer* buf) override; // slot 010  retail: sub_1403a5140
    virtual void InitItemImpl() override;               // slot 013  retail: sub_1403a48c0

    // flat union member was: const BGSRelationship_vtbl* vtbl;             // classhdr: vtable access

    TESNPC* npc1;                             // 20
    TESNPC* npc2;                             // 28
    BGSAssociationType* assocType;            // 30
    uint8_t level;                            // 38  REX::TEnumSet<RELATIONSHIP_LEVEL, std::uint8_t>
    uint8_t unk39;                            // 39  std::uint8_t
    uint8_t unk3A;                            // 3A  std::uint8_t
    uint8_t flags;                            // 3B  REX::TEnumSet<Flag, std::uint8_t>
    uint32_t pad3C;                           // 3C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* Construct_1403a4580();        // sub_1403a4580
    SKD_METHOD BGSRelationship* Construct_1403a45c0(TESNPC* npc1 /* src: GUESS (medium) */); // sub_1403a45c0
    SKD_METHOD void** Destruct();                       // sub_1403a4610
    SKD_METHOD long long InitItemImpl_1403a48c0();      // sub_1403a48c0
    SKD_METHOD unsigned long long SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */);           // sub_1403a4f30
    SKD_METHOD void InitLoadGame();                     // sub_1403a5140
    SKD_METHOD BGSRelationship* GetRelationship(TESBoundObject* otherForm /* src: GUESS (medium) */); // sub_1403a5290
    SKD_METHOD BGSRelationship* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1403a5680
    SKD_METHOD unsigned long long GetChildAssociationLabel(); // sub_1403a4b30
    SKD_METHOD void* FindOrCreateRelationship(BGSRelationship* rhs /* src: GUESS (low) */, int mode /* src: GUESS (low) */); // sub_1403a4c00
    SKD_METHOD unsigned char Erase(unsigned long long* key /* src: GUESS (high) */); // sub_1403a59c0
    SKD_METHOD unsigned long long GetParentAssociationLabel(); // sub_1403a4af0
    SKD_METHOD void ClearNpcEntries();                  // sub_1403a5580
    SKD_METHOD bool GetFamilyRelationship();            // sub_1403a4b80
    static SKD_METHOD int NumericValueToRelationship(int key /* src: GUESS (medium) */); // sub_1403a4ba0
    static SKD_METHOD unsigned int GetRelationshipLevel(TESNPC* apNPC1 /* name src: FO4_PDB */, TESNPC* b); // sub_1403a4e00
    static SKD_METHOD unsigned GetRelationshipLevelValue(TESNPC* apNPC1 /* name src: FO4_PDB */, TESNPC* apNPC2 /* name src: FO4_PDB */); // sub_1403a4e30
    static SKD_METHOD int GetRelationshipFavorPointsValue(TESNPC* apNPC1 /* name src: FO4_PDB */, TESNPC* apNPC2 /* name src: FO4_PDB */); // sub_1403a4e80
    static SKD_METHOD uint32_t GetFavorPointsValue(int favorIndex /* src: GUESS (high) */); // sub_1403a4f10
    SKD_METHOD uint32_t GetRelationshipLevel_1403a4a80(); // sub_1403a4a80
};

static_assert(sizeof(BGSRelationship) == 0x40, "BGSRelationship layout");
static_assert(offsetof(BGSRelationship, sourceFiles) == 0x08, "BGSRelationship layout");
static_assert(offsetof(BGSRelationship, formFlags) == 0x10, "BGSRelationship layout");
static_assert(offsetof(BGSRelationship, formID) == 0x14, "BGSRelationship layout");
static_assert(offsetof(BGSRelationship, inGameFormFlags) == 0x18, "BGSRelationship layout");
static_assert(offsetof(BGSRelationship, formType) == 0x1A, "BGSRelationship layout");
static_assert(offsetof(BGSRelationship, pad1B) == 0x1B, "BGSRelationship layout");
static_assert(offsetof(BGSRelationship, pad1C) == 0x1C, "BGSRelationship layout");
static_assert(offsetof(BGSRelationship, npc1) == 0x20, "BGSRelationship layout");
static_assert(offsetof(BGSRelationship, npc2) == 0x28, "BGSRelationship layout");
static_assert(offsetof(BGSRelationship, assocType) == 0x30, "BGSRelationship layout");
static_assert(offsetof(BGSRelationship, level) == 0x38, "BGSRelationship layout");
static_assert(offsetof(BGSRelationship, unk39) == 0x39, "BGSRelationship layout");
static_assert(offsetof(BGSRelationship, unk3A) == 0x3A, "BGSRelationship layout");
static_assert(offsetof(BGSRelationship, flags) == 0x3B, "BGSRelationship layout");
static_assert(offsetof(BGSRelationship, pad3C) == 0x3C, "BGSRelationship layout");
