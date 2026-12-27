// IPackageDataAIWorldLocationHandle -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IPackageDataAIWorldLocationHandle.cpp;
// keep it in step with the class file.
// REAL BASES: IAIWorldLocationHandle at 00, IPackageData at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IAIWorldLocationHandle=0, IPackageData=8
// inherit.py: was __vftable_IPackageData_ -> the vtable pointer of base IPackageData at 8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IAIWorldLocationHandle.h"
#include "types/IPackageData.h"

struct IAIWorldLocation;
struct PackageLocation;
struct TESObjectREFR;
struct IPackageDataAIWorldLocationHandle;

struct IPackageDataAIWorldLocationHandle_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IPackageDataAIWorldLocationHandle* self, unsigned int flags);
    /* 001 */ IAIWorldLocation* (*AllocateLocation)(IPackageDataAIWorldLocationHandle* self, void* context);
    /* 002 */ PackageLocation* (*GetAsPackageLocation)(IPackageDataAIWorldLocationHandle* self);
    /* 003 */ bool (*IsRefAtLocation)(IPackageDataAIWorldLocationHandle* self, void* context, TESObjectREFR* ref);
};
static_assert(sizeof(IPackageDataAIWorldLocationHandle_vtbl) == 0x20, "IPackageDataAIWorldLocationHandle vtable");

struct IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IPackageDataAIWorldLocationHandle(); // slot 000

    // flat union member was: const IPackageDataAIWorldLocationHandle_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IPackageDataAIWorldLocationHandle* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404508b0
};

static_assert(sizeof(IPackageDataAIWorldLocationHandle) == 0x10, "IPackageDataAIWorldLocationHandle layout");
// inherit.py: base IPackageData at 0x08 (was offsetof(IPackageDataAIWorldLocationHandle, __vftable_IPackageData_); `inherit.py verify` checks it)
