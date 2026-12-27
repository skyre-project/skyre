// TESShout -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESShout/TESShout.cpp, src/shared/tesforms/TESShout/TESShout_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESFullName at 20, BGSMenuDisplayObject at 30, BGSEquipType at 40, TESDescription at 50 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESFullName=20, BGSMenuDisplayObject=30, BGSEquipType=40, TESDescription=50
// inherit.py: was __vftable_BGSEquipType_ -> the vtable pointer of base BGSEquipType at 40
// inherit.py: was __vftable_BGSMenuDisplayObject_ -> the vtable pointer of base BGSMenuDisplayObject at 30
// inherit.py: was __vftable_TESDescription_ -> the vtable pointer of base TESDescription at 50
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESFullName.h"
#include "types/BGSMenuDisplayObject.h"
#include "types/BGSEquipType.h"
#include "types/TESDescription.h"

struct BGSEquipSlot;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESShout;

struct TESShout_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESShout* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESShout* self);
    /* 002 */ void (*ClearDataComponent)(TESShout* self);
    /* 003 */ void (*CopyComponent)(TESShout* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESShout* self);
    /* 005 */ void (*ClearData)(TESShout* self);
    /* 006 */ bool (*Load)(TESShout* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESShout* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESShout* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESShout* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESShout* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESShout* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESShout* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESShout* self, void* buf);
    /* 00E */ void (*SaveGame)(TESShout* self, void* buf);
    /* 00F */ void (*LoadGame)(TESShout* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESShout* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESShout* self, void* buf);
    /* 012 */ void (*Revert)(TESShout* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESShout* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESShout* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESShout* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESShout* self);
    /* 018 */ bool (*GetRandomAnim)(TESShout* self);
    /* 019 */ bool (*GetPlayable)(TESShout* self);
    /* 01A */ bool (*IsHeadingMarker)(TESShout* self);
    /* 01B */ bool (*GetDangerous)(TESShout* self);
    /* 01C */ bool (*QHasCurrents)(TESShout* self);
    /* 01D */ bool (*GetObstacle)(TESShout* self);
    /* 01E */ bool (*QIsLODLandObject)(TESShout* self);
    /* 01F */ bool (*GetOnLocalMap)(TESShout* self);
    /* 020 */ bool (*GetMustUpdate)(TESShout* self);
    /* 021 */ void (*SetOnLocalMap)(TESShout* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESShout* self);
    /* 023 */ void (*SetDelete)(TESShout* self, bool set);
    /* 024 */ void (*SetAltered)(TESShout* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESShout* self);
    /* 026 */ void (*LoadObjectBound)(TESShout* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESShout* self);
    /* 028 */ bool (*IsObject)(TESShout* self);
    /* 029 */ bool (*IsMagicItem)(TESShout* self);
    /* 02A */ bool (*IsWater)(TESShout* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESShout* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESShout* self);
    /* 02D */ uint32_t (*GetRefCount)(TESShout* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESShout* self, void* tag);
    /* 02F */ void (*Copy)(TESShout* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESShout* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESShout* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESShout* self);
    /* 033 */ bool (*SetFormEditorID)(TESShout* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESShout* self);
    /* 035 */ bool (*IsParentFormTree)(TESShout* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESShout* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESShout* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESShout* self);
    /* 03A */ bool (*QAvailableInGame)(TESShout* self);
};
static_assert(sizeof(TESShout_vtbl) == 0x1D8, "TESShout vtable");

struct TESWordOfPower;  // classhdr: method type
struct TESShout : public TESForm, public TESFullName, public BGSMenuDisplayObject, public BGSEquipType, public TESDescription {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESShout();                         // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_1403879a0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140387c90
    virtual SKD_METHOD bool GetKnown() override;        // slot 017  sub_140387ea0

    // flat union member was: const TESShout_vtbl* vtbl;                    // classhdr: vtable access

    clib::TESShout__Variation variations[3];  // 60  Variation [VariationIDs::kTotal]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Construct();                      // sub_140387920
    SKD_METHOD unsigned int InitItemImpl_140387c90();   // sub_140387c90
    SKD_METHOD TESShout* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1403883a0
    SKD_METHOD char* GetWordText(int index /* src: GUESS (medium) */, int* outValue /* src: GUESS (medium) */);    // sub_1403881c0
    SKD_METHOD int GetHighestKnownVariation();          // sub_140387da0
    SKD_METHOD unsigned char BuildWordDisplayString(char* buf /* src: GUESS (medium) */, unsigned int bufLen /* src: GUESS (medium) */);  // sub_140387ed0
    SKD_METHOD void Preload();                          // sub_140388040
    SKD_METHOD void Unload();                           // sub_140388080
    SKD_METHOD int GetHighestUnlockedVariation();       // sub_140387df0
    SKD_METHOD int GetHighestVariation();               // sub_140387e20
    SKD_METHOD unsigned int GetLowestVariation();       // sub_140387e60
    SKD_METHOD void* GetSpell(TESWordOfPower* key);     // sub_140387fb0
    static SKD_METHOD void Rumble(int row /* src: GUESS (medium) */); // sub_1403880c0
};

static_assert(sizeof(TESShout) == 0xA8, "TESShout layout");
static_assert(offsetof(TESShout, sourceFiles) == 0x08, "TESShout layout");
static_assert(offsetof(TESShout, formFlags) == 0x10, "TESShout layout");
static_assert(offsetof(TESShout, formID) == 0x14, "TESShout layout");
static_assert(offsetof(TESShout, inGameFormFlags) == 0x18, "TESShout layout");
static_assert(offsetof(TESShout, formType) == 0x1A, "TESShout layout");
static_assert(offsetof(TESShout, pad1B) == 0x1B, "TESShout layout");
static_assert(offsetof(TESShout, pad1C) == 0x1C, "TESShout layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(TESShout, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESShout, fullName) == 0x28, "TESShout layout");
// inherit.py: base BGSMenuDisplayObject at 0x30 (was offsetof(TESShout, __vftable_BGSMenuDisplayObject_); `inherit.py verify` checks it)
static_assert(offsetof(TESShout, menuDispObject) == 0x38, "TESShout layout");
// inherit.py: base BGSEquipType at 0x40 (was offsetof(TESShout, __vftable_BGSEquipType_); `inherit.py verify` checks it)
static_assert(offsetof(TESShout, equipSlot) == 0x48, "TESShout layout");
// inherit.py: base TESDescription at 0x50 (was offsetof(TESShout, __vftable_TESDescription_); `inherit.py verify` checks it)
static_assert(offsetof(TESShout, fileOffset) == 0x58, "TESShout layout");
static_assert(offsetof(TESShout, descriptionText) == 0x5C, "TESShout layout");
static_assert(offsetof(TESShout, variations) == 0x60, "TESShout layout");
