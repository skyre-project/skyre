// MapCameraStates::World -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/MapCameraStates/MapCameraStates__World.cpp, src/shared/tesforms/MapCameraStates__World.cpp;
// keep it in step with the class file.
// REAL BASES: TESCameraState at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESCameraState=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESCameraState.h"

struct TESCamera;
struct MapCameraStates__World;

struct Opaque_140997600_owner;  // classhdr: method type
struct MapCameraStates__World_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MapCameraStates__World* self, unsigned int flags);
    /* 001 */ void (*Begin)(MapCameraStates__World* self);
    /* 002 */ void (*End)(MapCameraStates__World* self);
    /* 003 */ void (*Update)(MapCameraStates__World* self, void* nextState);
    /* 004 */ void (*GetRotation)(MapCameraStates__World* self, void* rotation);
    /* 005 */ void (*GetTranslation)(MapCameraStates__World* self, void* translation);
    /* 006 */ void (*SaveGame)(MapCameraStates__World* self, void* buf);
    /* 007 */ void (*LoadGame)(MapCameraStates__World* self, void* buf);
    /* 008 */ void (*Revert)(MapCameraStates__World* self, void* buf);
};
static_assert(sizeof(MapCameraStates__World_vtbl) == 0x48, "MapCameraStates__World vtable");

struct TESWorldSpace;  // classhdr: method type
struct MapCameraStates__World : public TESCameraState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MapCameraStates__World();           // slot 000
    virtual void Begin() override;                      // slot 001  retail: sub_140997f50
    virtual void Update(void* nextState) override;      // slot 003  retail: sub_140997a50
    virtual void GetRotation(void* rotation) override;  // slot 004  retail: sub_140997890
    virtual void GetTranslation(void* translation) override; // slot 005  retail: sub_1409979e0

    // flat union member was: const MapCameraStates__World_vtbl* vtbl;      // classhdr: vtable access

    clib::NiPoint3 currentPosition;           // 20  NiPoint3
    clib::NiPoint3 currentPositionScrollOffset; // 2C  NiPoint3
    clib::NiPoint3 unk38;                     // 38  NiPoint3
    clib::NiPoint3 unk44;                     // 44  NiPoint3
    float cameraYaw;                          // 50  // src: GUESS (confidence: medium) (Begin stores asin of the camera root's forward X here)
    float cameraPitch;                        // 54  // src: GUESS (confidence: medium) (Begin stores minus asin of the camera root's forward Z here)
    unsigned char multiplierOfUnk44[0x8];     // 58
    uint32_t landHeight;                      // 60  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_64[0x4];
    void* mapData;                            // 68  MapData*
    char shouldNotify;                        // 70  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_71[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MapCameraStates__World* World(Opaque_140997600_owner* owner /* src: GUESS (low) */); // sub_140997600
    SKD_METHOD void ComputeLookAtQuaternion(float* out_quat /* src: GUESS (medium) */); // sub_140997890
    SKD_METHOD void Update_140997a50();                 // sub_140997a50
    SKD_METHOD void UpdateCameraAngles();               // sub_140997f50
    SKD_METHOD MapCameraStates__World* Destruct_1409989f0(unsigned int flags /* src: GUESS (medium) */); // sub_1409989f0
    SKD_METHOD void GetClosestBoundaryDisplacement(float* out /* src: GUESS (medium) */, const float* pt /* src: GUESS (medium) */); // sub_140998580
    static SKD_METHOD unsigned char PickLand(TESWorldSpace* self, float x /* src: GUESS (low) */, float y /* src: GUESS (low) */, float* outDist /* src: GUESS (medium) */); // sub_1409976d0
    SKD_METHOD unsigned char Init(void* viewParams__p); // sub_140998060
    SKD_METHOD unsigned char UpdateLandHeightPick();    // sub_140998410
    SKD_METHOD void** Destruct_140997660();             // sub_140997660
    SKD_METHOD void GetTranslation_1409979e0(float* out /* src: GUESS (medium) output 3D vector */); // sub_1409979e0
    SKD_METHOD void ResetDefaultVectorsAndScalars();    // sub_1409984b0
};

static_assert(sizeof(MapCameraStates__World) == 0x78, "MapCameraStates__World layout");  // size: what the code frees
static_assert(offsetof(MapCameraStates__World, _refCount) == 0x08, "MapCameraStates__World layout");
static_assert(offsetof(MapCameraStates__World, pad0C) == 0x0C, "MapCameraStates__World layout");
static_assert(offsetof(MapCameraStates__World, camera) == 0x10, "MapCameraStates__World layout");
static_assert(offsetof(MapCameraStates__World, id) == 0x18, "MapCameraStates__World layout");
static_assert(offsetof(MapCameraStates__World, pad1C) == 0x1C, "MapCameraStates__World layout");
static_assert(offsetof(MapCameraStates__World, currentPosition) == 0x20, "MapCameraStates__World layout");
static_assert(offsetof(MapCameraStates__World, currentPositionScrollOffset) == 0x2C, "MapCameraStates__World layout");
static_assert(offsetof(MapCameraStates__World, unk38) == 0x38, "MapCameraStates__World layout");
static_assert(offsetof(MapCameraStates__World, unk44) == 0x44, "MapCameraStates__World layout");
static_assert(offsetof(MapCameraStates__World, cameraYaw) == 0x50, "MapCameraStates__World layout");
static_assert(offsetof(MapCameraStates__World, cameraPitch) == 0x54, "MapCameraStates__World layout");
static_assert(offsetof(MapCameraStates__World, multiplierOfUnk44) == 0x58, "MapCameraStates__World layout");
static_assert(offsetof(MapCameraStates__World, mapData) == 0x68, "MapCameraStates__World layout");
