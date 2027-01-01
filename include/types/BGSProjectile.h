// BGSProjectile -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProjectile/BGSProjectile.cpp, src/shared/tesforms/BGSProjectile/BGSProjectile_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, TESFullName at 30, TESModel at 40, BGSPreloadable at 68, BGSDestructibleObjectForm at 70 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, TESFullName=30, TESModel=40, BGSPreloadable=68, BGSDestructibleObjectForm=70
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at 70
// inherit.py: was __vftable_BGSPreloadable_ -> the vtable pointer of base BGSPreloadable at 68
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
// inherit.py: was __vftable_TESModel_ -> the vtable pointer of base TESModel at 40
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundObject.h"
#include "types/TESFullName.h"
#include "types/TESModel.h"
#include "types/BGSPreloadable.h"
#include "types/BGSDestructibleObjectForm.h"

struct Actor;
struct BGSVoiceType;
struct BaseFormComponent;
struct DestructibleObjectData;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESWaterForm;
struct BGSProjectile;

struct Opaque_140266260_arg3;  // classhdr: method type
struct TESObjectWEAP;  // classhdr: method type
struct Opaque_140266630_a4;  // classhdr: method type
struct BGSProjectile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSProjectile* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSProjectile* self);
    /* 002 */ void (*ClearDataComponent)(BGSProjectile* self);
    /* 003 */ void (*CopyComponent)(BGSProjectile* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSProjectile* self);
    /* 005 */ void (*ClearData)(BGSProjectile* self);
    /* 006 */ bool (*Load)(BGSProjectile* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSProjectile* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSProjectile* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSProjectile* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSProjectile* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSProjectile* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSProjectile* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSProjectile* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSProjectile* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSProjectile* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSProjectile* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSProjectile* self, void* buf);
    /* 012 */ void (*Revert)(BGSProjectile* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSProjectile* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSProjectile* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSProjectile* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSProjectile* self);
    /* 018 */ bool (*GetRandomAnim)(BGSProjectile* self);
    /* 019 */ bool (*GetPlayable)(BGSProjectile* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSProjectile* self);
    /* 01B */ bool (*GetDangerous)(BGSProjectile* self);
    /* 01C */ bool (*QHasCurrents)(BGSProjectile* self);
    /* 01D */ bool (*GetObstacle)(BGSProjectile* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSProjectile* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSProjectile* self);
    /* 020 */ bool (*GetMustUpdate)(BGSProjectile* self);
    /* 021 */ void (*SetOnLocalMap)(BGSProjectile* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSProjectile* self);
    /* 023 */ void (*SetDelete)(BGSProjectile* self, bool set);
    /* 024 */ void (*SetAltered)(BGSProjectile* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSProjectile* self);
    /* 026 */ void (*LoadObjectBound)(BGSProjectile* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSProjectile* self);
    /* 028 */ bool (*IsObject)(BGSProjectile* self);
    /* 029 */ bool (*IsMagicItem)(BGSProjectile* self);
    /* 02A */ bool (*IsWater)(BGSProjectile* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSProjectile* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSProjectile* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSProjectile* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSProjectile* self, void* tag);
    /* 02F */ void (*Copy)(BGSProjectile* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSProjectile* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSProjectile* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSProjectile* self);
    /* 033 */ bool (*SetFormEditorID)(BGSProjectile* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSProjectile* self);
    /* 035 */ bool (*IsParentFormTree)(BGSProjectile* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSProjectile* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSProjectile* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSProjectile* self);
    /* 03A */ bool (*QAvailableInGame)(BGSProjectile* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(BGSProjectile* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(BGSProjectile* self);
    /* 03E */ bool (*IsAutoCalc)(BGSProjectile* self);
    /* 03F */ void (*SetAutoCalc)(BGSProjectile* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(BGSProjectile* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(BGSProjectile* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(BGSProjectile* self);
    /* 043 */ bool (*IsOcclusionMarker)(BGSProjectile* self);
    /* 044 */ bool (*ReplaceModel)(BGSProjectile* self);
    /* 045 */ uint32_t (*IncRef)(BGSProjectile* self);
    /* 046 */ uint32_t (*DecRef)(BGSProjectile* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(BGSProjectile* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(BGSProjectile* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(BGSProjectile* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(BGSProjectile* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(BGSProjectile* self, const char* str);
    /* 04C */ bool (*GetActivateText)(BGSProjectile* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(BGSProjectile* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(BGSProjectile* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(BGSProjectile* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(BGSProjectile* self);
    /* 051 */ void (*OnCopyReference)(BGSProjectile* self);
    /* 052 */ void (*OnFinishScale)(BGSProjectile* self);
};
static_assert(sizeof(BGSProjectile_vtbl) == 0x298, "BGSProjectile vtable");

struct BGSProjectile : public TESBoundObject, public TESFullName, public TESModel, public BGSPreloadable, public BGSDestructibleObjectForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProjectile();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1402656c0
    virtual void ClearData() override;                  // slot 005  retail: sub_140265db0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140265790
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_140265a90
    virtual bool Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount) override; // slot 037  retail: sub_140266260
    virtual SKD_METHOD NiAVObject* Clone3D(TESObjectREFR* ref__p /* src: GUESS (high) */, bool arg3__p /* src: GUESS (medium) */) override; // slot 040  sub_140265dd0
    virtual SKD_METHOD void UnClone3D(TESObjectREFR* apRequester /* name src: FO4_PDB */) override; // slot 041  sub_140266030
    virtual SKD_METHOD char GetActivateText(TESObjectREFR* activator /* src: GUESS (high) */, void* dst /* src: GUESS (medium) */) override; // slot 04C  sub_140266430

    // flat union member was: const BGSProjectile_vtbl* vtbl;               // classhdr: vtable access

    clib::BGSProjectileData data_80;          // 80  BGSProjectileData
    clib::TESModel muzzleFlashModel;          // 108  TESModel
    uint32_t soundLevel;                      // 130  SOUND_LEVEL
    uint32_t pad134;                          // 134  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_1402655e0
    SKD_METHOD unsigned int Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, Opaque_140266260_arg3* activationMode /* src: GUESS (medium) */, TESBoundObject* object /* src: GUESS (medium) */, int targetCount /* src: GUESS (medium) */);           // sub_140266260
    SKD_METHOD int GetPreCloneCount(TESObjectWEAP* ammo /* src: GUESS (medium) */); // sub_1402665c0
    SKD_METHOD long long QueueModelsImpl(void* queueCollection /* src: GUESS (low) */, unsigned int queuePriority /* src: GUESS (low) */, Opaque_140266630_a4* queueSink /* src: GUESS (low) */);  // sub_140266630
    SKD_METHOD BGSProjectile* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140266780
    __declspec(noinline) bool DecideIsTracer();                   // sub_140266500
    SKD_METHOD float GetRelaunchInterval();             // sub_140266090
    SKD_METHOD unsigned int GetProjectileRefFormType(); // sub_1402661b0
    SKD_METHOD unsigned int GetCollisionLayer();        // sub_1402660b0
    SKD_METHOD bool IsStateFlagsSettled();              // sub_140266140
};

static_assert(sizeof(BGSProjectile) == 0x138, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, sourceFiles) == 0x08, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, formFlags) == 0x10, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, formID) == 0x14, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, inGameFormFlags) == 0x18, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, formType) == 0x1A, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, pad1B) == 0x1B, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, pad1C) == 0x1C, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, boundData) == 0x20, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, pad2C) == 0x2C, "BGSProjectile layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(BGSProjectile, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(BGSProjectile, fullName) == 0x38, "BGSProjectile layout");
// inherit.py: base TESModel at 0x40 (was offsetof(BGSProjectile, __vftable_TESModel_); `inherit.py verify` checks it)
static_assert(offsetof(BGSProjectile, model) == 0x48, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, textures) == 0x50, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, addons) == 0x58, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, numTextures) == 0x60, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, numAddons) == 0x62, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, pad24) == 0x64, "BGSProjectile layout");
// inherit.py: base BGSPreloadable at 0x68 (was offsetof(BGSProjectile, __vftable_BGSPreloadable_); `inherit.py verify` checks it)
// inherit.py: base BGSDestructibleObjectForm at 0x70 (was offsetof(BGSProjectile, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(BGSProjectile, data) == 0x78, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, data_80) == 0x80, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, muzzleFlashModel) == 0x108, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, soundLevel) == 0x130, "BGSProjectile layout");
static_assert(offsetof(BGSProjectile, pad134) == 0x134, "BGSProjectile layout");
