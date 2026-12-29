// TESObjectDOOR -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectDOOR/TESObjectDOOR.cpp, src/shared/tesforms/TESObjectDOOR/TESObjectDOOR_p2.cpp, src/shared/tesforms/TESObjectDOOR/TESObjectDOOR_p3.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundAnimObject at 00, TESFullName at 30, TESModelTextureSwap at 40, TESMagicCasterForm at 90, TESMagicTargetForm at 91, BGSDestructibleObjectForm at 78, BGSOpenCloseForm at 88 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundAnimObject=0, TESFullName=30, TESModelTextureSwap=40, TESMagicCasterForm=90, TESMagicTargetForm=91, BGSDestructibleObjectForm=78, BGSOpenCloseForm=88
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at 78
// inherit.py: was __vftable_BGSOpenCloseForm_ -> the vtable pointer of base BGSOpenCloseForm at 88
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 40
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundAnimObject.h"
#include "types/TESFullName.h"
#include "types/TESModelTextureSwap.h"
#include "types/TESMagicCasterForm.h"
#include "types/TESMagicTargetForm.h"
#include "types/BGSDestructibleObjectForm.h"
#include "types/BGSOpenCloseForm.h"

struct Actor;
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
struct TESObjectDOOR;

struct TESObjectDOOR_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESObjectDOOR* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESObjectDOOR* self);
    /* 002 */ void (*ClearDataComponent)(TESObjectDOOR* self);
    /* 003 */ void (*CopyComponent)(TESObjectDOOR* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESObjectDOOR* self);
    /* 005 */ void (*ClearData)(TESObjectDOOR* self);
    /* 006 */ bool (*Load)(TESObjectDOOR* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESObjectDOOR* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESObjectDOOR* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESObjectDOOR* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESObjectDOOR* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESObjectDOOR* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESObjectDOOR* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESObjectDOOR* self, void* buf);
    /* 00E */ void (*SaveGame)(TESObjectDOOR* self, void* buf);
    /* 00F */ void (*LoadGame)(TESObjectDOOR* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESObjectDOOR* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESObjectDOOR* self, void* buf);
    /* 012 */ void (*Revert)(TESObjectDOOR* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESObjectDOOR* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESObjectDOOR* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESObjectDOOR* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESObjectDOOR* self);
    /* 018 */ bool (*GetRandomAnim)(TESObjectDOOR* self);
    /* 019 */ bool (*GetPlayable)(TESObjectDOOR* self);
    /* 01A */ bool (*IsHeadingMarker)(TESObjectDOOR* self);
    /* 01B */ bool (*GetDangerous)(TESObjectDOOR* self);
    /* 01C */ bool (*QHasCurrents)(TESObjectDOOR* self);
    /* 01D */ bool (*GetObstacle)(TESObjectDOOR* self);
    /* 01E */ bool (*QIsLODLandObject)(TESObjectDOOR* self);
    /* 01F */ bool (*GetOnLocalMap)(TESObjectDOOR* self);
    /* 020 */ bool (*GetMustUpdate)(TESObjectDOOR* self);
    /* 021 */ void (*SetOnLocalMap)(TESObjectDOOR* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESObjectDOOR* self);
    /* 023 */ void (*SetDelete)(TESObjectDOOR* self, bool set);
    /* 024 */ void (*SetAltered)(TESObjectDOOR* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESObjectDOOR* self);
    /* 026 */ void (*LoadObjectBound)(TESObjectDOOR* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESObjectDOOR* self);
    /* 028 */ bool (*IsObject)(TESObjectDOOR* self);
    /* 029 */ bool (*IsMagicItem)(TESObjectDOOR* self);
    /* 02A */ bool (*IsWater)(TESObjectDOOR* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESObjectDOOR* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESObjectDOOR* self);
    /* 02D */ uint32_t (*GetRefCount)(TESObjectDOOR* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESObjectDOOR* self, void* tag);
    /* 02F */ void (*Copy)(TESObjectDOOR* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESObjectDOOR* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESObjectDOOR* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESObjectDOOR* self);
    /* 033 */ bool (*SetFormEditorID)(TESObjectDOOR* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESObjectDOOR* self);
    /* 035 */ bool (*IsParentFormTree)(TESObjectDOOR* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESObjectDOOR* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESObjectDOOR* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESObjectDOOR* self);
    /* 03A */ bool (*QAvailableInGame)(TESObjectDOOR* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESObjectDOOR* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESObjectDOOR* self);
    /* 03E */ bool (*IsAutoCalc)(TESObjectDOOR* self);
    /* 03F */ void (*SetAutoCalc)(TESObjectDOOR* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESObjectDOOR* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESObjectDOOR* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESObjectDOOR* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESObjectDOOR* self);
    /* 044 */ bool (*ReplaceModel)(TESObjectDOOR* self);
    /* 045 */ uint32_t (*IncRef)(TESObjectDOOR* self);
    /* 046 */ uint32_t (*DecRef)(TESObjectDOOR* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESObjectDOOR* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESObjectDOOR* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESObjectDOOR* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESObjectDOOR* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESObjectDOOR* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESObjectDOOR* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESObjectDOOR* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESObjectDOOR* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESObjectDOOR* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESObjectDOOR* self);
    /* 051 */ void (*OnCopyReference)(TESObjectDOOR* self);
    /* 052 */ void (*OnFinishScale)(TESObjectDOOR* self);
};
static_assert(sizeof(TESObjectDOOR_vtbl) == 0x298, "TESObjectDOOR vtable");

struct Struct_140267bf0;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct TESObjectDOOR : public TESBoundAnimObject, public TESFullName, public TESModelTextureSwap, public TESMagicCasterForm, public TESMagicTargetForm, public BGSDestructibleObjectForm, public BGSOpenCloseForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectDOOR();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_140282a30
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_140282a60
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140282ae0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140282ea0
    virtual bool Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount) override; // slot 037  retail: sub_140283210
    virtual NiAVObject* Clone3D_4A(TESObjectREFR* ref) override; // slot 04A  retail: sub_1402848f0
    virtual SKD_METHOD char GetActivateText(TESObjectREFR* activator /* src: COMMONLIB (vtable slot 0x4c) */, void* dst /* src: COMMONLIB (vtable slot 0x4c: a_dst) */) override; // slot 04C  sub_140283890
    virtual SKD_METHOD char CalculateDoFavor(Actor* activator, char arg2 /* src: COMMONLIB (a_arg2) */, TESObjectREFR* toActivate, float arg3 /* src: COMMONLIB (a_arg3) */) override; // slot 04D  sub_140283d10

    // flat union member was: const TESObjectDOOR_vtbl* vtbl;               // classhdr: vtable access

    unsigned char __vftable_TESMagicTargetForm_[0x7]; // 91  void*
    BGSSoundDescriptorForm* openSound;        // 98
    BGSSoundDescriptorForm* closeSound;       // A0
    BGSSoundDescriptorForm* loopSound;        // A8
    uint8_t flags;                            // B0  REX::TEnumSet<Flag, std::uint8_t>
    uint8_t padB1;                            // B1  std::uint8_t
    uint16_t padB2;                           // B2  std::uint16_t
    uint32_t padB4;                           // B4  std::uint32_t
    clib::BSTArray<TESForm*> randomTeleports; // B8  BSTArray<TESForm*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long InitItemImpl_140282ea0();      // sub_140282ea0
    SKD_METHOD bool Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef);           // sub_140283210
    SKD_METHOD void HandleOpen_140283f00(TESObjectREFR* target /* src: GUESS (medium) */, TESObjectREFR* activator /* src: GUESS (medium) */); // sub_140283f00
    SKD_METHOD void* Clone3D(TESObjectREFR* ref /* src: GUESS (high) */);           // sub_1402848f0
    SKD_METHOD void LinkRandomTeleportDoors(TESObjectREFR* otherRef /* src: GUESS (medium) */); // sub_140285080
    SKD_METHOD TESObjectDOOR* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140285820
    SKD_METHOD unsigned int HandlePlayerTeleport(unsigned* ahActivatedDoor /* name src: FO4_PDB */); // sub_140283ad0
    SKD_METHOD char CanActorOpenDoor(Actor* actor /* src: GUESS (low) */, void* arg3__p);  // sub_140284660
    SKD_METHOD void RemoveLinkedRef(TESForm* form /* src: GUESS (high) */); // sub_140284c20
    SKD_METHOD void AddRandomTeleport(char* form /* src: GUESS (medium) */); // sub_140284b20
    __declspec(noinline) void ClearRandomTeleportList();          // sub_140284ce0
    SKD_METHOD void Destruct();                         // sub_1402828f0
    static SKD_METHOD long long DoorTeleportPlayerArrivalCallback(void* ctx__p); // sub_140284040
    static SKD_METHOD char CanActorIgnoreLock(Struct_140267bf0* context /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, void* ref__p, unsigned char checkMode /* src: GUESS (low) */, unsigned char checkSubMode /* src: GUESS (low) */); // sub_140284370
    static SKD_METHOD char CanActorIgnoreLock(TESObjectREFR* refHandle /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, unsigned char accessFlags /* src: GUESS (low) */, char accessMode /* src: GUESS (low) */);           // sub_1402844d0
    static SKD_METHOD long long AutoDoorCallback(BSFadeNode* refHandle /* src: GUESS (low) */, int mode /* src: GUESS (low) */, bool forceFlag /* src: GUESS (low) */); // sub_1402846b0
    SKD_METHOD TESObjectREFR* FindRandomTeleportTarget(TESObjectREFR* originRef /* src: GUESS (medium) */); // sub_140284d90
    static SKD_METHOD void BreakTeleportLink(char* input /* src: GUESS (medium) */); // sub_140285360
    SKD_METHOD bool TestFlagsBit1();                    // sub_1402830d0
    SKD_METHOD bool TestFlagsBit3();                    // sub_140283170
    SKD_METHOD bool TestFlagsBit4();                    // sub_1402831c0
    SKD_METHOD void fk03_SetFlag0x08(bool enable);      // sub_140283190
    SKD_METHOD bool HasRandomTeleport(void* form__p);   // sub_140284a90
    SKD_METHOD bool IsRandomDoor();                     // sub_140284a70
};

static_assert(sizeof(TESObjectDOOR) == 0xD0, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, sourceFiles) == 0x08, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, formFlags) == 0x10, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, formID) == 0x14, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, inGameFormFlags) == 0x18, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, formType) == 0x1A, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, pad1B) == 0x1B, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, pad1C) == 0x1C, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, boundData) == 0x20, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, pad2C) == 0x2C, "TESObjectDOOR layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(TESObjectDOOR, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectDOOR, fullName) == 0x38, "TESObjectDOOR layout");
// inherit.py: base TESModelTextureSwap at 0x40 (was offsetof(TESObjectDOOR, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectDOOR, model) == 0x48, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, textures) == 0x50, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, addons) == 0x58, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, numTextures) == 0x60, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, numAddons) == 0x62, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, pad24) == 0x64, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, alternateTextures) == 0x68, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, numAlternateTextures) == 0x70, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, pad34) == 0x74, "TESObjectDOOR layout");
// inherit.py: base BGSDestructibleObjectForm at 0x78 (was offsetof(TESObjectDOOR, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectDOOR, data) == 0x80, "TESObjectDOOR layout");
// inherit.py: base BGSOpenCloseForm at 0x88 (was offsetof(TESObjectDOOR, __vftable_BGSOpenCloseForm_); `inherit.py verify` checks it)
// inherit.py: __vftable_TESMagicCasterForm_ at 0x90 was padding inside a base
static_assert(offsetof(TESObjectDOOR, __vftable_TESMagicTargetForm_) == 0x91, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, openSound) == 0x98, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, closeSound) == 0xA0, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, loopSound) == 0xA8, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, flags) == 0xB0, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, padB1) == 0xB1, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, padB2) == 0xB2, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, padB4) == 0xB4, "TESObjectDOOR layout");
static_assert(offsetof(TESObjectDOOR, randomTeleports) == 0xB8, "TESObjectDOOR layout");
