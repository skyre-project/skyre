// TESObjectLIGH -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectLIGH/TESObjectLIGH.cpp, src/shared/tesforms/TESObjectLIGH/TESObjectLIGH_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundAnimObject at 00, TESFullName at 30, TESModelTextureSwap at 40, TESIcon at 78, BGSMessageIcon at 88, TESWeightForm at A0, TESValueForm at B0, BGSDestructibleObjectForm at C0, BGSEquipType at D0 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundAnimObject=0, TESFullName=30, TESModelTextureSwap=40, TESIcon=78, BGSMessageIcon=88, TESWeightForm=A0, TESValueForm=B0, BGSDestructibleObjectForm=C0, BGSEquipType=D0
// inherit.py: was pad0C_BC -> TESValueForm::pad0C
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at C0
// inherit.py: was __vftable_BGSEquipType_ -> the vtable pointer of base BGSEquipType at D0
// inherit.py: was __vftable_BGSMessageIcon_ -> the vtable pointer of base BGSMessageIcon at 88
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
// inherit.py: was __vftable_TESIcon_ -> the vtable pointer of base TESIcon at 78
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 40
// inherit.py: was __vftable_TESValueForm_ -> the vtable pointer of base TESValueForm at B0
// inherit.py: was __vftable_TESWeightForm_ -> the vtable pointer of base TESWeightForm at A0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundAnimObject.h"
#include "types/TESFullName.h"
#include "types/TESModelTextureSwap.h"
#include "types/TESIcon.h"
#include "types/BGSMessageIcon.h"
#include "types/TESWeightForm.h"
#include "types/TESValueForm.h"
#include "types/BGSDestructibleObjectForm.h"
#include "types/BGSEquipType.h"

struct Actor;
struct BGSEquipSlot;
struct BGSLensFlare;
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
struct TESObjectLIGH;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct Struct_14015f7f0;  // classhdr: method type
struct TESObjectLIGH_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESObjectLIGH* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESObjectLIGH* self);
    /* 002 */ void (*ClearDataComponent)(TESObjectLIGH* self);
    /* 003 */ void (*CopyComponent)(TESObjectLIGH* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESObjectLIGH* self);
    /* 005 */ void (*ClearData)(TESObjectLIGH* self);
    /* 006 */ bool (*Load)(TESObjectLIGH* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESObjectLIGH* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESObjectLIGH* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESObjectLIGH* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESObjectLIGH* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESObjectLIGH* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESObjectLIGH* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESObjectLIGH* self, void* buf);
    /* 00E */ void (*SaveGame)(TESObjectLIGH* self, void* buf);
    /* 00F */ void (*LoadGame)(TESObjectLIGH* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESObjectLIGH* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESObjectLIGH* self, void* buf);
    /* 012 */ void (*Revert)(TESObjectLIGH* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESObjectLIGH* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESObjectLIGH* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESObjectLIGH* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESObjectLIGH* self);
    /* 018 */ bool (*GetRandomAnim)(TESObjectLIGH* self);
    /* 019 */ bool (*GetPlayable)(TESObjectLIGH* self);
    /* 01A */ bool (*IsHeadingMarker)(TESObjectLIGH* self);
    /* 01B */ bool (*GetDangerous)(TESObjectLIGH* self);
    /* 01C */ bool (*QHasCurrents)(TESObjectLIGH* self);
    /* 01D */ bool (*GetObstacle)(TESObjectLIGH* self);
    /* 01E */ bool (*QIsLODLandObject)(TESObjectLIGH* self);
    /* 01F */ bool (*GetOnLocalMap)(TESObjectLIGH* self);
    /* 020 */ bool (*GetMustUpdate)(TESObjectLIGH* self);
    /* 021 */ void (*SetOnLocalMap)(TESObjectLIGH* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESObjectLIGH* self);
    /* 023 */ void (*SetDelete)(TESObjectLIGH* self, bool set);
    /* 024 */ void (*SetAltered)(TESObjectLIGH* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESObjectLIGH* self);
    /* 026 */ void (*LoadObjectBound)(TESObjectLIGH* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESObjectLIGH* self);
    /* 028 */ bool (*IsObject)(TESObjectLIGH* self);
    /* 029 */ bool (*IsMagicItem)(TESObjectLIGH* self);
    /* 02A */ bool (*IsWater)(TESObjectLIGH* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESObjectLIGH* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESObjectLIGH* self);
    /* 02D */ uint32_t (*GetRefCount)(TESObjectLIGH* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESObjectLIGH* self, void* tag);
    /* 02F */ void (*Copy)(TESObjectLIGH* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESObjectLIGH* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESObjectLIGH* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESObjectLIGH* self);
    /* 033 */ bool (*SetFormEditorID)(TESObjectLIGH* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESObjectLIGH* self);
    /* 035 */ bool (*IsParentFormTree)(TESObjectLIGH* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESObjectLIGH* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESObjectLIGH* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESObjectLIGH* self);
    /* 03A */ bool (*QAvailableInGame)(TESObjectLIGH* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESObjectLIGH* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESObjectLIGH* self);
    /* 03E */ bool (*IsAutoCalc)(TESObjectLIGH* self);
    /* 03F */ void (*SetAutoCalc)(TESObjectLIGH* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESObjectLIGH* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESObjectLIGH* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESObjectLIGH* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESObjectLIGH* self);
    /* 044 */ bool (*ReplaceModel)(TESObjectLIGH* self);
    /* 045 */ uint32_t (*IncRef)(TESObjectLIGH* self);
    /* 046 */ uint32_t (*DecRef)(TESObjectLIGH* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESObjectLIGH* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESObjectLIGH* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESObjectLIGH* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESObjectLIGH* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESObjectLIGH* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESObjectLIGH* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESObjectLIGH* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESObjectLIGH* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESObjectLIGH* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESObjectLIGH* self);
    /* 051 */ void (*OnCopyReference)(TESObjectLIGH* self);
    /* 052 */ void (*OnFinishScale)(TESObjectLIGH* self);
};
static_assert(sizeof(TESObjectLIGH_vtbl) == 0x298, "TESObjectLIGH vtable");

struct LightAttachParentNode;  // classhdr: method type
struct TESObjectLIGH : public TESBoundAnimObject, public TESFullName, public TESModelTextureSwap, public TESIcon, public BGSMessageIcon, public TESWeightForm, public TESValueForm, public BGSDestructibleObjectForm, public BGSEquipType {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectLIGH();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_140273a80
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140273ae0
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 00E  sub_140275210
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00F  sub_140275250
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140273fb0
    virtual bool Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount) override; // slot 037  retail: sub_140275080
    virtual SKD_METHOD void UnClone3D(TESObjectREFR* ref) override; // slot 041  sub_1402742d0
    virtual SKD_METHOD char* LoadGraphics(TESObjectREFR* apRef /* name src: FO4_PDB */) override; // slot 047  sub_1402750b0
    virtual NiAVObject* Clone3D_4A(TESObjectREFR* ref) override; // slot 04A  retail: sub_140274090

    // flat union member was: const TESObjectLIGH_vtbl* vtbl;               // classhdr: vtable access

    using TESWeightForm::pad0C;              // inherit.py: the flat header's `pad0C` (other bases have the name too)

    clib::OBJ_LIGH data_E0;                   // E0  OBJ_LIGH
    float fade;                               // 108
    uint32_t pad10C;                          // 10C  std::uint32_t
    BGSSoundDescriptorForm* sound;            // 110
    clib::NiColor emittanceColor;             // 118  NiColor
    uint32_t pad124;                          // 124  std::uint32_t
    BGSLensFlare* lensFlare;                  // 128

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140273960
    SKD_METHOD long long InitItemImpl_140273fb0();      // sub_140273fb0
    SKD_METHOD NiAVObject* Clone3D(TESObjectREFR* ref /* src: GUESS (medium) */);           // sub_140274090
    SKD_METHOD long long * GenDynamic(long long *ref /* src: GUESS (medium) */, long long *parentNode /* src: GUESS (medium) */, unsigned char castShadows /* src: GUESS (low) */, char ignoreRefRadius /* src: GUESS (low) */, char refreshOnly /* src: GUESS (low) */); // sub_140274390
    __declspec(noinline) long long GetEquipSlot_140275290();      // sub_140275290
    SKD_METHOD TESObjectLIGH* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140275990
    SKD_METHOD uint64_t InitializeData_140273a80();     // sub_140273a80
    SKD_METHOD void Update(Struct_14015f7f0* stateSlot /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (medium) */, float timer /* src: GUESS (medium) */);             // sub_140274be0
    static SKD_METHOD void StopParticlesRecursive(LightAttachParentNode* node /* src: GUESS (low) */); // sub_140274ae0
    SKD_METHOD char Activate_140275080(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, bool a4, TESBoundObject* object, unsigned targetCount /* src: GUESS (medium) */); // sub_140275080
    static SKD_METHOD char GetLightDistance(NiAVObject* node /* src: FO4_PDB */ /* src: GUESS (medium) */, float* rLightPoint /* name src: FO4_PDB */, float* rfRadius /* name src: FO4_PDB */); // sub_140275340
};

static_assert(sizeof(TESObjectLIGH) == 0x130, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, sourceFiles) == 0x08, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, formFlags) == 0x10, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, formID) == 0x14, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, inGameFormFlags) == 0x18, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, formType) == 0x1A, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, pad1B) == 0x1B, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, pad1C) == 0x1C, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, boundData) == 0x20, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, pad2C) == 0x2C, "TESObjectLIGH layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(TESObjectLIGH, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectLIGH, fullName) == 0x38, "TESObjectLIGH layout");
// inherit.py: base TESModelTextureSwap at 0x40 (was offsetof(TESObjectLIGH, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectLIGH, model) == 0x48, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, textures) == 0x50, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, addons) == 0x58, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, numTextures) == 0x60, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, numAddons) == 0x62, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, pad24) == 0x64, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, alternateTextures) == 0x68, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, numAlternateTextures) == 0x70, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, pad34) == 0x74, "TESObjectLIGH layout");
// inherit.py: base TESIcon at 0x78 (was offsetof(TESObjectLIGH, __vftable_TESIcon_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectLIGH, textureName) == 0x80, "TESObjectLIGH layout");
// inherit.py: base BGSMessageIcon at 0x88 (was offsetof(TESObjectLIGH, __vftable_BGSMessageIcon_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectLIGH, icon) == 0x90, "TESObjectLIGH layout");
// inherit.py: base TESWeightForm at 0xA0 (was offsetof(TESObjectLIGH, __vftable_TESWeightForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectLIGH, weight) == 0xA8, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, pad0C) == 0xAC, "TESObjectLIGH layout");
// inherit.py: base TESValueForm at 0xB0 (was offsetof(TESObjectLIGH, __vftable_TESValueForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectLIGH, value) == 0xB8, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, TESValueForm::pad0C) == 0xBC, "TESObjectLIGH layout");
// inherit.py: base BGSDestructibleObjectForm at 0xC0 (was offsetof(TESObjectLIGH, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectLIGH, data) == 0xC8, "TESObjectLIGH layout");
// inherit.py: base BGSEquipType at 0xD0 (was offsetof(TESObjectLIGH, __vftable_BGSEquipType_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectLIGH, equipSlot) == 0xD8, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, data_E0) == 0xE0, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, fade) == 0x108, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, pad10C) == 0x10C, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, sound) == 0x110, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, emittanceColor) == 0x118, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, pad124) == 0x124, "TESObjectLIGH layout");
static_assert(offsetof(TESObjectLIGH, lensFlare) == 0x128, "TESObjectLIGH layout");
