// BGSAddonNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAddonNode.cpp, src/shared/tesforms/BGSAddonNode_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, TESModelTextureSwap at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, TESModelTextureSwap=30
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundObject.h"
#include "types/TESModelTextureSwap.h"

struct Actor;
struct BGSSoundDescriptorForm;
struct BGSVoiceType;
struct BaseFormComponent;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESWaterForm;
struct BGSAddonNode;

struct BSValueNode;  // classhdr: method type
struct BGSAddonNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSAddonNode* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSAddonNode* self);
    /* 002 */ void (*ClearDataComponent)(BGSAddonNode* self);
    /* 003 */ void (*CopyComponent)(BGSAddonNode* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSAddonNode* self);
    /* 005 */ void (*ClearData)(BGSAddonNode* self);
    /* 006 */ bool (*Load)(BGSAddonNode* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSAddonNode* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSAddonNode* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSAddonNode* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSAddonNode* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSAddonNode* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSAddonNode* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSAddonNode* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSAddonNode* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSAddonNode* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSAddonNode* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSAddonNode* self, void* buf);
    /* 012 */ void (*Revert)(BGSAddonNode* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSAddonNode* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSAddonNode* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSAddonNode* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSAddonNode* self);
    /* 018 */ bool (*GetRandomAnim)(BGSAddonNode* self);
    /* 019 */ bool (*GetPlayable)(BGSAddonNode* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSAddonNode* self);
    /* 01B */ bool (*GetDangerous)(BGSAddonNode* self);
    /* 01C */ bool (*QHasCurrents)(BGSAddonNode* self);
    /* 01D */ bool (*GetObstacle)(BGSAddonNode* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSAddonNode* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSAddonNode* self);
    /* 020 */ bool (*GetMustUpdate)(BGSAddonNode* self);
    /* 021 */ void (*SetOnLocalMap)(BGSAddonNode* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSAddonNode* self);
    /* 023 */ void (*SetDelete)(BGSAddonNode* self, bool set);
    /* 024 */ void (*SetAltered)(BGSAddonNode* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSAddonNode* self);
    /* 026 */ void (*LoadObjectBound)(BGSAddonNode* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSAddonNode* self);
    /* 028 */ bool (*IsObject)(BGSAddonNode* self);
    /* 029 */ bool (*IsMagicItem)(BGSAddonNode* self);
    /* 02A */ bool (*IsWater)(BGSAddonNode* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSAddonNode* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSAddonNode* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSAddonNode* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSAddonNode* self, void* tag);
    /* 02F */ void (*Copy)(BGSAddonNode* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSAddonNode* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSAddonNode* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSAddonNode* self);
    /* 033 */ bool (*SetFormEditorID)(BGSAddonNode* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSAddonNode* self);
    /* 035 */ bool (*IsParentFormTree)(BGSAddonNode* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSAddonNode* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSAddonNode* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSAddonNode* self);
    /* 03A */ bool (*QAvailableInGame)(BGSAddonNode* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(BGSAddonNode* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(BGSAddonNode* self);
    /* 03E */ bool (*IsAutoCalc)(BGSAddonNode* self);
    /* 03F */ void (*SetAutoCalc)(BGSAddonNode* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(BGSAddonNode* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(BGSAddonNode* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(BGSAddonNode* self);
    /* 043 */ bool (*IsOcclusionMarker)(BGSAddonNode* self);
    /* 044 */ bool (*ReplaceModel)(BGSAddonNode* self);
    /* 045 */ uint32_t (*IncRef)(BGSAddonNode* self);
    /* 046 */ uint32_t (*DecRef)(BGSAddonNode* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(BGSAddonNode* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(BGSAddonNode* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(BGSAddonNode* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(BGSAddonNode* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(BGSAddonNode* self, const char* str);
    /* 04C */ bool (*GetActivateText)(BGSAddonNode* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(BGSAddonNode* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(BGSAddonNode* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(BGSAddonNode* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(BGSAddonNode* self);
    /* 051 */ void (*OnCopyReference)(BGSAddonNode* self);
    /* 052 */ void (*OnFinishScale)(BGSAddonNode* self);
};
static_assert(sizeof(BGSAddonNode_vtbl) == 0x298, "BGSAddonNode vtable");

struct BGSAddonNode : public TESBoundObject, public TESModelTextureSwap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAddonNode();                     // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_14025b7f0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_14025b810
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14025bac0

    // flat union member was: const BGSAddonNode_vtbl* vtbl;                // classhdr: vtable access

    uint32_t index;                           // 68  std::uint32_t
    uint32_t pad6C;                           // 6C  std::uint32_t
    BGSSoundDescriptorForm* sound;            // 70
    clib::ADDON_DATA data;                    // 78  ADDON_DATA
    uint32_t masterParticleSystemIndex;       // 7C  std::uint32_t  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSAddonNode* Construct();               // sub_14025b710
    SKD_METHOD void Destruct();                         // sub_14025b780
    SKD_METHOD void AddMasterParticleSystemToManager(BSValueNode* extra /* src: GUESS (medium) */); // sub_14025bc00
    __declspec(noinline) BGSAddonNode* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14025c0e0
    SKD_METHOD unsigned int InitItemImpl_14025bac0();   // sub_14025bac0
    SKD_METHOD uint32_t InitializeData_14025b7f0();     // sub_14025b7f0
};

static_assert(sizeof(BGSAddonNode) == 0x80, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, sourceFiles) == 0x08, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, formFlags) == 0x10, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, formID) == 0x14, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, inGameFormFlags) == 0x18, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, formType) == 0x1A, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, pad1B) == 0x1B, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, pad1C) == 0x1C, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, boundData) == 0x20, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, pad2C) == 0x2C, "BGSAddonNode layout");
// inherit.py: base TESModelTextureSwap at 0x30 (was offsetof(BGSAddonNode, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(BGSAddonNode, model) == 0x38, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, textures) == 0x40, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, addons) == 0x48, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, numTextures) == 0x50, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, numAddons) == 0x52, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, pad24) == 0x54, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, alternateTextures) == 0x58, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, numAlternateTextures) == 0x60, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, pad34) == 0x64, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, index) == 0x68, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, pad6C) == 0x6C, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, sound) == 0x70, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, data) == 0x78, "BGSAddonNode layout");
static_assert(offsetof(BGSAddonNode, masterParticleSystemIndex) == 0x7C, "BGSAddonNode layout");
