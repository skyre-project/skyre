// BGSRagdoll -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSRagdoll/BGSRagdoll.cpp, src/shared/tesforms/BGSRagdoll/BGSRagdoll_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESModel at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESModel=20
// inherit.py: was __vftable_TESModel_ -> the vtable pointer of base TESModel at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESModel.h"

struct BGSBodyPartData;
struct BaseFormComponent;
struct TESActorBase;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSRagdoll;

struct BGSRagdoll_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSRagdoll* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSRagdoll* self);
    /* 002 */ void (*ClearDataComponent)(BGSRagdoll* self);
    /* 003 */ void (*CopyComponent)(BGSRagdoll* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSRagdoll* self);
    /* 005 */ void (*ClearData)(BGSRagdoll* self);
    /* 006 */ bool (*Load)(BGSRagdoll* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSRagdoll* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSRagdoll* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSRagdoll* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSRagdoll* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSRagdoll* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSRagdoll* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSRagdoll* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSRagdoll* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSRagdoll* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSRagdoll* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSRagdoll* self, void* buf);
    /* 012 */ void (*Revert)(BGSRagdoll* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSRagdoll* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSRagdoll* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSRagdoll* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSRagdoll* self);
    /* 018 */ bool (*GetRandomAnim)(BGSRagdoll* self);
    /* 019 */ bool (*GetPlayable)(BGSRagdoll* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSRagdoll* self);
    /* 01B */ bool (*GetDangerous)(BGSRagdoll* self);
    /* 01C */ bool (*QHasCurrents)(BGSRagdoll* self);
    /* 01D */ bool (*GetObstacle)(BGSRagdoll* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSRagdoll* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSRagdoll* self);
    /* 020 */ bool (*GetMustUpdate)(BGSRagdoll* self);
    /* 021 */ void (*SetOnLocalMap)(BGSRagdoll* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSRagdoll* self);
    /* 023 */ void (*SetDelete)(BGSRagdoll* self, bool set);
    /* 024 */ void (*SetAltered)(BGSRagdoll* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSRagdoll* self);
    /* 026 */ void (*LoadObjectBound)(BGSRagdoll* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSRagdoll* self);
    /* 028 */ bool (*IsObject)(BGSRagdoll* self);
    /* 029 */ bool (*IsMagicItem)(BGSRagdoll* self);
    /* 02A */ bool (*IsWater)(BGSRagdoll* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSRagdoll* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSRagdoll* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSRagdoll* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSRagdoll* self, void* tag);
    /* 02F */ void (*Copy)(BGSRagdoll* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSRagdoll* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSRagdoll* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSRagdoll* self);
    /* 033 */ bool (*SetFormEditorID)(BGSRagdoll* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSRagdoll* self);
    /* 035 */ bool (*IsParentFormTree)(BGSRagdoll* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSRagdoll* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSRagdoll* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSRagdoll* self);
    /* 03A */ bool (*QAvailableInGame)(BGSRagdoll* self);
};
static_assert(sizeof(BGSRagdoll_vtbl) == 0x1D8, "BGSRagdoll vtable");

struct BGSRagdoll : public TESForm, public TESModel {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSRagdoll();                       // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_14039dbd0
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_14039de90
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_14039e0a0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14039e610

    // flat union member was: const BGSRagdoll_vtbl* vtbl;                  // classhdr: vtable access

    uint64_t unk048;                          // 48  std::uint64_t
    uint64_t unk050;                          // 50  std::uint64_t
    uint8_t unk58;                            // 58  std::uint8_t
    unsigned char _pad_59[0x3];
    uint32_t unk5C;                           // 5C  std::uint32_t
    uint32_t unk60;                           // 60  std::uint32_t
    uint32_t unk64;                           // 64  std::uint32_t
    uint32_t unk68;                           // 68  std::uint32_t
    uint32_t unk6C;                           // 6C  std::uint32_t
    uint32_t unk70;                           // 70  std::uint32_t
    uint32_t unk74;                           // 74  std::uint32_t
    uint32_t unk78;                           // 78  std::uint32_t
    uint32_t unk7C;                           // 7C  std::uint32_t
    uint32_t unk80;                           // 80  std::uint32_t
    uint32_t unk84;                           // 84  std::uint32_t
    uint32_t unk88;                           // 88  std::uint32_t
    uint32_t unk8C;                           // 8C  std::uint32_t
    uint32_t unk90;                           // 90  std::uint32_t
    uint32_t unk94;                           // 94  std::uint32_t
    clib::BSTArray<void*> unk098;             // 98  BSTArray<void*>
    uint8_t unkB0;                            // B0  std::uint8_t
    unsigned char _pad_B1[0x3];
    uint32_t unkB4;                           // B4  std::uint32_t
    unsigned char _pad_B8[0x4];
    uint32_t unkBC;                           // BC  std::uint32_t
    unsigned char _pad_C0[0x4];
    uint32_t unkC4;                           // C4  std::uint32_t
    uint32_t unkC8;                           // C8  std::uint32_t
    uint32_t unkCC;                           // CC  std::uint32_t
    clib::BSTArray<void*> unk0D0;             // D0  BSTArray<void*>
    clib::BSTArray<void*> unk0E8;             // E8  BSTArray<void*>
    uint8_t unk100;                           // 100  std::uint8_t
    unsigned char _pad_101[0x7];
    clib::BSTArray<void*> unk108;             // 108  BSTArray<void*>
    clib::BSTArray<void*> unk120;             // 120  BSTArray<void*>
    uint8_t unk138;                           // 138  std::uint8_t
    unsigned char _pad_139[0x7];
    clib::BSTArray<void*> unk140;             // 140  BSTArray<void*>
    clib::BSTArray<void*> unk158;             // 158  BSTArray<void*>
    uint8_t unk170;                           // 170  std::uint8_t
    unsigned char _pad_171[0x7];
    clib::BSString unk178;                    // 178  BSString
    uint16_t unk188;                          // 188  std::uint16_t
    uint16_t unk18A;                          // 18A  std::uint16_t
    uint16_t unk18C;                          // 18C  std::uint16_t
    uint8_t unk18E;                           // 18E  std::uint8_t
    unsigned char _pad_18F[0x1];
    uint32_t unk190;                          // 190  std::uint32_t
    uint32_t unk194;                          // 194  std::uint32_t
    uint32_t unk198;                          // 198  std::uint32_t
    uint32_t unk19C;                          // 19C  std::uint32_t
    uint64_t unk1A0;                          // 1A0  std::uint64_t
    BGSBodyPartData* bodyPartData;            // 1A8  // src: GUESS (confidence: medium) +0x1A8 (old: unk1A8)
    TESActorBase* actorBase;                  // 1B0  // src: GUESS (confidence: medium) +0x1B0 (old: unk1B0)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_14039d8d0
    SKD_METHOD void Destruct();                         // sub_14039daf0
    SKD_METHOD unsigned int InitItemImpl_14039e610();   // sub_14039e610
    SKD_METHOD BGSRagdoll* DeletingDtor(int flags /* src: GUESS (medium) */);       // sub_14039e9b0
    SKD_METHOD __int64 ClearPhysicsState();             // sub_14039e950
    SKD_METHOD void ReleaseHandles();                   // sub_14039e820
    SKD_METHOD void ReleaseHolders();                   // sub_14039e8b0
};

static_assert(sizeof(BGSRagdoll) == 0x1B8, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, sourceFiles) == 0x08, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, formFlags) == 0x10, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, formID) == 0x14, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, inGameFormFlags) == 0x18, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, formType) == 0x1A, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, pad1B) == 0x1B, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, pad1C) == 0x1C, "BGSRagdoll layout");
// inherit.py: base TESModel at 0x20 (was offsetof(BGSRagdoll, __vftable_TESModel_); `inherit.py verify` checks it)
static_assert(offsetof(BGSRagdoll, model) == 0x28, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, textures) == 0x30, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, addons) == 0x38, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, numTextures) == 0x40, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, numAddons) == 0x42, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, pad24) == 0x44, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk048) == 0x48, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk050) == 0x50, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk58) == 0x58, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk5C) == 0x5C, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk60) == 0x60, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk64) == 0x64, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk68) == 0x68, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk6C) == 0x6C, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk70) == 0x70, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk74) == 0x74, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk78) == 0x78, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk7C) == 0x7C, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk80) == 0x80, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk84) == 0x84, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk88) == 0x88, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk8C) == 0x8C, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk90) == 0x90, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk94) == 0x94, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk098) == 0x98, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unkB0) == 0xB0, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unkB4) == 0xB4, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unkBC) == 0xBC, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unkC4) == 0xC4, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unkC8) == 0xC8, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unkCC) == 0xCC, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk0D0) == 0xD0, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk0E8) == 0xE8, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk100) == 0x100, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk108) == 0x108, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk120) == 0x120, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk138) == 0x138, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk140) == 0x140, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk158) == 0x158, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk170) == 0x170, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk178) == 0x178, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk188) == 0x188, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk18A) == 0x18A, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk18C) == 0x18C, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk18E) == 0x18E, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk190) == 0x190, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk194) == 0x194, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk198) == 0x198, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk19C) == 0x19C, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, unk1A0) == 0x1A0, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, bodyPartData) == 0x1A8, "BGSRagdoll layout");
static_assert(offsetof(BGSRagdoll, actorBase) == 0x1B0, "BGSRagdoll layout");
