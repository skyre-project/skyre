// BGSPreloadable -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPreloadable.cpp;
// keep it in step with the class file.
// REAL BASES: BaseFormComponent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BaseFormComponent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BaseFormComponent.h"

struct BaseFormComponent;
struct BGSPreloadable;

struct BGSPreloadable_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSPreloadable* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSPreloadable* self);
    /* 002 */ void (*ClearDataComponent)(BGSPreloadable* self);
    /* 003 */ void (*CopyComponent)(BGSPreloadable* self, BaseFormComponent* rhs);
    /* 004 */ void* QueueModelsImpl;  // src: LE_MAP
};
static_assert(sizeof(BGSPreloadable_vtbl) == 0x28, "BGSPreloadable vtable");

struct BGSPreloadable : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPreloadable();                   // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  retail: sub_1402601f0
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1402601d0
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1402601e0
    virtual void QueueModelsImpl();                     // slot 004  signature unknown

    // flat union member was: const BGSPreloadable_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSPreloadable* DeletingDtor(unsigned int flag);       // sub_1402601a0
};

static_assert(sizeof(BGSPreloadable) == 0x8, "BGSPreloadable layout");
