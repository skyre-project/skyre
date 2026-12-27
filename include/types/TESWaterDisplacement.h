// TESWaterDisplacement -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESWaterDisplacement.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct NiAVObject;
struct TESWaterForm;
struct TESWaterDisplacement;

struct Opaque_140528900_owner;  // classhdr: method type
struct TESWaterDisplacement_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESWaterDisplacement* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(TESWaterDisplacement* self);
};
static_assert(sizeof(TESWaterDisplacement_vtbl) == 0x10, "TESWaterDisplacement vtable");

struct TESWaterDisplacement : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESWaterDisplacement();             // slot 000

    // flat union member was: const TESWaterDisplacement_vtbl* vtbl;        // classhdr: vtable access

    TESWaterForm* waterType;                  // 10
    float waterHeight;                        // 18
    uint32_t stencilBit;                      // 1C  std::uint32_t  // src: FO4_PDB +0x1C (old: unk1C)
    uint32_t flags;                           // 20  std::uint32_t
    uint32_t pad24;                           // 24  std::uint32_t
    NiAVObject* displacementGeometry;         // 28  NiPointer<NiAVObject>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct_140528900(float initialValue /* src: GUESS (low) */, Opaque_140528900_owner* owner /* src: GUESS (low) */); // sub_140528900
    SKD_METHOD void** Destruct();                       // sub_1405289d0
    SKD_METHOD TESWaterDisplacement* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14052ef20
    SKD_METHOD unsigned int SetStencilBit();            // sub_140528b30
};

static_assert(sizeof(TESWaterDisplacement) == 0x30, "TESWaterDisplacement layout");
static_assert(offsetof(TESWaterDisplacement, _refCount) == 0x08, "TESWaterDisplacement layout");
static_assert(offsetof(TESWaterDisplacement, unk0C) == 0x0C, "TESWaterDisplacement layout");
static_assert(offsetof(TESWaterDisplacement, waterType) == 0x10, "TESWaterDisplacement layout");
static_assert(offsetof(TESWaterDisplacement, waterHeight) == 0x18, "TESWaterDisplacement layout");
static_assert(offsetof(TESWaterDisplacement, stencilBit) == 0x1C, "TESWaterDisplacement layout");
static_assert(offsetof(TESWaterDisplacement, flags) == 0x20, "TESWaterDisplacement layout");
static_assert(offsetof(TESWaterDisplacement, pad24) == 0x24, "TESWaterDisplacement layout");
static_assert(offsetof(TESWaterDisplacement, displacementGeometry) == 0x28, "TESWaterDisplacement layout");
