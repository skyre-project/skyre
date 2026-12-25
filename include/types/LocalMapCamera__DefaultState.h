// LocalMapCamera::DefaultState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/LocalMapCamera/LocalMapCamera__DefaultState.cpp;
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
struct LocalMapCamera__DefaultState;

struct LocalMapCamera__DefaultState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LocalMapCamera__DefaultState* self, unsigned int flags);
    /* 001 */ void (*Begin)(LocalMapCamera__DefaultState* self);
    /* 002 */ void (*End)(LocalMapCamera__DefaultState* self);
    /* 003 */ void (*Update)(LocalMapCamera__DefaultState* self, void* nextState);
    /* 004 */ void (*GetRotation)(LocalMapCamera__DefaultState* self, void* rotation);
    /* 005 */ void (*GetTranslation)(LocalMapCamera__DefaultState* self, void* translation);
    /* 006 */ void (*SaveGame)(LocalMapCamera__DefaultState* self, void* buf);
    /* 007 */ void (*LoadGame)(LocalMapCamera__DefaultState* self, void* buf);
    /* 008 */ void (*Revert)(LocalMapCamera__DefaultState* self, void* buf);
};
static_assert(sizeof(LocalMapCamera__DefaultState_vtbl) == 0x48, "LocalMapCamera__DefaultState vtable");

struct LocalMapCamera__DefaultState : public TESCameraState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LocalMapCamera__DefaultState();     // slot 000
    virtual void Begin() override;                      // slot 001  retail: sub_1402492a0
    virtual void Update(void* nextState) override;      // slot 003  retail: sub_140248dc0

    // flat union member was: const LocalMapCamera__DefaultState_vtbl* vtbl; // classhdr: vtable access

    clib::NiPoint3 initialPosition;           // 20  NiPoint3
    clib::NiPoint3 translation;               // 2C  NiPoint3
    float zoom;                               // 38
    float minFrustumHalfWidth;                // 3C
    float minFrustumHalfHeight;               // 40
    uint32_t pad44;                           // 44  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct_140249f60(char flags /* src: GUESS (medium) */); // sub_140249f60
    SKD_METHOD void Update_140248dc0();                 // sub_140248dc0
};

static_assert(sizeof(LocalMapCamera__DefaultState) == 0x48, "LocalMapCamera__DefaultState layout");
static_assert(offsetof(LocalMapCamera__DefaultState, _refCount) == 0x08, "LocalMapCamera__DefaultState layout");
static_assert(offsetof(LocalMapCamera__DefaultState, pad0C) == 0x0C, "LocalMapCamera__DefaultState layout");
static_assert(offsetof(LocalMapCamera__DefaultState, camera) == 0x10, "LocalMapCamera__DefaultState layout");
static_assert(offsetof(LocalMapCamera__DefaultState, id) == 0x18, "LocalMapCamera__DefaultState layout");
static_assert(offsetof(LocalMapCamera__DefaultState, pad1C) == 0x1C, "LocalMapCamera__DefaultState layout");
static_assert(offsetof(LocalMapCamera__DefaultState, initialPosition) == 0x20, "LocalMapCamera__DefaultState layout");
static_assert(offsetof(LocalMapCamera__DefaultState, translation) == 0x2C, "LocalMapCamera__DefaultState layout");
static_assert(offsetof(LocalMapCamera__DefaultState, zoom) == 0x38, "LocalMapCamera__DefaultState layout");
static_assert(offsetof(LocalMapCamera__DefaultState, minFrustumHalfWidth) == 0x3C, "LocalMapCamera__DefaultState layout");
static_assert(offsetof(LocalMapCamera__DefaultState, minFrustumHalfHeight) == 0x40, "LocalMapCamera__DefaultState layout");
static_assert(offsetof(LocalMapCamera__DefaultState, pad44) == 0x44, "LocalMapCamera__DefaultState layout");
