// TESCameraState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESCameraState.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct TESCamera;
struct TESCameraState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct TESCameraState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESCameraState* self, unsigned int flags);
    /* 001 */ void (*Begin)(TESCameraState* self);
    /* 002 */ void (*End)(TESCameraState* self);
    /* 003 */ void (*Update)(TESCameraState* self, void* nextState);
    /* 004 */ void (*GetRotation)(TESCameraState* self, void* rotation);
    /* 005 */ void (*GetTranslation)(TESCameraState* self, void* translation);
    /* 006 */ void (*SaveGame)(TESCameraState* self, void* buf);
    /* 007 */ void (*LoadGame)(TESCameraState* self, void* buf);
    /* 008 */ void (*Revert)(TESCameraState* self, void* buf);
};
static_assert(sizeof(TESCameraState_vtbl) == 0x48, "TESCameraState vtable");

struct TESCameraState : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESCameraState();                   // slot 000
    virtual void Begin();                               // slot 001
    virtual void End();                                 // slot 002
    virtual void Update(void* nextState);               // slot 003
    virtual void GetRotation(void* rotation);           // slot 004
    virtual void GetTranslation(void* translation);     // slot 005
    virtual void SaveGame(BGSSaveGameBuffer* buf);      // slot 006  signature: slot_sigs.csv (sigunify)
    virtual void LoadGame(BGSLoadGameBuffer* buf);      // slot 007  signature: slot_sigs.csv (sigunify)
    virtual void Revert(BGSLoadGameBuffer* buf);        // slot 008  signature: slot_sigs.csv (sigunify)

    // flat union member was: const TESCameraState_vtbl* vtbl;              // classhdr: vtable access

    uint32_t pad0C;                           // 0C  std::uint32_t
    TESCamera* camera;                        // 10
    uint32_t id;                              // 18  CameraState
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESCameraState* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140249fd0
    SKD_METHOD void Update_14024a090(void* a2__p);      // sub_14024a090
};

static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState layout");
static_assert(offsetof(TESCameraState, _refCount) == 0x08, "TESCameraState layout");
static_assert(offsetof(TESCameraState, pad0C) == 0x0C, "TESCameraState layout");
static_assert(offsetof(TESCameraState, camera) == 0x10, "TESCameraState layout");
static_assert(offsetof(TESCameraState, id) == 0x18, "TESCameraState layout");
static_assert(offsetof(TESCameraState, pad1C) == 0x1C, "TESCameraState layout");
