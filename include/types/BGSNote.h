// BGSNote -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSNote/BGSNote.cpp, src/shared/tesforms/BGSNote/BGSNote_p2.cpp, src/shared/tesforms/BGSNote/BGSNote_p3.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, TESModel at 30, TESFullName at 58, TESIcon at 68, BGSPickupPutdownSounds at 78 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, TESModel=30, TESFullName=58, TESIcon=68, BGSPickupPutdownSounds=78
// inherit.py: was __vftable_BGSPickupPutdownSounds_ -> the vtable pointer of base BGSPickupPutdownSounds at 78
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 58
// inherit.py: was __vftable_TESIcon_ -> the vtable pointer of base TESIcon at 68
// inherit.py: was __vftable_TESModel_ -> the vtable pointer of base TESModel at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundObject.h"
#include "types/TESModel.h"
#include "types/TESFullName.h"
#include "types/TESIcon.h"
#include "types/BGSPickupPutdownSounds.h"

struct Actor;
struct BGSSoundDescriptorForm;
struct BGSVoiceType;
struct BaseFormComponent;
struct NiAVObject;
struct TESActorBase;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESQuest;
struct TESTopic;
struct TESWaterForm;
struct BGSNote;

struct BGSLoadFormBuffer;  // classhdr: method type
struct TESDescription;  // classhdr: method type
struct BGSNote_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSNote* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSNote* self);
    /* 002 */ void (*ClearDataComponent)(BGSNote* self);
    /* 003 */ void (*CopyComponent)(BGSNote* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSNote* self);
    /* 005 */ void (*ClearData)(BGSNote* self);
    /* 006 */ bool (*Load)(BGSNote* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSNote* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSNote* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSNote* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSNote* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSNote* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSNote* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSNote* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSNote* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSNote* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSNote* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSNote* self, void* buf);
    /* 012 */ void (*Revert)(BGSNote* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSNote* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSNote* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSNote* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSNote* self);
    /* 018 */ bool (*GetRandomAnim)(BGSNote* self);
    /* 019 */ bool (*GetPlayable)(BGSNote* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSNote* self);
    /* 01B */ bool (*GetDangerous)(BGSNote* self);
    /* 01C */ bool (*QHasCurrents)(BGSNote* self);
    /* 01D */ bool (*GetObstacle)(BGSNote* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSNote* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSNote* self);
    /* 020 */ bool (*GetMustUpdate)(BGSNote* self);
    /* 021 */ void (*SetOnLocalMap)(BGSNote* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSNote* self);
    /* 023 */ void (*SetDelete)(BGSNote* self, bool set);
    /* 024 */ void (*SetAltered)(BGSNote* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSNote* self);
    /* 026 */ void (*LoadObjectBound)(BGSNote* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSNote* self);
    /* 028 */ bool (*IsObject)(BGSNote* self);
    /* 029 */ bool (*IsMagicItem)(BGSNote* self);
    /* 02A */ bool (*IsWater)(BGSNote* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSNote* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSNote* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSNote* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSNote* self, void* tag);
    /* 02F */ void (*Copy)(BGSNote* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSNote* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSNote* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSNote* self);
    /* 033 */ bool (*SetFormEditorID)(BGSNote* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSNote* self);
    /* 035 */ bool (*IsParentFormTree)(BGSNote* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSNote* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSNote* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSNote* self);
    /* 03A */ bool (*QAvailableInGame)(BGSNote* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(BGSNote* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(BGSNote* self);
    /* 03E */ bool (*IsAutoCalc)(BGSNote* self);
    /* 03F */ void (*SetAutoCalc)(BGSNote* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(BGSNote* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(BGSNote* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(BGSNote* self);
    /* 043 */ bool (*IsOcclusionMarker)(BGSNote* self);
    /* 044 */ bool (*ReplaceModel)(BGSNote* self);
    /* 045 */ uint32_t (*IncRef)(BGSNote* self);
    /* 046 */ uint32_t (*DecRef)(BGSNote* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(BGSNote* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(BGSNote* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(BGSNote* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(BGSNote* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(BGSNote* self, const char* str);
    /* 04C */ bool (*GetActivateText)(BGSNote* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(BGSNote* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(BGSNote* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(BGSNote* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(BGSNote* self);
    /* 051 */ void (*OnCopyReference)(BGSNote* self);
    /* 052 */ void (*OnFinishScale)(BGSNote* self);
};
static_assert(sizeof(BGSNote_vtbl) == 0x298, "BGSNote vtable");

struct BGSNote : public TESBoundObject, public TESModel, public TESFullName, public TESIcon, public BGSPickupPutdownSounds {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSNote();                          // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_1403944d0
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_1403944f0
    virtual SKD_METHOD bool Load(TESFile* file) override; // slot 006  sub_1403945f0
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* p2__p) override; // slot 00F  sub_1403952b0
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* a2__p) override; // slot 012  sub_1403952f0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140394c50
    virtual SKD_METHOD bool Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3 /* src: GUESS (low) */, TESBoundObject* object /* src: GUESS (high) */, int32_t targetCount /* src: GUESS (medium) */) override; // slot 037  sub_140395260

    // flat union member was: const BGSNote_vtbl* vtbl;                     // classhdr: vtable access

    TESTopic* topic;                          // 90  // src: GUESS (confidence: medium) +0x90 (old: unk90)
    TESActorBase* actorBase;                  // 98  // src: GUESS (confidence: medium) +0x98 (old: unk98)
    clib::BSSimpleList<TESQuest*> quests;     // A0  BSSimpleList<TESQuest*>  // src: GUESS (confidence: high) +0xA0 (old: unkA0)
    int8_t type;                              // B0  std::int8_t  // src: FO4_PDB (confidence: high) BGSNote::cType (note type stored and compared in SetNoteType and InitializeData in both games)
    uint8_t hasBeenRead;                      // B1  std::uint8_t  // src: FO4_PDB +0xB1 (old: unkB1)
    unsigned char _pad_B2[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long InitItemImpl_140394c50();      // sub_140394c50
    SKD_METHOD void Destruct();                         // sub_140394330
    __declspec(noinline) BGSNote* DeletingDtor(unsigned int flags /* src: GUESS (high) bit 0 = free the object */);       // sub_140395410
    SKD_METHOD TESDescription* SetNoteType(int newState /* src: GUESS (medium) */); // sub_140394fa0
    SKD_METHOD int64_t InitializeData_1403944d0();      // sub_1403944d0
};

static_assert(sizeof(BGSNote) == 0xB8, "BGSNote layout");
static_assert(offsetof(BGSNote, sourceFiles) == 0x08, "BGSNote layout");
static_assert(offsetof(BGSNote, formFlags) == 0x10, "BGSNote layout");
static_assert(offsetof(BGSNote, formID) == 0x14, "BGSNote layout");
static_assert(offsetof(BGSNote, inGameFormFlags) == 0x18, "BGSNote layout");
static_assert(offsetof(BGSNote, formType) == 0x1A, "BGSNote layout");
static_assert(offsetof(BGSNote, pad1B) == 0x1B, "BGSNote layout");
static_assert(offsetof(BGSNote, pad1C) == 0x1C, "BGSNote layout");
static_assert(offsetof(BGSNote, boundData) == 0x20, "BGSNote layout");
static_assert(offsetof(BGSNote, pad2C) == 0x2C, "BGSNote layout");
// inherit.py: base TESModel at 0x30 (was offsetof(BGSNote, __vftable_TESModel_); `inherit.py verify` checks it)
static_assert(offsetof(BGSNote, model) == 0x38, "BGSNote layout");
static_assert(offsetof(BGSNote, textures) == 0x40, "BGSNote layout");
static_assert(offsetof(BGSNote, addons) == 0x48, "BGSNote layout");
static_assert(offsetof(BGSNote, numTextures) == 0x50, "BGSNote layout");
static_assert(offsetof(BGSNote, numAddons) == 0x52, "BGSNote layout");
static_assert(offsetof(BGSNote, pad24) == 0x54, "BGSNote layout");
// inherit.py: base TESFullName at 0x58 (was offsetof(BGSNote, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(BGSNote, fullName) == 0x60, "BGSNote layout");
// inherit.py: base TESIcon at 0x68 (was offsetof(BGSNote, __vftable_TESIcon_); `inherit.py verify` checks it)
static_assert(offsetof(BGSNote, textureName) == 0x70, "BGSNote layout");
// inherit.py: base BGSPickupPutdownSounds at 0x78 (was offsetof(BGSNote, __vftable_BGSPickupPutdownSounds_); `inherit.py verify` checks it)
static_assert(offsetof(BGSNote, pickupSound) == 0x80, "BGSNote layout");
static_assert(offsetof(BGSNote, putdownSound) == 0x88, "BGSNote layout");
static_assert(offsetof(BGSNote, topic) == 0x90, "BGSNote layout");
static_assert(offsetof(BGSNote, actorBase) == 0x98, "BGSNote layout");
static_assert(offsetof(BGSNote, quests) == 0xA0, "BGSNote layout");
static_assert(offsetof(BGSNote, type) == 0xB0, "BGSNote layout");
static_assert(offsetof(BGSNote, hasBeenRead) == 0xB1, "BGSNote layout");
