// Sky -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/Sky/Sky.cpp, src/game/misc/Sky/Sky_p2.cpp, src/game/misc/Sky/Sky_p3.cpp, src/game/misc/Sky/Sky_p5.cpp, src/game/misc/Sky/Sky_p4.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Atmosphere;
struct BGSLightingTemplate;
struct BSMultiBoundNode;
struct Clouds;
struct ImageSpaceModifierInstanceForm;
struct Moon;
struct NiNode;
struct NiTexture;
struct Precipitation;
struct ReferenceEffect;
struct Stars;
struct Sun;
struct TESClimate;
struct TESRegion;
struct TESWeather;
struct Sky;

struct Opaque_140416760_unusedArg;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_14040d030;  // classhdr: method type
struct Struct_140416ca0;  // classhdr: method type
struct Opaque_140411970_rootOverride__p;  // classhdr: method type
struct NiFogProperty;  // classhdr: method type
struct Sky_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Sky* self, unsigned int flags);
};
static_assert(sizeof(Sky_vtbl) == 0x8, "Sky vtable");

struct BGSArtObject;  // classhdr: method type
struct Sky {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Sky();                              // slot 000

    // flat union member was: const Sky_vtbl* vtbl;                         // classhdr: vtable access

    BSMultiBoundNode* root;                   // 08  NiPointer<BSMultiBoundNode>
    NiNode* moonsRoot;                        // 10  NiPointer<NiNode>
    NiNode* auroraRoot;                       // 18  NiPointer<NiNode>
    clib::ModelDBHandle auroraModel;          // 20  ModelDBHandle
    BGSLightingTemplate* extLightingOverride; // 28
    uint32_t currentRoom;                     // 30  ObjectRefHandle
    uint32_t previousRoom;                    // 34  ObjectRefHandle
    float lightingTransition;                 // 38
    float lightingTransitionTimer;            // 3C
    TESClimate* currentClimate;               // 40
    TESWeather* currentWeather;               // 48
    TESWeather* lastWeather;                  // 50
    TESWeather* defaultWeather;               // 58
    TESWeather* overrideWeather;              // 60
    TESRegion* region;                        // 68
    Atmosphere* atmosphere;                   // 70
    Stars* stars;                             // 78
    Sun* sun;                                 // 80
    Clouds* clouds;                           // 88
    Moon* masser;                             // 90
    Moon* secunda;                            // 98
    Precipitation* precip;                    // A0
    clib::NiColor skyColor[17];               // A8  NiColor [17]
    uint32_t waterFogColorR;                  // 174  std::uint32_t  // src: FO4_PDB (confidence: high) Sky::WaterFogColor.r (saved with the next two, then fog height and power; copied to the fog water colour)
    uint64_t unk178;                          // 178  std::uint64_t
    clib::NiColor sunSpecularColor;           // 180  NiColor  // src: FNV_XBOX_PDB
    float windSpeed;                          // 18C
    float windAngle;                          // 190
    float fogNear;                            // 194
    float fogFar;                             // 198
    uint32_t waterFogFar;                     // 19C  std::uint32_t  // src: GUESS (confidence: medium) (copied into the fog property endWaterDistance)
    uint32_t unk1A0;                          // 1A0  std::uint32_t
    uint32_t fogHeight;                       // 1A4  std::uint32_t  // src: FO4_PDB (confidence: high) Sky::fFogHeight (saved before fog power and copied to the fog property after the far colour)
    float fogPower;                           // 1A8
    float fogClamp;                           // 1AC
    float currentGameHour;                    // 1B0
    float lastWeatherUpdate;                  // 1B4
    float currentWeatherPct;                  // 1B8
    uint32_t mode;                            // 1BC  REX::TEnumSet<Mode, std::uint32_t>
    clib::BSSimpleList<void*>* skySoundList;  // 1C0  BSSimpleList<SkySound*>*
    float flash;                              // 1C8
    uint32_t pad1CC;                          // 1CC  std::uint32_t
    uint32_t flashTime;                       // 1D0  std::uint32_t
    float windowReflectionTimer;              // 1D4
    uint32_t lastMoonPhaseUpdate;             // 1D8  std::uint32_t
    uint32_t flags;                           // 1DC  REX::TEnumSet<Flags, std::uint32_t>
    ImageSpaceModifierInstanceForm* currentWeatherImageSpaceMod; // 1E0
    ImageSpaceModifierInstanceForm* currentWeatherImageSpaceMod2; // 1E8
    ImageSpaceModifierInstanceForm* lastWeatherImageSpaceMod; // 1F0
    ImageSpaceModifierInstanceForm* lastWeatherImageSpaceMod2; // 1F8
    uint64_t directionalAmbientColors;        // 200  std::uint64_t  // src: FO4_PDB (confidence: high) Sky::DirectionalAmbientColorsA (colour array passed to the directional ambient setter in both games)
    uint64_t unk208;                          // 208  std::uint64_t
    uint64_t unk210;                          // 210  std::uint64_t
    uint64_t unk218;                          // 218  std::uint64_t
    uint64_t unk220;                          // 220  std::uint64_t
    uint64_t unk228;                          // 228  std::uint64_t
    uint64_t unk230;                          // 230  std::uint64_t
    uint64_t unk238;                          // 238  std::uint64_t
    uint64_t unk240;                          // 240  std::uint64_t
    clib::NiColor ambientSpecularTint;        // 248  NiColor
    float ambientSpecularFresnel;             // 254
    float auroraInStart;                      // 258
    float auroraIn;                           // 25C
    float auroraOutStart;                     // 260
    float auroraOut;                          // 264
    ReferenceEffect* currentReferenceEffect;  // 268  NiPointer<ReferenceEffect>
    ReferenceEffect* lastReferenceEffect;     // 270  NiPointer<ReferenceEffect>
    clib::BV_Sky_effectController effectController; // 278  SkyEffectController (view: our accesses)
    clib::BSTArray<NiTexture*> storedCloudTextures; // 280  BSTArray<NiPointer<NiTexture>>
    clib::BSTArray<NiTexture*> storedWorldMapCloudTextures; // 298  BSTArray<NiPointer<NiTexture>>
    clib::BSTArray<void> skyStaticRefData;    // 2B0  BSTArray<SkyStaticRefData>

    // ---- class methods (classhdr.py) ----
    static SKD_METHOD Sky* GetInstance();               // sub_1401c7d00
    SKD_METHOD void PerformWeatherStateOp(int stateOp /* src: GUESS (medium) */);      // sub_140410900
    SKD_METHOD Sky* Construct_140410cd0();                        // sub_140410cd0
    SKD_METHOD void Destruct();                         // sub_140411280
    SKD_METHOD void SetMode(int newState /* src: GUESS (medium) */);  // sub_140411660
    SKD_METHOD void Update(float delta /* src: GUESS (medium) */); // sub_140411ec0
    SKD_METHOD unsigned int UpdateInterior(float scale /* src: GUESS (low) */);           // sub_140412750
    SKD_METHOD uint32_t UpdateColors();                 // sub_140412df0
    SKD_METHOD void UpdateFog();                        // sub_140413a30
    SKD_METHOD void UpdateWind();                       // sub_140413f10
    SKD_METHOD void UpdateAurora();                     // sub_140414780
    SKD_METHOD __int64 UpdateWindowReflections(float dt /* src: GUESS (medium) */, __int64 arg3 /* src: GUESS (low) */, int arg4 /* src: GUESS (low) */); // sub_140414b00
    SKD_METHOD long long SetColor(float* color /* src: GUESS (medium) */, unsigned char* matrix /* src: GUESS (low) */, float boost /* src: GUESS (low) */); // sub_140414cf0
    SKD_METHOD void ResetWeather();                     // sub_1404154c0
    SKD_METHOD void ForceWeather(TESWeather* x, bool flag); // sub_140415540
    SKD_METHOD void FillColorBlend(float* blend /* src: GUESS (low) */, TESWeather* gate /* src: GUESS (low) */, Opaque_140416760_unusedArg* unusedArg /* src: GUESS (low) */, int* outModeA /* src: GUESS (low) */, int* outModeB /* src: GUESS (low) */); // sub_140416760
    SKD_METHOD void PreloadWorldMapSkyTextures();       // sub_140418880
    SKD_METHOD void UpdateSkyStaticReferences();        // sub_1404190c0
    SKD_METHOD Sky* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140419860
    SKD_METHOD void UpdateWeather();                    // sub_140412810
    SKD_METHOD bool IsDaytime();                        // sub_1404115b0
    SKD_METHOD TESClimate* SetCurrentClimate(TESForm* climateArg /* src: GUESS (low) */, bool forceUpdate /* src: GUESS (medium) */); // sub_140414f00
    SKD_METHOD void HandleClimateChange();              // sub_140414fe0
    SKD_METHOD TESWeather* DetermineDefaultWeather(char abNew /* name src: FO4_PDB */); // sub_140415610
    __declspec(noinline) void UpdateHDRValues();                  // sub_140415660
    SKD_METHOD void BlendWeatherImageSpaces(unsigned idx1 /* src: GUESS (medium) (first image space slot) */, unsigned idx2 /* src: GUESS (medium) (second image space slot) */, bool blendTime /* src: GUESS (medium) (blend between two slots) */, float timePct /* src: GUESS (medium) (time blend fraction) */); // sub_1404158d0
    SKD_METHOD void BlendVolumetricLighting(unsigned poseIdxA /* src: GUESS (low) */, unsigned poseIdxB /* src: GUESS (low) */, char blendFlag /* src: GUESS (medium) */, float weight /* src: GUESS (medium) */); // sub_140415b80
    SKD_METHOD void UpdateColorsFromTemplate();         // sub_140415d50
    SKD_METHOD void UpdateFogFromTemplate();            // sub_140416050
    SKD_METHOD void UpdateLightFadeFromTemplate();      // sub_140416240
    SKD_METHOD void SetDirectionalAmbientBlend(const float* weights /* src: GUESS (medium) */, TESWeather* stateA /* src: GUESS (medium) */, TESWeather* stateB /* src: GUESS (medium) */, int indexA /* src: GUESS (medium) */, int indexB /* src: GUESS (medium) */); // sub_140416490
    SKD_METHOD unsigned int FillColorBlendColors(int* colorOut /* src: GUESS (medium) */, TESWeather* srcA /* src: GUESS (medium) */, TESWeather* srcB /* src: GUESS (medium) */, int baseIndex /* src: GUESS (medium) */, int* idxA /* src: GUESS (medium) */, int* idxB /* src: GUESS (medium) */);   // sub_140416a20
    SKD_METHOD float* GetFogValuesFromTemplate(BGSLightingTemplate* source /* src: GUESS (low) */, float* fogNear /* src: GUESS (medium) */, float* fogFar /* src: GUESS (medium) */, float* fogPower /* src: GUESS (medium) */, float* fogClamp /* src: GUESS (medium) */); // sub_140416e30
    SKD_METHOD void UnloadAllTextures();                // sub_140417370
    SKD_METHOD void ReloadAllTextures();                // sub_1404173f0
    SKD_METHOD void ActivateWeatherSounds(TESWeather* ownerAddr /* src: GUESS (low) */); // sub_1404178d0
    SKD_METHOD bool StopPlayingAllWeatherSounds();      // sub_140417af0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */); // sub_140417b70
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_140417da0
    SKD_METHOD long long FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1404181d0
    SKD_METHOD void Revert();                           // sub_1404182a0
    SKD_METHOD void UpdateEffects();                    // sub_1404182d0
    SKD_METHOD void ClearStoredCloudTextures();         // sub_1404187b0
    SKD_METHOD void CollectTexturePaths(Struct_14040d030* list /* src: GUESS (medium) */); // sub_140418ae0
    SKD_METHOD void ClearWorldMapSkyTextures();           // sub_140418d40
    SKD_METHOD void ClearSounds(char freeHead /* src: GUESS (medium) */);    // sub_140418e10
    SKD_METHOD void AddSkyStaticReference(unsigned* idp /* src: GUESS (medium) form id */); // sub_140418f10
    SKD_METHOD void RemoveSkyStaticReference(int* id /* src: GUESS (high) */); // sub_140419020
    SKD_METHOD unsigned char UpdateSkyStaticReference(int* weatherState /* src: GUESS (low) */); // sub_140419150
    SKD_METHOD long long GetColorsFromTemplate(BGSLightingTemplate* obj /* src: GUESS (medium) */, clib::BSTArray<void>* outVecA /* src: GUESS (low) */, void* outVecB /* src: GUESS (low) */, void* outVecC /* src: GUESS (low) */, Struct_140416ca0* outVecD /* src: GUESS (low) */); // sub_140416ca0
    SKD_METHOD void ClearReferenceEffects();            // sub_140418580
    SKD_METHOD void Initialize(Opaque_140411970_rootOverride__p* rootOverride__p, NiFogProperty* renderCtx /* src: GUESS (low) */); // sub_140411970
    SKD_METHOD BGSLightingTemplate* GetCurrentRoomLightingTemplate(); // sub_140419b30
    SKD_METHOD float GetCachedWindSpeed();              // sub_140419bb0
    SKD_METHOD BGSLightingTemplate* GetPreviousRoomLightingTemplate(); // sub_140419c80
    __declspec(noinline) float GetSunriseEnd();                   // sub_140419d00
    SKD_METHOD float GetSunsetBegin();                  // sub_140419d50
    SKD_METHOD void UpdateSound();                      // sub_140414180
    SKD_METHOD void SetWeather(TESWeather* x, bool useOverride /* src: GUESS (medium) */, bool updateTransition /* src: GUESS (medium) */); // sub_140415440
    SKD_METHOD void FillCloudColorBlendColors(float* blendOut /* src: GUESS (medium) */, float* accum /* src: GUESS (medium) */, TESWeather* srcA /* src: GUESS (medium) */, TESWeather* srcB /* src: GUESS (medium) */, int key /* src: GUESS (low) */, int* idxA /* src: GUESS (medium) */, int* idxB /* src: GUESS (medium) */); // sub_140416a90
    SKD_METHOD long long FindWeatherOfType(unsigned int flags /* src: GUESS (medium) */); // sub_140416bd0
    static SKD_METHOD BGSArtObject* GetCurrentEffectArt(); // sub_140418510
    SKD_METHOD void StoreCloudTextures();               // sub_140418660
    SKD_METHOD void Shutdown();                         // sub_1404199a0
    static SKD_METHOD void RemoveReferenceEffect(char* obj /* src: GUESS (medium) (object whose held reference is dropped) */); // sub_1404184a0
    SKD_METHOD float GetBeginSunriseColors();           // sub_140419ab0
};

static_assert(sizeof(Sky) == 0x2C8, "Sky layout");
static_assert(offsetof(Sky, root) == 0x08, "Sky layout");
static_assert(offsetof(Sky, moonsRoot) == 0x10, "Sky layout");
static_assert(offsetof(Sky, auroraRoot) == 0x18, "Sky layout");
static_assert(offsetof(Sky, auroraModel) == 0x20, "Sky layout");
static_assert(offsetof(Sky, extLightingOverride) == 0x28, "Sky layout");
static_assert(offsetof(Sky, currentRoom) == 0x30, "Sky layout");
static_assert(offsetof(Sky, previousRoom) == 0x34, "Sky layout");
static_assert(offsetof(Sky, lightingTransition) == 0x38, "Sky layout");
static_assert(offsetof(Sky, lightingTransitionTimer) == 0x3C, "Sky layout");
static_assert(offsetof(Sky, currentClimate) == 0x40, "Sky layout");
static_assert(offsetof(Sky, currentWeather) == 0x48, "Sky layout");
static_assert(offsetof(Sky, lastWeather) == 0x50, "Sky layout");
static_assert(offsetof(Sky, defaultWeather) == 0x58, "Sky layout");
static_assert(offsetof(Sky, overrideWeather) == 0x60, "Sky layout");
static_assert(offsetof(Sky, region) == 0x68, "Sky layout");
static_assert(offsetof(Sky, atmosphere) == 0x70, "Sky layout");
static_assert(offsetof(Sky, stars) == 0x78, "Sky layout");
static_assert(offsetof(Sky, sun) == 0x80, "Sky layout");
static_assert(offsetof(Sky, clouds) == 0x88, "Sky layout");
static_assert(offsetof(Sky, masser) == 0x90, "Sky layout");
static_assert(offsetof(Sky, secunda) == 0x98, "Sky layout");
static_assert(offsetof(Sky, precip) == 0xA0, "Sky layout");
static_assert(offsetof(Sky, skyColor) == 0xA8, "Sky layout");
static_assert(offsetof(Sky, waterFogColorR) == 0x174, "Sky layout");
static_assert(offsetof(Sky, unk178) == 0x178, "Sky layout");
static_assert(offsetof(Sky, sunSpecularColor) == 0x180, "Sky layout");
static_assert(offsetof(Sky, windSpeed) == 0x18C, "Sky layout");
static_assert(offsetof(Sky, windAngle) == 0x190, "Sky layout");
static_assert(offsetof(Sky, fogNear) == 0x194, "Sky layout");
static_assert(offsetof(Sky, fogFar) == 0x198, "Sky layout");
static_assert(offsetof(Sky, waterFogFar) == 0x19C, "Sky layout");
static_assert(offsetof(Sky, unk1A0) == 0x1A0, "Sky layout");
static_assert(offsetof(Sky, fogHeight) == 0x1A4, "Sky layout");
static_assert(offsetof(Sky, fogPower) == 0x1A8, "Sky layout");
static_assert(offsetof(Sky, fogClamp) == 0x1AC, "Sky layout");
static_assert(offsetof(Sky, currentGameHour) == 0x1B0, "Sky layout");
static_assert(offsetof(Sky, lastWeatherUpdate) == 0x1B4, "Sky layout");
static_assert(offsetof(Sky, currentWeatherPct) == 0x1B8, "Sky layout");
static_assert(offsetof(Sky, mode) == 0x1BC, "Sky layout");
static_assert(offsetof(Sky, skySoundList) == 0x1C0, "Sky layout");
static_assert(offsetof(Sky, flash) == 0x1C8, "Sky layout");
static_assert(offsetof(Sky, pad1CC) == 0x1CC, "Sky layout");
static_assert(offsetof(Sky, flashTime) == 0x1D0, "Sky layout");
static_assert(offsetof(Sky, windowReflectionTimer) == 0x1D4, "Sky layout");
static_assert(offsetof(Sky, lastMoonPhaseUpdate) == 0x1D8, "Sky layout");
static_assert(offsetof(Sky, flags) == 0x1DC, "Sky layout");
static_assert(offsetof(Sky, currentWeatherImageSpaceMod) == 0x1E0, "Sky layout");
static_assert(offsetof(Sky, currentWeatherImageSpaceMod2) == 0x1E8, "Sky layout");
static_assert(offsetof(Sky, lastWeatherImageSpaceMod) == 0x1F0, "Sky layout");
static_assert(offsetof(Sky, lastWeatherImageSpaceMod2) == 0x1F8, "Sky layout");
static_assert(offsetof(Sky, directionalAmbientColors) == 0x200, "Sky layout");
static_assert(offsetof(Sky, unk208) == 0x208, "Sky layout");
static_assert(offsetof(Sky, unk210) == 0x210, "Sky layout");
static_assert(offsetof(Sky, unk218) == 0x218, "Sky layout");
static_assert(offsetof(Sky, unk220) == 0x220, "Sky layout");
static_assert(offsetof(Sky, unk228) == 0x228, "Sky layout");
static_assert(offsetof(Sky, unk230) == 0x230, "Sky layout");
static_assert(offsetof(Sky, unk238) == 0x238, "Sky layout");
static_assert(offsetof(Sky, unk240) == 0x240, "Sky layout");
static_assert(offsetof(Sky, ambientSpecularTint) == 0x248, "Sky layout");
static_assert(offsetof(Sky, ambientSpecularFresnel) == 0x254, "Sky layout");
static_assert(offsetof(Sky, auroraInStart) == 0x258, "Sky layout");
static_assert(offsetof(Sky, auroraIn) == 0x25C, "Sky layout");
static_assert(offsetof(Sky, auroraOutStart) == 0x260, "Sky layout");
static_assert(offsetof(Sky, auroraOut) == 0x264, "Sky layout");
static_assert(offsetof(Sky, currentReferenceEffect) == 0x268, "Sky layout");
static_assert(offsetof(Sky, lastReferenceEffect) == 0x270, "Sky layout");
static_assert(offsetof(Sky, effectController) == 0x278, "Sky layout");
static_assert(offsetof(Sky, storedCloudTextures) == 0x280, "Sky layout");
static_assert(offsetof(Sky, storedWorldMapCloudTextures) == 0x298, "Sky layout");
static_assert(offsetof(Sky, skyStaticRefData) == 0x2B0, "Sky layout");
