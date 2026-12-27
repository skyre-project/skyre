// BGSTextureSet -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSTextureSet/BGSTextureSet.cpp, src/shared/tesforms/BGSTextureSet/BGSTextureSet_p2.cpp, src/shared/tesforms/BGSTextureSet/BGSTextureSet_p3.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, BSTextureSet at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, BSTextureSet=30
// inherit.py: was __vftable_BSTextureSet_ -> the vtable pointer of base BSTextureSet at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundObject.h"
#include "types/BSTextureSet.h"

struct Actor;
struct BGSVoiceType;
struct BaseFormComponent;
struct DecalData;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESWaterForm;
struct BGSTextureSet;

struct Opaque_14032d910_texture;  // classhdr: method type
struct NiSourceTexture;  // classhdr: method type
struct Opaque_14032d680_value;  // classhdr: method type
struct BSTextureSet;  // classhdr: method type
struct BSShaderTextureSet;  // classhdr: method type
struct QueuedFile;  // classhdr: method type
struct BGSTextureSet_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSTextureSet* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSTextureSet* self);
    /* 002 */ void (*ClearDataComponent)(BGSTextureSet* self);
    /* 003 */ void (*CopyComponent)(BGSTextureSet* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSTextureSet* self);
    /* 005 */ void (*ClearData)(BGSTextureSet* self);
    /* 006 */ bool (*Load)(BGSTextureSet* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSTextureSet* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSTextureSet* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSTextureSet* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSTextureSet* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSTextureSet* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSTextureSet* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSTextureSet* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSTextureSet* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSTextureSet* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSTextureSet* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSTextureSet* self, void* buf);
    /* 012 */ void (*Revert)(BGSTextureSet* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSTextureSet* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSTextureSet* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSTextureSet* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSTextureSet* self);
    /* 018 */ bool (*GetRandomAnim)(BGSTextureSet* self);
    /* 019 */ bool (*GetPlayable)(BGSTextureSet* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSTextureSet* self);
    /* 01B */ bool (*GetDangerous)(BGSTextureSet* self);
    /* 01C */ bool (*QHasCurrents)(BGSTextureSet* self);
    /* 01D */ bool (*GetObstacle)(BGSTextureSet* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSTextureSet* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSTextureSet* self);
    /* 020 */ bool (*GetMustUpdate)(BGSTextureSet* self);
    /* 021 */ void (*SetOnLocalMap)(BGSTextureSet* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSTextureSet* self);
    /* 023 */ void (*SetDelete)(BGSTextureSet* self, bool set);
    /* 024 */ void (*SetAltered)(BGSTextureSet* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSTextureSet* self);
    /* 026 */ void (*LoadObjectBound)(BGSTextureSet* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSTextureSet* self);
    /* 028 */ bool (*IsObject)(BGSTextureSet* self);
    /* 029 */ bool (*IsMagicItem)(BGSTextureSet* self);
    /* 02A */ bool (*IsWater)(BGSTextureSet* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSTextureSet* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSTextureSet* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSTextureSet* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSTextureSet* self, void* tag);
    /* 02F */ void (*Copy)(BGSTextureSet* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSTextureSet* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSTextureSet* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSTextureSet* self);
    /* 033 */ bool (*SetFormEditorID)(BGSTextureSet* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSTextureSet* self);
    /* 035 */ bool (*IsParentFormTree)(BGSTextureSet* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSTextureSet* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSTextureSet* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSTextureSet* self);
    /* 03A */ bool (*QAvailableInGame)(BGSTextureSet* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(BGSTextureSet* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(BGSTextureSet* self);
    /* 03E */ bool (*IsAutoCalc)(BGSTextureSet* self);
    /* 03F */ void (*SetAutoCalc)(BGSTextureSet* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(BGSTextureSet* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(BGSTextureSet* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(BGSTextureSet* self);
    /* 043 */ bool (*IsOcclusionMarker)(BGSTextureSet* self);
    /* 044 */ bool (*ReplaceModel)(BGSTextureSet* self);
    /* 045 */ uint32_t (*IncRef)(BGSTextureSet* self);
    /* 046 */ uint32_t (*DecRef)(BGSTextureSet* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(BGSTextureSet* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(BGSTextureSet* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(BGSTextureSet* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(BGSTextureSet* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(BGSTextureSet* self, const char* str);
    /* 04C */ bool (*GetActivateText)(BGSTextureSet* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(BGSTextureSet* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(BGSTextureSet* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(BGSTextureSet* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(BGSTextureSet* self);
    /* 051 */ void (*OnCopyReference)(BGSTextureSet* self);
    /* 052 */ void (*OnFinishScale)(BGSTextureSet* self);
};
static_assert(sizeof(BGSTextureSet_vtbl) == 0x298, "BGSTextureSet vtable");

struct BGSTextureSet : public TESBoundObject, public BSTextureSet {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSTextureSet();                    // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_14032d090
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_14032d100
    virtual bool Load(TESFile* mod) override;           // slot 006  retail: sub_14032d1d0
    virtual SKD_METHOD NiAVObject* Clone3D(TESObjectREFR* ref /* src: GUESS (high) */, bool a3) override; // slot 040  sub_14032d4f0
    virtual __declspec(noinline) void UnClone3D(TESObjectREFR* ref) override; // slot 041  sub_14032d5d0

    // flat union member was: const BGSTextureSet_vtbl* vtbl;               // classhdr: vtable access

    clib::TESTexture textures[8];             // 40  TESTexture [Textures::kUsedTotal]
    DecalData* decalData;                     // C0
    uint16_t flags;                           // C8  REX::TEnumSet<Flag, std::uint16_t>
    uint16_t pad0CA;                          // CA  std::uint16_t
    clib::BSResource__ID textureFileIDs[8];   // CC  BSResource::ID [Textures::kUsedTotal]
    uint32_t pad12C;                          // 12C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSTextureSet* Construct();              // sub_14032ce50
    SKD_METHOD void SetTexture(Opaque_14032d910_texture* texture /* src: GUESS (low) */, NiSourceTexture* srcTexture);           // sub_14032d910
    SKD_METHOD BGSTextureSet* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_14032ddf0
    SKD_METHOD char* GetTESTexture(int idx);            // sub_14032d630
    SKD_METHOD void SetBGSTextureFilename(int slotIndex /* src: GUESS (high) */, Opaque_14032d680_value* value /* src: GUESS (medium) */); // sub_14032d680
    SKD_METHOD BSTextureSet* GetAsShaderTextureSet();   // sub_14032d700
    SKD_METHOD BSShaderTextureSet* CreateShaderTextureSet(); // sub_14032d720
    SKD_METHOD void QueueTextureSet(unsigned id /* src: GUESS (medium) */, QueuedFile* extra /* src: GUESS (medium) */); // sub_14032dad0
    static SKD_METHOD char CreateNullTextureSet();      // sub_14032dc60
    SKD_METHOD const char* GetTexturePath_14032d880(int index /* src: GUESS (high) */); // sub_14032d880
    __declspec(noinline) void SetTexturePath_14032da00(int index, const char* str); // sub_14032da00
};

static_assert(sizeof(BGSTextureSet) == 0x130, "BGSTextureSet layout");
static_assert(offsetof(BGSTextureSet, sourceFiles) == 0x08, "BGSTextureSet layout");
static_assert(offsetof(BGSTextureSet, formFlags) == 0x10, "BGSTextureSet layout");
static_assert(offsetof(BGSTextureSet, formID) == 0x14, "BGSTextureSet layout");
static_assert(offsetof(BGSTextureSet, inGameFormFlags) == 0x18, "BGSTextureSet layout");
static_assert(offsetof(BGSTextureSet, formType) == 0x1A, "BGSTextureSet layout");
static_assert(offsetof(BGSTextureSet, pad1B) == 0x1B, "BGSTextureSet layout");
static_assert(offsetof(BGSTextureSet, pad1C) == 0x1C, "BGSTextureSet layout");
static_assert(offsetof(BGSTextureSet, boundData) == 0x20, "BGSTextureSet layout");
static_assert(offsetof(BGSTextureSet, pad2C) == 0x2C, "BGSTextureSet layout");
// inherit.py: base BSTextureSet at 0x30 (was offsetof(BGSTextureSet, __vftable_BSTextureSet_); `inherit.py verify` checks it)
static_assert(offsetof(BGSTextureSet, _refCount) == 0x38, "BGSTextureSet layout");
static_assert(offsetof(BGSTextureSet, unk0C) == 0x3C, "BGSTextureSet layout");
static_assert(offsetof(BGSTextureSet, textures) == 0x40, "BGSTextureSet layout");
static_assert(offsetof(BGSTextureSet, decalData) == 0xC0, "BGSTextureSet layout");
static_assert(offsetof(BGSTextureSet, flags) == 0xC8, "BGSTextureSet layout");
static_assert(offsetof(BGSTextureSet, pad0CA) == 0xCA, "BGSTextureSet layout");
static_assert(offsetof(BGSTextureSet, textureFileIDs) == 0xCC, "BGSTextureSet layout");
static_assert(offsetof(BGSTextureSet, pad12C) == 0x12C, "BGSTextureSet layout");
