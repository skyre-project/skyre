// IAIWorldLocationHandle -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IAIWorldLocationHandle.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IAIWorldLocation;
struct PackageLocation;
struct TESObjectREFR;
struct IAIWorldLocationHandle;

struct IAIWorldLocationHandle_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IAIWorldLocationHandle* self, unsigned int flags);
    /* 001 */ IAIWorldLocation* (*AllocateLocation)(IAIWorldLocationHandle* self, void* context);
    /* 002 */ PackageLocation* (*GetAsPackageLocation)(IAIWorldLocationHandle* self);
    /* 003 */ bool (*IsRefAtLocation)(IAIWorldLocationHandle* self, void* context, TESObjectREFR* ref);
};
static_assert(sizeof(IAIWorldLocationHandle_vtbl) == 0x20, "IAIWorldLocationHandle vtable");

struct IAIWorldLocationHandle {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IAIWorldLocationHandle();           // slot 000
    virtual IAIWorldLocation* AllocateLocation(void* context); // slot 001
    virtual PackageLocation* GetAsPackageLocation();    // slot 002
    virtual bool IsRefAtLocation(void* context, TESObjectREFR* ref); // slot 003

    // flat union member was: const IAIWorldLocationHandle_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IAIWorldLocationHandle* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140450850
    SKD_METHOD void** Destruct_140450470();             // sub_140450470
};

static_assert(sizeof(IAIWorldLocationHandle) == 0x8, "IAIWorldLocationHandle layout");
