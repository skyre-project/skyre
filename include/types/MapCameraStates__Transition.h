// MapCameraStates::Transition -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/MapCameraStates/MapCameraStates__Transition.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESCamera;
struct MapCameraStates__Transition;

struct MapCameraStates__Transition_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MapCameraStates__Transition* self, unsigned int flags);
    /* 001 */ void (*Begin)(MapCameraStates__Transition* self);
    /* 002 */ void (*End)(MapCameraStates__Transition* self);
    /* 003 */ void (*Update)(MapCameraStates__Transition* self, void* nextState);
    /* 004 */ void (*GetRotation)(MapCameraStates__Transition* self, void* rotation);
    /* 005 */ void (*GetTranslation)(MapCameraStates__Transition* self, void* translation);
    /* 006 */ void (*SaveGame)(MapCameraStates__Transition* self, void* buf);
    /* 007 */ void (*LoadGame)(MapCameraStates__Transition* self, void* buf);
    /* 008 */ void (*Revert)(MapCameraStates__Transition* self, void* buf);
};
static_assert(sizeof(MapCameraStates__Transition_vtbl) == 0x48, "MapCameraStates__Transition vtable");

struct MapCameraStates__Transition {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MapCameraStates__Transition();      // slot 000
    virtual void Begin();                               // slot 001
    virtual void End();                                 // slot 002
    virtual SKD_METHOD __int64 Update(void* arg /* src: GUESS (low) */); // slot 003  sub_1409987e0
    virtual void GetRotation(void* rotation);           // slot 004
    virtual void GetTranslation(void* translation);     // slot 005
    virtual void SaveGame(void* buf);                   // slot 006
    virtual void LoadGame(void* buf);                   // slot 007
    virtual void Revert(void* buf);                     // slot 008

    // flat union member was: const MapCameraStates__Transition_vtbl* vtbl; // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    TESCamera* camera;                        // 10
    uint32_t id;                              // 18  CameraState
    uint32_t pad1C;                           // 1C  std::uint32_t
    uint8_t unk20[16];                        // 20  std::uint8_t [0x10]
    uint8_t destinationRotation[16];          // 30  std::uint8_t [0x10]  // src: GUESS (confidence: medium) (receives GetRotation of the target state next to zoomDestination)
    clib::NiPoint3 currentPosition;           // 40  NiPoint3
    clib::NiPoint3 zoomDestination;           // 4C  NiPoint3
    uint32_t unk58;                           // 58  std::uint32_t
    float unk5C;                              // 5C
    clib::NiPoint3 zoomOrigin;                // 60  NiPoint3
    unsigned char _pad_6C[0x4];
    void* worldState;                         // 70  src: GUESS (confidence: low) (the name its methods used for it)
    float thresholdZ;                         // 78  src: GUESS (confidence: low) (the name its methods used for it)
    char hasTriggered;                        // 7C  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_7D[0x3];
    uint32_t moveMode;                        // 80  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_84[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MapCameraStates__Transition* Destruct_140997330(char freeFlag /* src: GUESS (high) */); // sub_140997330
    SKD_METHOD char Exit();                             // sub_1409987c0
};

static_assert(sizeof(MapCameraStates__Transition) == 0x88, "MapCameraStates__Transition layout");  // size: what the code frees
static_assert(offsetof(MapCameraStates__Transition, _refCount) == 0x08, "MapCameraStates__Transition layout");
static_assert(offsetof(MapCameraStates__Transition, pad0C) == 0x0C, "MapCameraStates__Transition layout");
static_assert(offsetof(MapCameraStates__Transition, camera) == 0x10, "MapCameraStates__Transition layout");
static_assert(offsetof(MapCameraStates__Transition, id) == 0x18, "MapCameraStates__Transition layout");
static_assert(offsetof(MapCameraStates__Transition, pad1C) == 0x1C, "MapCameraStates__Transition layout");
static_assert(offsetof(MapCameraStates__Transition, unk20) == 0x20, "MapCameraStates__Transition layout");
static_assert(offsetof(MapCameraStates__Transition, destinationRotation) == 0x30, "MapCameraStates__Transition layout");
static_assert(offsetof(MapCameraStates__Transition, currentPosition) == 0x40, "MapCameraStates__Transition layout");
static_assert(offsetof(MapCameraStates__Transition, zoomDestination) == 0x4C, "MapCameraStates__Transition layout");
static_assert(offsetof(MapCameraStates__Transition, unk58) == 0x58, "MapCameraStates__Transition layout");
static_assert(offsetof(MapCameraStates__Transition, unk5C) == 0x5C, "MapCameraStates__Transition layout");
static_assert(offsetof(MapCameraStates__Transition, zoomOrigin) == 0x60, "MapCameraStates__Transition layout");
