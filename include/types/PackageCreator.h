// PackageCreator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/PackageCreator.cpp;
// keep it in step with the class file.
// REAL BASES: IFormFactory at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IFormFactory=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IFormFactory.h"

struct TESForm;
struct PackageCreator;

struct PackageCreator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PackageCreator* self, unsigned int flags);
    /* 001 */ TESForm* (*CreateImpl)(PackageCreator* self);
    /* 002 */ const char* (*GetFormName)(PackageCreator* self);
    /* 003 */ void* GetFormType;
    /* 004 */ const char* (*GetObjectName)(PackageCreator* self);
    /* 005 */ void* GetObjectType;
    /* 006 */ void* GetObjectCategory;
};
static_assert(sizeof(PackageCreator_vtbl) == 0x38, "PackageCreator vtable");

struct PackageCreator : public IFormFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PackageCreator();                   // slot 000
    virtual TESForm* CreateImpl() override;             // slot 001  retail: sub_140496940
    virtual const char* GetFormName() override;         // slot 002  retail: sub_1404969a0
    virtual void GetFormType() override;                // slot 003  retail: sub_1404969b0
    virtual const char* GetObjectName() override;       // slot 004  retail: sub_1404969e0
    virtual void GetObjectType() override;              // slot 005  retail: sub_1404969c0
    virtual void GetObjectCategory() override;          // slot 006  retail: sub_1404969d0

    // flat union member was: const PackageCreator_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TESForm* CreateImpl_140496940();         // sub_140496940
    __declspec(noinline) PackageCreator* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;        // sub_1404969f0
    __declspec(noinline) void** Destruct() noexcept;                       // sub_14049e810
};

static_assert(sizeof(PackageCreator) == 0x8, "PackageCreator layout");
