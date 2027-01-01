// TESWeather -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESWeather/TESWeather.cpp, src/shared/tesforms/TESWeather/TESWeather_p2.cpp;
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

struct BGSLensFlare;
struct BGSReferenceEffect;
struct BGSShaderParticleGeometryData;
struct BGSVolumetricLighting;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESImageSpace;
struct TESObjectREFR;
struct TESObjectSTAT;
struct TESWeather;

struct TESWeather_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESWeather* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESWeather* self);
    /* 002 */ void (*ClearDataComponent)(TESWeather* self);
    /* 003 */ void (*CopyComponent)(TESWeather* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESWeather* self);
    /* 005 */ void (*ClearData)(TESWeather* self);
    /* 006 */ bool (*Load)(TESWeather* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESWeather* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESWeather* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESWeather* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESWeather* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESWeather* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESWeather* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESWeather* self, void* buf);
    /* 00E */ void (*SaveGame)(TESWeather* self, void* buf);
    /* 00F */ void (*LoadGame)(TESWeather* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESWeather* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESWeather* self, void* buf);
    /* 012 */ void (*Revert)(TESWeather* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESWeather* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESWeather* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESWeather* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESWeather* self);
    /* 018 */ bool (*GetRandomAnim)(TESWeather* self);
    /* 019 */ bool (*GetPlayable)(TESWeather* self);
    /* 01A */ bool (*IsHeadingMarker)(TESWeather* self);
    /* 01B */ bool (*GetDangerous)(TESWeather* self);
    /* 01C */ bool (*QHasCurrents)(TESWeather* self);
    /* 01D */ bool (*GetObstacle)(TESWeather* self);
    /* 01E */ bool (*QIsLODLandObject)(TESWeather* self);
    /* 01F */ bool (*GetOnLocalMap)(TESWeather* self);
    /* 020 */ bool (*GetMustUpdate)(TESWeather* self);
    /* 021 */ void (*SetOnLocalMap)(TESWeather* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESWeather* self);
    /* 023 */ void (*SetDelete)(TESWeather* self, bool set);
    /* 024 */ void (*SetAltered)(TESWeather* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESWeather* self);
    /* 026 */ void (*LoadObjectBound)(TESWeather* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESWeather* self);
    /* 028 */ bool (*IsObject)(TESWeather* self);
    /* 029 */ bool (*IsMagicItem)(TESWeather* self);
    /* 02A */ bool (*IsWater)(TESWeather* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESWeather* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESWeather* self);
    /* 02D */ uint32_t (*GetRefCount)(TESWeather* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESWeather* self, void* tag);
    /* 02F */ void (*Copy)(TESWeather* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESWeather* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESWeather* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESWeather* self);
    /* 033 */ bool (*SetFormEditorID)(TESWeather* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESWeather* self);
    /* 035 */ bool (*IsParentFormTree)(TESWeather* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESWeather* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESWeather* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESWeather* self);
    /* 03A */ bool (*QAvailableInGame)(TESWeather* self);
};
static_assert(sizeof(TESWeather_vtbl) == 0x1D8, "TESWeather vtable");

struct TESWeather : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESWeather();                       // slot 000
    virtual void InitializeData() override;             // slot 004  retail: sub_140309230
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_140309420
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140308290
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_140308dc0

    // flat union member was: const TESWeather_vtbl* vtbl;                  // classhdr: vtable access

    unsigned char cloudTextures[0x200];                 // 20  TESTexture1024 [kTotalLayers]
    int8_t cloudLayerSpeedY[32];              // 220  std::int8_t [kTotalLayers]
    int8_t cloudLayerSpeedX[1056];            // 240  std::int8_t [kTotalLayers]
    uint32_t cloudLayerDisabledBits;          // 660  std::uint32_t
    clib::TESWeather__Data data;              // 664  Data
    clib::TESWeather__FogData fogData;        // 678  FogData
    uint32_t skyUpperSunriseColor;            // 698  std::uint32_t  // src: GUESS (confidence: medium) (first colour of the table: colour 0 is upper sky, time 0 sunrise)
    uint32_t unk69C;                          // 69C  std::uint32_t
    uint32_t unk6A0;                          // 6A0  std::uint32_t
    uint32_t unk6A4;                          // 6A4  std::uint32_t
    uint32_t fogNearSunriseColor;             // 6A8  std::uint32_t  // src: GUESS (confidence: medium) (color 1, time 0: Load copies it to fogFarSunriseColor for short NAM0 chunks)
    uint32_t fogNearDayColor;                 // 6AC  std::uint32_t  // src: GUESS (confidence: medium) (color 1, time 1: Load copies it to fogFarDayColor for short NAM0 chunks)
    uint32_t fogNearSunsetColor;              // 6B0  std::uint32_t  // src: GUESS (confidence: medium) (color 1, time 2: Load copies it to fogFarSunsetColor for short NAM0 chunks)
    uint32_t fogNearNightColor;               // 6B4  std::uint32_t  // src: GUESS (confidence: medium) (color 1, time 3: Load copies it to fogFarNightColor for short NAM0 chunks)
    unsigned char _pad_6B8[0x10];
    uint32_t unk6C8;                          // 6C8  std::uint32_t
    uint32_t unk6CC;                          // 6CC  std::uint32_t
    uint32_t unk6D0;                          // 6D0  std::uint32_t
    uint32_t unk6D4;                          // 6D4  std::uint32_t
    uint32_t unk6D8;                          // 6D8  std::uint32_t
    uint32_t unk6DC;                          // 6DC  std::uint32_t
    uint32_t unk6E0;                          // 6E0  std::uint32_t
    uint32_t unk6E4;                          // 6E4  std::uint32_t
    uint32_t unk6E8;                          // 6E8  std::uint32_t
    uint32_t unk6EC;                          // 6EC  std::uint32_t
    uint64_t unk6F0;                          // 6F0  std::uint64_t
    unsigned char _pad_6F8[0x10];
    uint32_t unk708;                          // 708  std::uint32_t
    uint32_t unk70C;                          // 70C  std::uint32_t
    uint32_t unk710;                          // 710  std::uint32_t
    uint32_t unk714;                          // 714  std::uint32_t
    uint32_t unk718;                          // 718  std::uint32_t
    uint32_t unk71C;                          // 71C  std::uint32_t
    uint32_t unk720;                          // 720  std::uint32_t
    uint32_t unk724;                          // 724  std::uint32_t
    uint32_t effectSunriseColor;              // 728  std::uint32_t  // src: GUESS (confidence: medium) (color 9 sunrise; color 9 feeds the sun light's effect color)
    uint32_t effectDayColor;                  // 72C  std::uint32_t  // src: GUESS (confidence: medium) (color 9 day; color 9 feeds the sun light's effect color)
    uint32_t effectSunsetColor;               // 730  std::uint32_t  // src: GUESS (confidence: medium) (color 9 sunset; color 9 feeds the sun light's effect color)
    uint32_t effectNightColor;                // 734  std::uint32_t  // src: GUESS (confidence: medium) (color 9 night; color 9 feeds the sun light's effect color)
    unsigned char _pad_738[0x20];
    uint32_t fogFarSunriseColor;              // 758  std::uint32_t  // src: GUESS (confidence: medium) (color 12, time 0; Sky color 12 is copied to the fog far color)
    uint32_t fogFarDayColor;                  // 75C  std::uint32_t  // src: GUESS (confidence: medium) (color 12, time 1 full day; Sky color 12 is copied to the fog far color)
    uint32_t fogFarSunsetColor;               // 760  std::uint32_t  // src: GUESS (confidence: medium) (color 12, time 2 sunset window; Sky color 12 is the fog far color)
    uint32_t fogFarNightColor;                // 764  std::uint32_t  // src: GUESS (confidence: medium) (color 12, time 3 night; Sky color 12 is the fog far color)
    unsigned char _pad_768[0x10];
    uint32_t waterSunriseColor;               // 778  std::uint32_t  // src: GUESS (confidence: medium) (color 14, time 0; Sky color 14 is handed to the water system)
    uint32_t waterDayColor;                   // 77C  std::uint32_t  // src: GUESS (confidence: medium) (color 14, time 1; Sky color 14 is handed to the water system)
    uint32_t waterSunsetColor;                // 780  std::uint32_t  // src: GUESS (confidence: medium) (color 14, time 2; Sky color 14 is handed to the water system)
    uint32_t waterNightColor;                 // 784  std::uint32_t  // src: GUESS (confidence: medium) (color 14, time 3; Sky color 14 is handed to the water system)
    uint32_t sunGlareSunriseColor;            // 788  std::uint32_t  // src: GUESS (confidence: medium) (color 15, time 0, read by NAM3; Sun tints sunGlare with Sky color 15)
    uint32_t sunGlareDayColor;                // 78C  std::uint32_t  // src: GUESS (confidence: medium) (color 15, time 1; Sun tints sunGlare with Sky color 15)
    uint32_t sunGlareSunsetColor;             // 790  std::uint32_t  // src: GUESS (confidence: medium) (color 15, time 2; Sun tints sunGlare with Sky color 15)
    uint32_t sunGlareNightColor;              // 794  std::uint32_t  // src: GUESS (confidence: medium) (color 15, time 3; Sun tints sunGlare with Sky color 15)
    uint32_t moonSunriseColor;                // 798  std::uint32_t  // src: GUESS (confidence: medium) (color 16, time 0, read by NAM2; Moon tints its mesh with Sky color 16)
    uint32_t moonDayColor;                    // 79C  std::uint32_t  // src: GUESS (confidence: medium) (color 16, time 1; Moon tints its mesh with Sky color 16)
    uint32_t moonSunsetColor;                 // 7A0  std::uint32_t  // src: GUESS (confidence: medium) (color 16, time 2; Moon tints its mesh with Sky color 16)
    uint32_t moonNightColor;                  // 7A4  std::uint32_t  // src: GUESS (confidence: medium) (color 16, time 3; Moon tints its mesh with Sky color 16)
    clib::BV_TESWeather_sounds sounds;        // 7A8  WeatherSoundList (view: our accesses)
    clib::BSTArray<TESObjectSTAT*> skyStatics; // 7B8  BSTArray<TESObjectSTAT*>
    uint32_t numCloudLayers;                  // 7D0  std::uint32_t
    uint32_t pad7D4;                          // 7D4  std::uint32_t
    TESImageSpace* imageSpaces[4];            // 7D8
    clib::BGSDirectionalAmbientLightingColors directionalAmbientLightingColors[4]; // 7F8  BGSDirectionalAmbientLightingColors [ColorTime::kTotal]
    clib::TESModel aurora;                    // 878  TESModel
    BGSLensFlare* sunGlareLensFlare;          // 8A0
    BGSVolumetricLighting* volumetricLighting[4]; // 8A8
    BGSShaderParticleGeometryData* precipitationData; // 8C8
    BGSReferenceEffect* referenceEffect;      // 8D0

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TESWeather* Construct();                 // sub_140307dc0
    SKD_METHOD unsigned GetCloudColor(int idx /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */); // sub_1403081f0
    SKD_METHOD float GetCloudAlpha(int layerIndex /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */);      // sub_140308250
    SKD_METHOD long long InitializeData_140309230();    // sub_140309230
    SKD_METHOD void MakeDefault();                      // sub_140309540
    SKD_METHOD void* Destruct_140309d30(unsigned int flags); // sub_140309d30
};

static_assert(sizeof(TESWeather) == 0x8D8, "TESWeather layout");
static_assert(offsetof(TESWeather, sourceFiles) == 0x08, "TESWeather layout");
static_assert(offsetof(TESWeather, formFlags) == 0x10, "TESWeather layout");
static_assert(offsetof(TESWeather, formID) == 0x14, "TESWeather layout");
static_assert(offsetof(TESWeather, inGameFormFlags) == 0x18, "TESWeather layout");
static_assert(offsetof(TESWeather, formType) == 0x1A, "TESWeather layout");
static_assert(offsetof(TESWeather, pad1B) == 0x1B, "TESWeather layout");
static_assert(offsetof(TESWeather, pad1C) == 0x1C, "TESWeather layout");
static_assert(offsetof(TESWeather, cloudTextures) == 0x20, "TESWeather layout");
static_assert(offsetof(TESWeather, cloudLayerSpeedY) == 0x220, "TESWeather layout");
static_assert(offsetof(TESWeather, cloudLayerSpeedX) == 0x240, "TESWeather layout");
static_assert(offsetof(TESWeather, cloudLayerDisabledBits) == 0x660, "TESWeather layout");
static_assert(offsetof(TESWeather, data) == 0x664, "TESWeather layout");
static_assert(offsetof(TESWeather, fogData) == 0x678, "TESWeather layout");
static_assert(offsetof(TESWeather, skyUpperSunriseColor) == 0x698, "TESWeather layout");
static_assert(offsetof(TESWeather, unk69C) == 0x69C, "TESWeather layout");
static_assert(offsetof(TESWeather, unk6A0) == 0x6A0, "TESWeather layout");
static_assert(offsetof(TESWeather, unk6A4) == 0x6A4, "TESWeather layout");
static_assert(offsetof(TESWeather, fogNearSunriseColor) == 0x6A8, "TESWeather layout");
static_assert(offsetof(TESWeather, fogNearDayColor) == 0x6AC, "TESWeather layout");
static_assert(offsetof(TESWeather, fogNearSunsetColor) == 0x6B0, "TESWeather layout");
static_assert(offsetof(TESWeather, fogNearNightColor) == 0x6B4, "TESWeather layout");
static_assert(offsetof(TESWeather, unk6C8) == 0x6C8, "TESWeather layout");
static_assert(offsetof(TESWeather, unk6CC) == 0x6CC, "TESWeather layout");
static_assert(offsetof(TESWeather, unk6D0) == 0x6D0, "TESWeather layout");
static_assert(offsetof(TESWeather, unk6D4) == 0x6D4, "TESWeather layout");
static_assert(offsetof(TESWeather, unk6D8) == 0x6D8, "TESWeather layout");
static_assert(offsetof(TESWeather, unk6DC) == 0x6DC, "TESWeather layout");
static_assert(offsetof(TESWeather, unk6E0) == 0x6E0, "TESWeather layout");
static_assert(offsetof(TESWeather, unk6E4) == 0x6E4, "TESWeather layout");
static_assert(offsetof(TESWeather, unk6E8) == 0x6E8, "TESWeather layout");
static_assert(offsetof(TESWeather, unk6EC) == 0x6EC, "TESWeather layout");
static_assert(offsetof(TESWeather, unk6F0) == 0x6F0, "TESWeather layout");
static_assert(offsetof(TESWeather, unk708) == 0x708, "TESWeather layout");
static_assert(offsetof(TESWeather, unk70C) == 0x70C, "TESWeather layout");
static_assert(offsetof(TESWeather, unk710) == 0x710, "TESWeather layout");
static_assert(offsetof(TESWeather, unk714) == 0x714, "TESWeather layout");
static_assert(offsetof(TESWeather, unk718) == 0x718, "TESWeather layout");
static_assert(offsetof(TESWeather, unk71C) == 0x71C, "TESWeather layout");
static_assert(offsetof(TESWeather, unk720) == 0x720, "TESWeather layout");
static_assert(offsetof(TESWeather, unk724) == 0x724, "TESWeather layout");
static_assert(offsetof(TESWeather, effectSunriseColor) == 0x728, "TESWeather layout");
static_assert(offsetof(TESWeather, effectDayColor) == 0x72C, "TESWeather layout");
static_assert(offsetof(TESWeather, effectSunsetColor) == 0x730, "TESWeather layout");
static_assert(offsetof(TESWeather, effectNightColor) == 0x734, "TESWeather layout");
static_assert(offsetof(TESWeather, fogFarSunriseColor) == 0x758, "TESWeather layout");
static_assert(offsetof(TESWeather, fogFarDayColor) == 0x75C, "TESWeather layout");
static_assert(offsetof(TESWeather, fogFarSunsetColor) == 0x760, "TESWeather layout");
static_assert(offsetof(TESWeather, fogFarNightColor) == 0x764, "TESWeather layout");
static_assert(offsetof(TESWeather, waterSunriseColor) == 0x778, "TESWeather layout");
static_assert(offsetof(TESWeather, waterDayColor) == 0x77C, "TESWeather layout");
static_assert(offsetof(TESWeather, waterSunsetColor) == 0x780, "TESWeather layout");
static_assert(offsetof(TESWeather, waterNightColor) == 0x784, "TESWeather layout");
static_assert(offsetof(TESWeather, sunGlareSunriseColor) == 0x788, "TESWeather layout");
static_assert(offsetof(TESWeather, sunGlareDayColor) == 0x78C, "TESWeather layout");
static_assert(offsetof(TESWeather, sunGlareSunsetColor) == 0x790, "TESWeather layout");
static_assert(offsetof(TESWeather, sunGlareNightColor) == 0x794, "TESWeather layout");
static_assert(offsetof(TESWeather, moonSunriseColor) == 0x798, "TESWeather layout");
static_assert(offsetof(TESWeather, moonDayColor) == 0x79C, "TESWeather layout");
static_assert(offsetof(TESWeather, moonSunsetColor) == 0x7A0, "TESWeather layout");
static_assert(offsetof(TESWeather, moonNightColor) == 0x7A4, "TESWeather layout");
static_assert(offsetof(TESWeather, sounds) == 0x7A8, "TESWeather layout");
static_assert(offsetof(TESWeather, skyStatics) == 0x7B8, "TESWeather layout");
static_assert(offsetof(TESWeather, numCloudLayers) == 0x7D0, "TESWeather layout");
static_assert(offsetof(TESWeather, pad7D4) == 0x7D4, "TESWeather layout");
static_assert(offsetof(TESWeather, imageSpaces) == 0x7D8, "TESWeather layout");
static_assert(offsetof(TESWeather, directionalAmbientLightingColors) == 0x7F8, "TESWeather layout");
static_assert(offsetof(TESWeather, aurora) == 0x878, "TESWeather layout");
static_assert(offsetof(TESWeather, sunGlareLensFlare) == 0x8A0, "TESWeather layout");
static_assert(offsetof(TESWeather, volumetricLighting) == 0x8A8, "TESWeather layout");
static_assert(offsetof(TESWeather, precipitationData) == 0x8C8, "TESWeather layout");
static_assert(offsetof(TESWeather, referenceEffect) == 0x8D0, "TESWeather layout");
