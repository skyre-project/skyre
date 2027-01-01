// TESSoulGem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESSoulGem.cpp;
// keep it in step with the class file.
// REAL BASES: TESObjectMISC at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESObjectMISC=0
// inherit.py: was pad0C_A4 -> TESWeightForm::pad0C
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at A8
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at E8
// inherit.py: was __vftable_BGSMessageIcon_ -> the vtable pointer of base BGSMessageIcon at B8
// inherit.py: was __vftable_BGSPickupPutdownSounds_ -> the vtable pointer of base BGSPickupPutdownSounds at D0
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
// inherit.py: was __vftable_TESIcon_ -> the vtable pointer of base TESIcon at 78
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 40
// inherit.py: was __vftable_TESValueForm_ -> the vtable pointer of base TESValueForm at 88
// inherit.py: was __vftable_TESWeightForm_ -> the vtable pointer of base TESWeightForm at 98
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESObjectMISC.h"

struct Actor;
struct BGSKeyword;
struct BGSSoundDescriptorForm;
struct BGSVoiceType;
struct BaseFormComponent;
struct DestructibleObjectData;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESWaterForm;
struct TESSoulGem;

struct TESSoulGem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESSoulGem* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESSoulGem* self);
    /* 002 */ void (*ClearDataComponent)(TESSoulGem* self);
    /* 003 */ void (*CopyComponent)(TESSoulGem* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESSoulGem* self);
    /* 005 */ void (*ClearData)(TESSoulGem* self);
    /* 006 */ bool (*Load)(TESSoulGem* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESSoulGem* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESSoulGem* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESSoulGem* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESSoulGem* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESSoulGem* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESSoulGem* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESSoulGem* self, void* buf);
    /* 00E */ void (*SaveGame)(TESSoulGem* self, void* buf);
    /* 00F */ void (*LoadGame)(TESSoulGem* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESSoulGem* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESSoulGem* self, void* buf);
    /* 012 */ void (*Revert)(TESSoulGem* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESSoulGem* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESSoulGem* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESSoulGem* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESSoulGem* self);
    /* 018 */ bool (*GetRandomAnim)(TESSoulGem* self);
    /* 019 */ bool (*GetPlayable)(TESSoulGem* self);
    /* 01A */ bool (*IsHeadingMarker)(TESSoulGem* self);
    /* 01B */ bool (*GetDangerous)(TESSoulGem* self);
    /* 01C */ bool (*QHasCurrents)(TESSoulGem* self);
    /* 01D */ bool (*GetObstacle)(TESSoulGem* self);
    /* 01E */ bool (*QIsLODLandObject)(TESSoulGem* self);
    /* 01F */ bool (*GetOnLocalMap)(TESSoulGem* self);
    /* 020 */ bool (*GetMustUpdate)(TESSoulGem* self);
    /* 021 */ void (*SetOnLocalMap)(TESSoulGem* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESSoulGem* self);
    /* 023 */ void (*SetDelete)(TESSoulGem* self, bool set);
    /* 024 */ void (*SetAltered)(TESSoulGem* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESSoulGem* self);
    /* 026 */ void (*LoadObjectBound)(TESSoulGem* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESSoulGem* self);
    /* 028 */ bool (*IsObject)(TESSoulGem* self);
    /* 029 */ bool (*IsMagicItem)(TESSoulGem* self);
    /* 02A */ bool (*IsWater)(TESSoulGem* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESSoulGem* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESSoulGem* self);
    /* 02D */ uint32_t (*GetRefCount)(TESSoulGem* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESSoulGem* self, void* tag);
    /* 02F */ void (*Copy)(TESSoulGem* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESSoulGem* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESSoulGem* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESSoulGem* self);
    /* 033 */ bool (*SetFormEditorID)(TESSoulGem* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESSoulGem* self);
    /* 035 */ bool (*IsParentFormTree)(TESSoulGem* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESSoulGem* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESSoulGem* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESSoulGem* self);
    /* 03A */ bool (*QAvailableInGame)(TESSoulGem* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESSoulGem* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESSoulGem* self);
    /* 03E */ bool (*IsAutoCalc)(TESSoulGem* self);
    /* 03F */ void (*SetAutoCalc)(TESSoulGem* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESSoulGem* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESSoulGem* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESSoulGem* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESSoulGem* self);
    /* 044 */ bool (*ReplaceModel)(TESSoulGem* self);
    /* 045 */ uint32_t (*IncRef)(TESSoulGem* self);
    /* 046 */ uint32_t (*DecRef)(TESSoulGem* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESSoulGem* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESSoulGem* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESSoulGem* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESSoulGem* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESSoulGem* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESSoulGem* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESSoulGem* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESSoulGem* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESSoulGem* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESSoulGem* self);
    /* 051 */ void (*OnCopyReference)(TESSoulGem* self);
    /* 052 */ void (*OnFinishScale)(TESSoulGem* self);
    /* 053 */ void (*SaveImpl)(TESSoulGem* self);
    /* 054 */ void (*LoadImpl)(TESSoulGem* self, TESFile* mod, uint32_t chunkID);
    /* 055 */ void (*InitImpl)(TESSoulGem* self);
};
static_assert(sizeof(TESSoulGem_vtbl) == 0x2B0, "TESSoulGem vtable");

struct TESSoulGem : public TESObjectMISC {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESSoulGem();                       // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_14028ee50
    virtual SKD_METHOD void LoadImpl(TESFile* mod /* src: GUESS (high) */, uint32_t chunkID /* src: GUESS (high) */) override; // slot 054  sub_14028efd0
    virtual SKD_METHOD void InitImpl() override;        // slot 055  sub_14028f0d0

    // flat union member was: const TESSoulGem_vtbl* vtbl;                  // classhdr: vtable access

    TESSoulGem* linkedSoulGem;                // 100
    uint8_t currentSoul;                      // 108  REX::TEnumSet<SOUL_LEVEL, std::uint8_t>
    uint8_t soulCapacity;                     // 109  REX::TEnumSet<SOUL_LEVEL, std::uint8_t>
    uint16_t unk10A;                          // 10A  std::uint16_t
    uint32_t unk10C;                          // 10C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TESSoulGem* Construct();                 // sub_14028ecd0
    __declspec(noinline) void** Destruct() noexcept;                       // sub_14028eda0
    __declspec(noinline) long long GetDefaultKeyword_14028ee70(); // sub_14028ee70
    __declspec(noinline) TESSoulGem* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14028f1e0
    static SKD_METHOD void* GetSoulLevelName(int index); // sub_14028ef00
    static SKD_METHOD uint32_t GetSoulLevelValue(int soulRank /* src: GUESS (high) */); // sub_14028ef80
};

static_assert(sizeof(TESSoulGem) == 0x110, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, sourceFiles) == 0x08, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, formFlags) == 0x10, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, formID) == 0x14, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, inGameFormFlags) == 0x18, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, formType) == 0x1A, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, pad1B) == 0x1B, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, pad1C) == 0x1C, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, boundData) == 0x20, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, pad2C) == 0x2C, "TESSoulGem layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(TESSoulGem, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESSoulGem, fullName) == 0x38, "TESSoulGem layout");
// inherit.py: base TESModelTextureSwap at 0x40 (was offsetof(TESSoulGem, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(TESSoulGem, model) == 0x48, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, textures) == 0x50, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, addons) == 0x58, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, numTextures) == 0x60, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, numAddons) == 0x62, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, pad24) == 0x64, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, alternateTextures) == 0x68, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, numAlternateTextures) == 0x70, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, pad34) == 0x74, "TESSoulGem layout");
// inherit.py: base TESIcon at 0x78 (was offsetof(TESSoulGem, __vftable_TESIcon_); `inherit.py verify` checks it)
static_assert(offsetof(TESSoulGem, textureName) == 0x80, "TESSoulGem layout");
// inherit.py: base TESValueForm at 0x88 (was offsetof(TESSoulGem, __vftable_TESValueForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESSoulGem, value) == 0x90, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, pad0C) == 0x94, "TESSoulGem layout");
// inherit.py: base TESWeightForm at 0x98 (was offsetof(TESSoulGem, __vftable_TESWeightForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESSoulGem, weight) == 0xA0, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, TESWeightForm::pad0C) == 0xA4, "TESSoulGem layout");
// inherit.py: base BGSDestructibleObjectForm at 0xA8 (was offsetof(TESSoulGem, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESSoulGem, data) == 0xB0, "TESSoulGem layout");
// inherit.py: base BGSMessageIcon at 0xB8 (was offsetof(TESSoulGem, __vftable_BGSMessageIcon_); `inherit.py verify` checks it)
static_assert(offsetof(TESSoulGem, icon) == 0xC0, "TESSoulGem layout");
// inherit.py: base BGSPickupPutdownSounds at 0xD0 (was offsetof(TESSoulGem, __vftable_BGSPickupPutdownSounds_); `inherit.py verify` checks it)
static_assert(offsetof(TESSoulGem, pickupSound) == 0xD8, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, putdownSound) == 0xE0, "TESSoulGem layout");
// inherit.py: base BGSKeywordForm at 0xE8 (was offsetof(TESSoulGem, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESSoulGem, keywords) == 0xF0, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, numKeywords) == 0xF8, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, pad14) == 0xFC, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, linkedSoulGem) == 0x100, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, currentSoul) == 0x108, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, soulCapacity) == 0x109, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, unk10A) == 0x10A, "TESSoulGem layout");
static_assert(offsetof(TESSoulGem, unk10C) == 0x10C, "TESSoulGem layout");
