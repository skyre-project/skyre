// MapCamera -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/MapCamera.cpp;
// keep it in step with the class file.
// REAL BASES: TESCamera at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESCamera=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESCamera.h"

struct MapCameraStates__Transition;
struct IMapCameraCallbacks;
struct NiNode;
struct TESCameraState;
struct TESWorldSpace;
struct MapCamera;

struct MapCamera_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MapCamera* self, unsigned int flags);
    /* 001 */ void* SetCameraRoot;
    /* 002 */ void (*Update)(MapCamera* self);
    /* 003 */ void (*SetMapCameraRoot)(MapCamera* self, NiNode* root, void* mapPos);
};
static_assert(sizeof(MapCamera_vtbl) == 0x20, "MapCamera vtable");

struct MapCamera : public TESCamera {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MapCamera();                        // slot 000
    virtual SKD_METHOD void SetMapCameraRoot(void* newRoot__p, const float* mapPos /* src: GUESS (high) */); // slot 003  sub_140996740

    // flat union member was: const MapCamera_vtbl* vtbl;                   // classhdr: vtable access

    clib::BV_MapCamera_unk38 unk38;           // 38  BSTPoint2<float> (view: our accesses)
    clib::NiPoint3 mapPosition;               // 40  BSTPoint3<float>  // src: GUESS (confidence: high) (copied from the map position argument of SetMapCameraRoot)
    uint32_t unk4C;                           // 4C  std::uint32_t
    TESWorldSpace* worldSpace;                // 50
    IMapCameraCallbacks* mapCameraCallbacks;  // 58  // src: GUESS (confidence: medium) +0x58 (old: unk58)
    uint32_t activeWorldStateIndex;           // 60  std::uint32_t  // src: GUESS (confidence: high) (selects which of the two world states is used)
    uint32_t unk64;                           // 64  std::uint32_t
    void* worldStates[2];                     // 68  BSTSmartPointer<MapCameraStates::World> [2]  // src: GUESS (confidence: high) (the two World camera states made in Init)
    void* exitState;                          // 78  // src: GUESS (confidence: high) (holds the ExitState made in Init)
    MapCameraStates__Transition* transitionState; // 80  // src: GUESS (confidence: high) (holds the MapTransitionState made in Init, set as state to move the view)  // type src: COMMONLIB
    uint8_t wasPlayerHidden;                  // 88  std::uint8_t  // src: GUESS (confidence: medium) (hidden bit of the player 3D saved before hiding, restored when shown)
    uint8_t pad89;                            // 89  std::uint8_t
    uint16_t pad8A;                           // 8A  std::uint16_t
    uint32_t pad8C;                           // 8C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MapCamera* Construct(IMapCameraCallbacks* callbacks /* src: GUESS (medium) */);           // sub_1409962b0
    SKD_METHOD void Init();                             // sub_140996390
    __declspec(noinline) void Destruct_1409966a0();                         // sub_1409966a0
    SKD_METHOD MapCamera* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140997240
    SKD_METHOD void SetPlayerVisible(bool flag /* src: GUESS (medium) */); // sub_140996b00
    SKD_METHOD float* GetMapPosition(void* outPos__p, unsigned* handle /* src: GUESS (medium) (passed to sub_14017ebe0) */); // sub_140996b90
    SKD_METHOD bool GetPlayerMapPosition(float* outPos /* src: GUESS (high) */, NiNode* fallbackRef /* src: GUESS (low) */); // sub_140996c60
    SKD_METHOD __int64 TransitionToTarget(void* param2__p, float seconds /* src: GUESS (medium) */); // sub_140997010
    SKD_METHOD void ResetCamera();                      // sub_140996a20
};

static_assert(sizeof(MapCamera) == 0x90, "MapCamera layout");
static_assert(offsetof(MapCamera, rotationInput) == 0x08, "MapCamera layout");
static_assert(offsetof(MapCamera, translationInput) == 0x10, "MapCamera layout");
static_assert(offsetof(MapCamera, zoomInput) == 0x1C, "MapCamera layout");
static_assert(offsetof(MapCamera, cameraRoot) == 0x20, "MapCamera layout");
static_assert(offsetof(MapCamera, currentState) == 0x28, "MapCamera layout");
static_assert(offsetof(MapCamera, enabled) == 0x30, "MapCamera layout");
static_assert(offsetof(MapCamera, pad31) == 0x31, "MapCamera layout");
static_assert(offsetof(MapCamera, pad32) == 0x32, "MapCamera layout");
static_assert(offsetof(MapCamera, pad34) == 0x34, "MapCamera layout");
static_assert(offsetof(MapCamera, unk38) == 0x38, "MapCamera layout");
static_assert(offsetof(MapCamera, mapPosition) == 0x40, "MapCamera layout");
static_assert(offsetof(MapCamera, unk4C) == 0x4C, "MapCamera layout");
static_assert(offsetof(MapCamera, worldSpace) == 0x50, "MapCamera layout");
static_assert(offsetof(MapCamera, mapCameraCallbacks) == 0x58, "MapCamera layout");
static_assert(offsetof(MapCamera, activeWorldStateIndex) == 0x60, "MapCamera layout");
static_assert(offsetof(MapCamera, unk64) == 0x64, "MapCamera layout");
static_assert(offsetof(MapCamera, worldStates) == 0x68, "MapCamera layout");
static_assert(offsetof(MapCamera, exitState) == 0x78, "MapCamera layout");
static_assert(offsetof(MapCamera, transitionState) == 0x80, "MapCamera layout");
static_assert(offsetof(MapCamera, wasPlayerHidden) == 0x88, "MapCamera layout");
static_assert(offsetof(MapCamera, pad89) == 0x89, "MapCamera layout");
static_assert(offsetof(MapCamera, pad8A) == 0x8A, "MapCamera layout");
static_assert(offsetof(MapCamera, pad8C) == 0x8C, "MapCamera layout");
