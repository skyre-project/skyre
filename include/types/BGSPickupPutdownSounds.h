// BGSPickupPutdownSounds -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPickupPutdownSounds.cpp;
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

struct BGSSoundDescriptorForm;
struct BaseFormComponent;
struct BGSPickupPutdownSounds;

struct ScrollItem;  // classhdr: method type
struct BGSPickupPutdownSounds_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSPickupPutdownSounds* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSPickupPutdownSounds* self);
    /* 002 */ void (*ClearDataComponent)(BGSPickupPutdownSounds* self);
    /* 003 */ void (*CopyComponent)(BGSPickupPutdownSounds* self, BaseFormComponent* rhs);
};
static_assert(sizeof(BGSPickupPutdownSounds_vtbl) == 0x20, "BGSPickupPutdownSounds vtable");

struct BGSPickupPutdownSounds : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPickupPutdownSounds();           // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  retail: sub_1401db6f0
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401db710
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* apCopyFC /* name src: FO4_PDB */) override; // slot 003  sub_1401db720

    // flat union member was: const BGSPickupPutdownSounds_vtbl* vtbl;      // classhdr: vtable access

    BGSSoundDescriptorForm* pickupSound;      // 08
    BGSSoundDescriptorForm* putdownSound;     // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long InitComponent(ScrollItem* form /* src: GUESS (medium) */);      // sub_1401db770
    SKD_METHOD BGSPickupPutdownSounds* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401db880
};

static_assert(sizeof(BGSPickupPutdownSounds) == 0x18, "BGSPickupPutdownSounds layout");
static_assert(offsetof(BGSPickupPutdownSounds, pickupSound) == 0x08, "BGSPickupPutdownSounds layout");
static_assert(offsetof(BGSPickupPutdownSounds, putdownSound) == 0x10, "BGSPickupPutdownSounds layout");
