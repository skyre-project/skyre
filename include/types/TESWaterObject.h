// TESWaterObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESWaterObject.cpp;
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

struct BSMultiBoundAABB;
struct BSTriShape;
struct NiAVObject;
struct TESWaterDisplacement;
struct TESWaterForm;
struct TESWaterNormals;
struct TESWaterReflections;
struct TESWaterObject;

struct TESWaterObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESWaterObject* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(TESWaterObject* self);
};
static_assert(sizeof(TESWaterObject_vtbl) == 0x10, "TESWaterObject vtable");

struct TESWaterObject : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESWaterObject();                   // slot 000

    // flat union member was: const TESWaterObject_vtbl* vtbl;              // classhdr: vtable access

    clib::NiPlane plane;                      // 10  NiPlane
    BSTriShape* shape;                        // 20  NiPointer<BSTriShape>
    NiAVObject* waterRippleObject;            // 28  NiPointer<NiAVObject>
    TESWaterForm* waterType;                  // 30
    uint64_t unk38;                           // 38  std::uint64_t
    TESWaterReflections* reflections;         // 40  NiPointer<TESWaterReflections>
    TESWaterDisplacement* displacement;       // 48  NiPointer<TESWaterDisplacement>
    TESWaterNormals* normals;                 // 50  NiPointer<TESWaterNormals>
    clib::BSTArray<BSMultiBoundAABB*> multiBounds; // 58  BSTArray<NiPointer<BSMultiBoundAABB>>
    uint8_t flags;                            // 70  std::uint8_t
    uint8_t pad71;                            // 71  std::uint8_t
    uint16_t pad72;                           // 72  std::uint16_t
    uint32_t pad74;                           // 74  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESWaterObject* Construct(char* newObj /* src: GUESS (medium) */);           // sub_140527e40
    SKD_METHOD TESWaterObject* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14052f0b0
};

static_assert(sizeof(TESWaterObject) == 0x78, "TESWaterObject layout");
static_assert(offsetof(TESWaterObject, _refCount) == 0x08, "TESWaterObject layout");
static_assert(offsetof(TESWaterObject, unk0C) == 0x0C, "TESWaterObject layout");
static_assert(offsetof(TESWaterObject, plane) == 0x10, "TESWaterObject layout");
static_assert(offsetof(TESWaterObject, shape) == 0x20, "TESWaterObject layout");
static_assert(offsetof(TESWaterObject, waterRippleObject) == 0x28, "TESWaterObject layout");
static_assert(offsetof(TESWaterObject, waterType) == 0x30, "TESWaterObject layout");
static_assert(offsetof(TESWaterObject, unk38) == 0x38, "TESWaterObject layout");
static_assert(offsetof(TESWaterObject, reflections) == 0x40, "TESWaterObject layout");
static_assert(offsetof(TESWaterObject, displacement) == 0x48, "TESWaterObject layout");
static_assert(offsetof(TESWaterObject, normals) == 0x50, "TESWaterObject layout");
static_assert(offsetof(TESWaterObject, multiBounds) == 0x58, "TESWaterObject layout");
static_assert(offsetof(TESWaterObject, flags) == 0x70, "TESWaterObject layout");
static_assert(offsetof(TESWaterObject, pad71) == 0x71, "TESWaterObject layout");
static_assert(offsetof(TESWaterObject, pad72) == 0x72, "TESWaterObject layout");
static_assert(offsetof(TESWaterObject, pad74) == 0x74, "TESWaterObject layout");
