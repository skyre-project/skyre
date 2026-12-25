// BaseFormComponent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BaseFormComponent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BaseFormComponent;

struct Opaque_14074ae00_first;  // classhdr: method type
struct Opaque_14074ae00_second;  // classhdr: method type
struct BaseFormComponent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BaseFormComponent* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BaseFormComponent* self);
    /* 002 */ void (*ClearDataComponent)(BaseFormComponent* self);
    /* 003 */ void (*CopyComponent)(BaseFormComponent* self, BaseFormComponent* rhs);
};
static_assert(sizeof(BaseFormComponent_vtbl) == 0x20, "BaseFormComponent vtable");

struct BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BaseFormComponent();                // slot 000
    virtual void InitializeDataComponent();             // slot 001
    virtual void ClearDataComponent();                  // slot 002
    virtual void CopyComponent(BaseFormComponent* rhs); // slot 003

    // flat union member was: const BaseFormComponent_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned char FindLocked(Opaque_14074ae00_first* first /* src: GUESS (low) */, Opaque_14074ae00_second* second /* src: GUESS (low) */); // sub_14074ae00
};

static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent layout");
