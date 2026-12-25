// MapCameraStates::Exit -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/MapCameraStates/MapCameraStates__Exit.cpp;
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
struct MapCameraStates__Exit;

struct Struct_140998970;  // classhdr: method type
struct MapCameraStates__Exit_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MapCameraStates__Exit* self, unsigned int flags);
    /* 001 */ void (*Begin)(MapCameraStates__Exit* self);
    /* 002 */ void (*End)(MapCameraStates__Exit* self);
    /* 003 */ void (*Update)(MapCameraStates__Exit* self, void* nextState);
    /* 004 */ void (*GetRotation)(MapCameraStates__Exit* self, void* rotation);
    /* 005 */ void (*GetTranslation)(MapCameraStates__Exit* self, void* translation);
    /* 006 */ void (*SaveGame)(MapCameraStates__Exit* self, void* buf);
    /* 007 */ void (*LoadGame)(MapCameraStates__Exit* self, void* buf);
    /* 008 */ void (*Revert)(MapCameraStates__Exit* self, void* buf);
};
static_assert(sizeof(MapCameraStates__Exit_vtbl) == 0x48, "MapCameraStates__Exit vtable");

struct MapCameraStates__Exit : public TESCameraState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MapCameraStates__Exit();            // slot 000
    virtual SKD_METHOD void Begin() override;           // slot 001  sub_1409988b0
    virtual void Update(void* nextState) override;      // slot 003  retail: sub_1409988d0
    virtual void GetRotation(void* rotation) override;  // slot 004  retail: sub_140998970
    virtual void GetTranslation(void* translation) override; // slot 005  retail: sub_1409989c0

    // flat union member was: const MapCameraStates__Exit_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MapCameraStates__Exit* Destruct_1409971e0(char deleteFlags /* src: GUESS (medium) */); // sub_1409971e0
    SKD_METHOD void SendMessages();                     // sub_1409988d0
    SKD_METHOD TESCamera* GetHeadingDirection(Struct_140998970* outDirection /* src: GUESS (medium) out pointer for the 2D sin/cos pair */); // sub_140998970
};

static_assert(sizeof(MapCameraStates__Exit) == 0x20, "MapCameraStates__Exit layout");
static_assert(offsetof(MapCameraStates__Exit, _refCount) == 0x08, "MapCameraStates__Exit layout");
static_assert(offsetof(MapCameraStates__Exit, pad0C) == 0x0C, "MapCameraStates__Exit layout");
static_assert(offsetof(MapCameraStates__Exit, camera) == 0x10, "MapCameraStates__Exit layout");
static_assert(offsetof(MapCameraStates__Exit, id) == 0x18, "MapCameraStates__Exit layout");
static_assert(offsetof(MapCameraStates__Exit, pad1C) == 0x1C, "MapCameraStates__Exit layout");
