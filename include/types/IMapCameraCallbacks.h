// IMapCameraCallbacks -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IMapCameraCallbacks.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IMapCameraCallbacks;

struct IMapCameraCallbacks_vtbl {
    /* 000 */ void* OnWorldStateEnter;  // src: LE_MAP
    /* 001 */ void* Unk_01;
    /* 002 */ void* (*__vecDelDtor)(IMapCameraCallbacks* self, unsigned int flags);
};
static_assert(sizeof(IMapCameraCallbacks_vtbl) == 0x18, "IMapCameraCallbacks vtable");

struct IMapCameraCallbacks {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMapCameraCallbacks();              // slot 000
    virtual void Unk_01();                              // slot 001  signature unknown
    virtual void* vecDelDtor_2(unsigned int flags);     // slot 002

    // flat union member was: const IMapCameraCallbacks_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMapCameraCallbacks* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140997210
};

static_assert(sizeof(IMapCameraCallbacks) == 0x8, "IMapCameraCallbacks layout");
