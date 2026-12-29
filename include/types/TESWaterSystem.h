// TESWaterSystem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESWaterSystem/TESWaterSystem.cpp, src/shared/tesforms/TESWaterSystem/TESWaterSystem_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiAVObject;
struct NiNode;
struct TESObjectCELL;
struct TESWaterDisplacement;
struct TESWaterForm;
struct TESWaterNormals;
struct TESWaterObject;
struct TESWaterReflections;
struct TESWorldSpace;

struct BSGeometry;  // classhdr: method type
struct BSTriShape;  // classhdr: method type
struct BSMultiBoundNode;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct NiCullingProcess;  // classhdr: method type
struct BSCullingProcess;  // classhdr: method type
struct TESWaterSystem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t pad000;                          // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    void* type;                               // 08  BSFixedString*
    uint32_t accumulationCount;               // 10  std::uint32_t  // src: FO4_PDB (confidence: high) TESWaterSystem::iAccumulationCount (cleared at the start and end of UpdateWaterSystem in both games)
    uint32_t pad014;                          // 14  std::uint32_t
    float flowMapOffsetX;                     // 18  // src: GUESS (confidence: medium) (int added to a cell's grid X, wrapped by grid size, to place it in the flow map)
    float flowMapOffsetY;                     // 1C  // src: GUESS (confidence: medium) (int added to a cell's grid Y, wrapped by grid size, to place it in the flow map)
    clib::BSTArray<TESWaterObject*> waterObjects; // 20  BSTArray<NiPointer<TESWaterObject>>
    clib::BSTArray<TESWaterReflections*> waterReflections; // 38  BSTArray<NiPointer<TESWaterReflections>>
    clib::BSTArray<TESWaterDisplacement*> waterDisplacement; // 50  BSTArray<NiPointer<TESWaterDisplacement>>
    clib::BSTArray<TESWaterNormals*> waterNormals; // 68  BSTArray<NiPointer<TESWaterNormals>>
    uint32_t blendTimer;                      // 80  std::uint32_t  // src: FO4_PDB +0x80 (old: unk080)
    clib::NiPoint2 lastDisplaceOffset;        // 84  NiPoint2
    uint32_t pad08C;                          // 8C  std::uint32_t
    NiNode* waterRoot;                        // 90  NiPointer<NiNode>
    TESWaterForm* currentWaterType;           // 98
    uint32_t reflectionExteriorCount;         // A0  std::uint32_t
    uint32_t reflectionInteriorCount;         // A4  std::uint32_t
    TESWorldSpace* worldSpace;                // A8
    bool enabled;                             // B0
    uint8_t pad0B1;                           // B1  std::uint8_t
    uint16_t pad0B2;                          // B2  std::uint16_t
    uint32_t LODWaterObjects;                 // B4  std::uint32_t  // src: FO4_PDB +0xB4 (old: unk0B4)
    bool playerUnderwater;                    // B8
    bool partiallyUnderwater;                 // B9
    bool waterVisible;                        // BA  // src: FO4_PDB +0xBA (old: unk0BA)
    uint8_t pad0BB;                           // BB  std::uint8_t
    uint32_t lastUpdateFrame;                 // BC  std::uint32_t
    float underwaterHeight;                   // C0
    bool waterRadiusState;                    // C4
    uint8_t pad0C5;                           // C5  std::uint8_t
    uint8_t forceWaterSettings;               // C6  std::uint8_t  // src: FO4_PDB +0xC6 (old: unk0C6)
    bool showProcedualWater;                  // C7
    uint8_t clearDisplacementSimulation;      // C8  std::uint8_t  // src: FO4_PDB +0xC8 (old: unk0C8)
    uint8_t padC9;                            // C9  std::uint8_t
    uint16_t padCA;                           // CA  std::uint16_t
    int32_t maxActorDisplacement;             // CC  std::int32_t
    int32_t activeWaterGroups;                // D0  std::int32_t
    float timeSinceLastRipplePlaced;          // D4
    clib::BV_TESWaterSystem_wadingWaterData wadingWaterData; // D8  NiTPointerMap<ActorHandle, WadingWaterData*> (view: our accesses)
    clib::NiTPointerList actorsInWater;       // F8  NiTPointerList<ActorHandle>
    bool skipNextUpdate;                      // 110
    uint8_t pad111;                           // 111  std::uint8_t
    uint16_t pad112;                          // 112  std::uint16_t
    uint32_t pad114;                          // 114  std::uint32_t
    TESObjectCELL* lastWaterCell;             // 118
    clib::BSSpinLock lock;                    // 120  mutable BSSpinLock
    NiAVObject* defaultDisplacementWaterObject; // 128  NiPointer<NiAVObject>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char AddWater(BSGeometry* sourceGeom /* src: GUESS (medium) */, TESWaterForm* waterType /* src: GUESS (medium) */, float planeHeight /* src: GUESS (medium) */, char* appendRefs /* src: GUESS (medium) */, char refreshNow /* src: GUESS (medium) */, char withDebugView /* src: GUESS (medium) */); // sub_14052afb0
    SKD_METHOD bool RemoveWater(BSTriShape* key /* src: GUESS (medium) */); // sub_14052c080
    SKD_METHOD void AddLODWater(BSTriShape* lodParams /* src: GUESS (low) */, TESWorldSpace* worldSpace /* src: GUESS (high) */, NiNode* parentNode /* src: GUESS (medium) */, BSMultiBoundNode* updateTarget /* src: GUESS (low) */, bool useWorldHeight /* src: GUESS (medium) */); // sub_14052d0d0
    SKD_METHOD long long RemoveLODWater(NiAVObject* child /* src: GUESS (medium) */, NiNode* parent /* src: GUESS (medium) */); // sub_14052d200
    SKD_METHOD void AddRipple(clib::NiPoint2* pos /* src: GUESS (high) */, float size /* src: GUESS (high) */); // sub_14052d410
    SKD_METHOD char* CreateWaterObject(unsigned* position /* src: GUESS (high) */); // sub_14052dc00
    SKD_METHOD void RemoveWaterRecurse(BSFadeNode* input /* src: GUESS (low) */); // sub_14052c060
    SKD_METHOD long long GetWaterGeometry(TESObjectREFR* obj /* src: GUESS (low) */);  // sub_14052c670
    SKD_METHOD void DisplayWater(char flag /* src: GUESS (medium) */, char onlyFlagged /* src: GUESS (low) */, char toggle /* src: GUESS (medium) */);       // sub_14052c460
    SKD_METHOD void ClearWaterRoot();                   // sub_14052c550
    SKD_METHOD TESWaterReflections* EnableWaterSystem();     // sub_14052cee0
    SKD_METHOD char* FindWaterDisplacement(float z /* src: GUESS (low) */, char* target /* src: GUESS (medium) */); // sub_14052cfd0
    SKD_METHOD bool Enable();                           // sub_14052d260
    SKD_METHOD char Disable(char resetSubObjects /* src: GUESS (low) */, char keepWater /* src: GUESS (low) */); // sub_14052d2d0
    SKD_METHOD void SetUnderwaterVariables(unsigned char abUnderwater /* name src: FO4_PDB */, float afCameraZ /* name src: FO4_PDB */); // sub_14052d3a0
    SKD_METHOD void UpdateWaterSystem(NiCullingProcess* cullProc /* src: GUESS (medium) */); // sub_1405299b0
    SKD_METHOD void UpdateWaterDisplacementSimulation(); // sub_14052ac30
    SKD_METHOD void AddWaterRecurse(BSFadeNode* target /* src: GUESS (medium) */, TESWaterForm* owner /* src: GUESS (medium) */, float value /* src: GUESS (medium) */, void* ctx__p, unsigned char flagA /* src: GUESS (low) */, unsigned char flagB /* src: GUESS (low) */); // sub_14052af60
    SKD_METHOD bool ComputeWaterVisibility(TESWaterObject* water /* src: GUESS (high) */, void* camera__p, BSCullingProcess* process /* src: GUESS (high) */); // sub_14052c760
    SKD_METHOD void ToggleWaterRipples(bool enable /* src: GUESS (medium) */, float value /* src: GUESS (medium) */); // sub_14052daa0
    SKD_METHOD void* Construct_1405293a0();             // sub_1405293a0
    SKD_METHOD void UpdateWaterDisplacementGeometry();  // sub_14052a890
    SKD_METHOD void UpdateActorInWater(unsigned* handle, bool track); // sub_14052d5b0
    SKD_METHOD char IsWaterObjectVisible(NiAVObject* owner /* src: GUESS (low) */); // sub_14052c6f0
    SKD_METHOD void* FindWaterReflectionCubeMap(bool useBit1 /* src: GUESS (medium) */); // sub_14052cf60
    SKD_METHOD __int64 Reset(__int64 a2 /* src: GUESS (low) */); // sub_1405297d0
};

static_assert(sizeof(TESWaterSystem) == 0x130, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, pad000) == 0x00, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, type) == 0x08, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, accumulationCount) == 0x10, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, pad014) == 0x14, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, flowMapOffsetX) == 0x18, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, flowMapOffsetY) == 0x1C, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, waterObjects) == 0x20, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, waterReflections) == 0x38, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, waterDisplacement) == 0x50, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, waterNormals) == 0x68, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, blendTimer) == 0x80, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, lastDisplaceOffset) == 0x84, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, pad08C) == 0x8C, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, waterRoot) == 0x90, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, currentWaterType) == 0x98, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, reflectionExteriorCount) == 0xA0, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, reflectionInteriorCount) == 0xA4, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, worldSpace) == 0xA8, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, enabled) == 0xB0, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, pad0B1) == 0xB1, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, pad0B2) == 0xB2, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, LODWaterObjects) == 0xB4, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, playerUnderwater) == 0xB8, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, partiallyUnderwater) == 0xB9, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, waterVisible) == 0xBA, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, pad0BB) == 0xBB, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, lastUpdateFrame) == 0xBC, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, underwaterHeight) == 0xC0, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, waterRadiusState) == 0xC4, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, pad0C5) == 0xC5, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, forceWaterSettings) == 0xC6, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, showProcedualWater) == 0xC7, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, clearDisplacementSimulation) == 0xC8, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, padC9) == 0xC9, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, padCA) == 0xCA, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, maxActorDisplacement) == 0xCC, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, activeWaterGroups) == 0xD0, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, timeSinceLastRipplePlaced) == 0xD4, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, wadingWaterData) == 0xD8, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, actorsInWater) == 0xF8, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, skipNextUpdate) == 0x110, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, pad111) == 0x111, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, pad112) == 0x112, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, pad114) == 0x114, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, lastWaterCell) == 0x118, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, lock) == 0x120, "TESWaterSystem layout");
static_assert(offsetof(TESWaterSystem, defaultDisplacementWaterObject) == 0x128, "TESWaterSystem layout");
