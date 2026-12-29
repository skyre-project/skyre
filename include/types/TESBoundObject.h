// TESBoundObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESBoundObject/TESBoundObject.cpp, src/shared/tesforms/TESBoundObject.cpp, src/shared/tesforms/TESBoundObject/TESBoundObject_p2.cpp, src/game/actors/TESBoundObject.cpp;
// keep it in step with the class file.
// REAL BASES: TESObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESObject.h"

struct Actor;
struct BGSVoiceType;
struct BaseFormComponent;
struct NiAVObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESWaterForm;
struct TESBoundObject;

struct TESModel;  // classhdr: method type
struct BGSKeyword;  // classhdr: method type
struct BaseExtraList;  // classhdr: method type
struct TESBoundObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESBoundObject* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESBoundObject* self);
    /* 002 */ void (*ClearDataComponent)(TESBoundObject* self);
    /* 003 */ void (*CopyComponent)(TESBoundObject* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESBoundObject* self);
    /* 005 */ void (*ClearData)(TESBoundObject* self);
    /* 006 */ bool (*Load)(TESBoundObject* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESBoundObject* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESBoundObject* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESBoundObject* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESBoundObject* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESBoundObject* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESBoundObject* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESBoundObject* self, void* buf);
    /* 00E */ void (*SaveGame)(TESBoundObject* self, void* buf);
    /* 00F */ void (*LoadGame)(TESBoundObject* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESBoundObject* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESBoundObject* self, void* buf);
    /* 012 */ void (*Revert)(TESBoundObject* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESBoundObject* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESBoundObject* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESBoundObject* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESBoundObject* self);
    /* 018 */ bool (*GetRandomAnim)(TESBoundObject* self);
    /* 019 */ bool (*GetPlayable)(TESBoundObject* self);
    /* 01A */ bool (*IsHeadingMarker)(TESBoundObject* self);
    /* 01B */ bool (*GetDangerous)(TESBoundObject* self);
    /* 01C */ bool (*QHasCurrents)(TESBoundObject* self);
    /* 01D */ bool (*GetObstacle)(TESBoundObject* self);
    /* 01E */ bool (*QIsLODLandObject)(TESBoundObject* self);
    /* 01F */ bool (*GetOnLocalMap)(TESBoundObject* self);
    /* 020 */ bool (*GetMustUpdate)(TESBoundObject* self);
    /* 021 */ void (*SetOnLocalMap)(TESBoundObject* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESBoundObject* self);
    /* 023 */ void (*SetDelete)(TESBoundObject* self, bool set);
    /* 024 */ void (*SetAltered)(TESBoundObject* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESBoundObject* self);
    /* 026 */ void (*LoadObjectBound)(TESBoundObject* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESBoundObject* self);
    /* 028 */ bool (*IsObject)(TESBoundObject* self);
    /* 029 */ bool (*IsMagicItem)(TESBoundObject* self);
    /* 02A */ bool (*IsWater)(TESBoundObject* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESBoundObject* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESBoundObject* self);
    /* 02D */ uint32_t (*GetRefCount)(TESBoundObject* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESBoundObject* self, void* tag);
    /* 02F */ void (*Copy)(TESBoundObject* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESBoundObject* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESBoundObject* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESBoundObject* self);
    /* 033 */ bool (*SetFormEditorID)(TESBoundObject* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESBoundObject* self);
    /* 035 */ bool (*IsParentFormTree)(TESBoundObject* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESBoundObject* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESBoundObject* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESBoundObject* self);
    /* 03A */ bool (*QAvailableInGame)(TESBoundObject* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESBoundObject* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESBoundObject* self);
    /* 03E */ bool (*IsAutoCalc)(TESBoundObject* self);
    /* 03F */ void (*SetAutoCalc)(TESBoundObject* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESBoundObject* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESBoundObject* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESBoundObject* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESBoundObject* self);
    /* 044 */ bool (*ReplaceModel)(TESBoundObject* self);
    /* 045 */ uint32_t (*IncRef)(TESBoundObject* self);
    /* 046 */ uint32_t (*DecRef)(TESBoundObject* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESBoundObject* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESBoundObject* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESBoundObject* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESBoundObject* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESBoundObject* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESBoundObject* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESBoundObject* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESBoundObject* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESBoundObject* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESBoundObject* self);
    /* 051 */ void (*OnCopyReference)(TESBoundObject* self);
    /* 052 */ void (*OnFinishScale)(TESBoundObject* self);
};
static_assert(sizeof(TESBoundObject_vtbl) == 0x298, "TESBoundObject vtable");

struct NiObjectNET;  // classhdr: method type
struct TESNPC;  // classhdr: method type
struct TESBoundObject : public TESObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESBoundObject();                   // slot 000
    virtual SKD_METHOD void LoadObjectBound(TESFile* mod) override; // slot 026  sub_140277b10
    virtual bool IsBoundObject() override;              // slot 027  retail: sub_1401468a0
    virtual bool Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount) override; // slot 037  retail: sub_140278e50
    virtual NiAVObject* Clone3D(TESObjectREFR* ref, bool arg3) override; // slot 040  retail: sub_140277e20
    virtual SKD_METHOD char ReplaceModel() override;    // slot 044  sub_140278e00
    virtual void SetObjectVoiceType(BGSVoiceType* voiceType); // slot 048
    virtual BGSVoiceType* GetObjectVoiceType();         // slot 049
    virtual NiAVObject* Clone3D_4A(TESObjectREFR* ref); // slot 04A
    virtual bool ReplaceModel_4B(const char* str);      // slot 04B
    virtual SKD_METHOD char GetActivateText(TESObjectREFR* activator /* src: GUESS (high) */, void* dst /* src: GUESS (medium) */); // slot 04C  sub_140278ed0
    virtual SKD_METHOD char CalculateDoFavor(Actor* activator, char a3, TESObjectREFR* toActivate, float a5); // slot 04D  sub_140278f90
    virtual void HandleRemoveItemFromContainer(TESObjectREFR* container); // slot 04E
    virtual void OnRemove3D(NiAVObject* obj3D);         // slot 04F
    virtual void OnCheckModels();                       // slot 050
    virtual void OnCopyReference();                     // slot 051
    virtual void OnFinishScale();                       // slot 052

    // flat union member was: const TESBoundObject_vtbl* vtbl;              // classhdr: vtable access

    clib::TESBoundObject__BOUND_DATA boundData; // 20  BOUND_DATA
    uint32_t pad2C;                           // 2C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESModel* ResolveBoundTarget(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_14019ce40
    SKD_METHOD TESBoundObject* Construct();             // sub_140276920
    SKD_METHOD float* GetBoundMin(float* out);          // sub_140277a00
    SKD_METHOD float* GetBoundMax(float* out /* src: GUESS (high) */); // sub_140277a40
    SKD_METHOD float GetBoundRadius();                  // sub_140277a80
    SKD_METHOD NiAVObject* Clone3D(char* ref /* src: GUESS (high) */, char isShared /* src: GUESS (low) */);           // sub_140277e20
    SKD_METHOD char Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, bool arg3 /* src: GUESS (low) */, TESBoundObject* object /* src: GUESS (high) */, unsigned targetCount /* src: GUESS (medium) */);           // sub_140278e50
    SKD_METHOD TESBoundObject* DeletingDtor(int flags /* src: GUESS (high) */);       // sub_140279180
    __declspec(noinline) void ClearNodeRecycleList(TESObjectREFR* reference /* src: GUESS (medium) */); // sub_140275cd0
    SKD_METHOD BGSKeyword* LookupByID();                // sub_140279fa0
    SKD_METHOD void GetLODObjectExists();               // sub_140279000
    SKD_METHOD void Clone3D_140277e00(char* b);         // sub_140277e00
    SKD_METHOD void SetBoundMinMax(NiObjectNET* node /* src: GUESS (medium) */); // sub_1402769a0
    SKD_METHOD uint32_t CopyBoundData(TESNPC* src);     // sub_140276cc0
    SKD_METHOD char CalcBoundingBox(unsigned int* boundsMin /* src: GUESS (medium) */, unsigned int* boundsMax /* src: GUESS (medium) */, __int64 extraA /* src: GUESS (low) */, __int64 extraB /* src: GUESS (low) */, __int64 extraC /* src: GUESS (low) */); // sub_140276ce0
    SKD_METHOD float ComputeHalfDistance2D();           // sub_140277ad0
};

static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject layout");
static_assert(offsetof(TESBoundObject, sourceFiles) == 0x08, "TESBoundObject layout");
static_assert(offsetof(TESBoundObject, formFlags) == 0x10, "TESBoundObject layout");
static_assert(offsetof(TESBoundObject, formID) == 0x14, "TESBoundObject layout");
static_assert(offsetof(TESBoundObject, inGameFormFlags) == 0x18, "TESBoundObject layout");
static_assert(offsetof(TESBoundObject, formType) == 0x1A, "TESBoundObject layout");
static_assert(offsetof(TESBoundObject, pad1B) == 0x1B, "TESBoundObject layout");
static_assert(offsetof(TESBoundObject, pad1C) == 0x1C, "TESBoundObject layout");
static_assert(offsetof(TESBoundObject, boundData) == 0x20, "TESBoundObject layout");
static_assert(offsetof(TESBoundObject, pad2C) == 0x2C, "TESBoundObject layout");
