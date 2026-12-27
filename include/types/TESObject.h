// TESObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObject/TESObject.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"

struct BaseFormComponent;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESWaterForm;
struct TESObject;

struct TESObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESObject* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESObject* self);
    /* 002 */ void (*ClearDataComponent)(TESObject* self);
    /* 003 */ void (*CopyComponent)(TESObject* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESObject* self);
    /* 005 */ void (*ClearData)(TESObject* self);
    /* 006 */ bool (*Load)(TESObject* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESObject* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESObject* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESObject* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESObject* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESObject* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESObject* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESObject* self, void* buf);
    /* 00E */ void (*SaveGame)(TESObject* self, void* buf);
    /* 00F */ void (*LoadGame)(TESObject* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESObject* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESObject* self, void* buf);
    /* 012 */ void (*Revert)(TESObject* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESObject* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESObject* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESObject* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESObject* self);
    /* 018 */ bool (*GetRandomAnim)(TESObject* self);
    /* 019 */ bool (*GetPlayable)(TESObject* self);
    /* 01A */ bool (*IsHeadingMarker)(TESObject* self);
    /* 01B */ bool (*GetDangerous)(TESObject* self);
    /* 01C */ bool (*QHasCurrents)(TESObject* self);
    /* 01D */ bool (*GetObstacle)(TESObject* self);
    /* 01E */ bool (*QIsLODLandObject)(TESObject* self);
    /* 01F */ bool (*GetOnLocalMap)(TESObject* self);
    /* 020 */ bool (*GetMustUpdate)(TESObject* self);
    /* 021 */ void (*SetOnLocalMap)(TESObject* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESObject* self);
    /* 023 */ void (*SetDelete)(TESObject* self, bool set);
    /* 024 */ void (*SetAltered)(TESObject* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESObject* self);
    /* 026 */ void (*LoadObjectBound)(TESObject* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESObject* self);
    /* 028 */ bool (*IsObject)(TESObject* self);
    /* 029 */ bool (*IsMagicItem)(TESObject* self);
    /* 02A */ bool (*IsWater)(TESObject* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESObject* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESObject* self);
    /* 02D */ uint32_t (*GetRefCount)(TESObject* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESObject* self, void* tag);
    /* 02F */ void (*Copy)(TESObject* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESObject* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESObject* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESObject* self);
    /* 033 */ bool (*SetFormEditorID)(TESObject* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESObject* self);
    /* 035 */ bool (*IsParentFormTree)(TESObject* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESObject* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESObject* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESObject* self);
    /* 03A */ bool (*QAvailableInGame)(TESObject* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESObject* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESObject* self);
    /* 03E */ bool (*IsAutoCalc)(TESObject* self);
    /* 03F */ void (*SetAutoCalc)(TESObject* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESObject* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESObject* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESObject* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESObject* self);
    /* 044 */ bool (*ReplaceModel)(TESObject* self);
    /* 045 */ uint32_t (*IncRef)(TESObject* self);
    /* 046 */ uint32_t (*DecRef)(TESObject* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESObject* self, TESObjectREFR* ref);
};
static_assert(sizeof(TESObject_vtbl) == 0x240, "TESObject vtable");

struct TESObject : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObject();                        // slot 000
    virtual bool IsObject() override;                   // slot 028  retail: sub_140146930
    virtual uint32_t GetRefCount() override;            // slot 02D  retail: sub_140146810
    virtual void Unk_3B();                              // slot 03B  signature unknown
    virtual bool IsBoundAnimObject();                   // slot 03C
    virtual TESWaterForm* GetWaterType();               // slot 03D
    virtual bool IsAutoCalc();                          // slot 03E
    virtual void SetAutoCalc(bool autoCalc);            // slot 03F
    virtual NiAVObject* Clone3D(TESObjectREFR* ref, bool arg3); // slot 040
    virtual SKD_METHOD void UnClone3D(TESObjectREFR* ref /* src: GUESS (high) */); // slot 041  sub_140275b60
    virtual SKD_METHOD bool IsMarker();                 // slot 042  sub_140275e10
    virtual bool IsOcclusionMarker();                   // slot 043
    virtual __declspec(noinline) char ReplaceModel();             // slot 044  sub_140275f10
    virtual uint32_t IncRef();                          // slot 045
    virtual uint32_t DecRef();                          // slot 046
    virtual SKD_METHOD char* LoadGraphics(TESObjectREFR* ref /* src: GUESS (high) */); // slot 047  sub_140276430

    // flat union member was: const TESObject_vtbl* vtbl;                   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESObject* Construct();                  // sub_140275af0
    SKD_METHOD TESObject* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1402791c0
    SKD_METHOD long long FindGeometryByName(const char* cpName /* name src: FO4_PDB */); // sub_140275fa0
    SKD_METHOD int GetScaledModelFileName(TESObjectREFR* ref /* src: GUESS (medium) */, char* dst /* src: GUESS (high) */); // sub_1402760a0
    SKD_METHOD int GetLODFlatFileName(TESObjectREFR* ref /* src: GUESS (low) */, char* outPath /* src: GUESS (high) */); // sub_140276140
    SKD_METHOD int GetDirectionalMaterialFilename(TESObjectREFR* owner /* src: GUESS (low) */, char* outPath /* src: GUESS (medium) */, bool isSpecial /* src: GUESS (medium) */); // sub_140276210
    SKD_METHOD int GetScaledDirectionalMaterialFilename(TESObjectREFR* ref /* src: GUESS (medium) */, char* outPath /* src: GUESS (high) */, char useDs /* src: GUESS (medium) */); // sub_140276300
    SKD_METHOD char* GetModelFileName(TESObjectREFR* apRef /* name src: FO4_PDB */); // sub_140276050
};

static_assert(sizeof(TESObject) == 0x20, "TESObject layout");
static_assert(offsetof(TESObject, sourceFiles) == 0x08, "TESObject layout");
static_assert(offsetof(TESObject, formFlags) == 0x10, "TESObject layout");
static_assert(offsetof(TESObject, formID) == 0x14, "TESObject layout");
static_assert(offsetof(TESObject, inGameFormFlags) == 0x18, "TESObject layout");
static_assert(offsetof(TESObject, formType) == 0x1A, "TESObject layout");
static_assert(offsetof(TESObject, pad1B) == 0x1B, "TESObject layout");
static_assert(offsetof(TESObject, pad1C) == 0x1C, "TESObject layout");
