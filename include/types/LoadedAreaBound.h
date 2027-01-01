// LoadedAreaBound -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/LoadedAreaBound.cpp;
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

struct LoadedAreaBound;

struct TESObjectCELL;  // classhdr: method type
struct LoadedAreaBound_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LoadedAreaBound* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(LoadedAreaBound* self);
};
static_assert(sizeof(LoadedAreaBound_vtbl) == 0x10, "LoadedAreaBound vtable");

struct TESForm;  // classhdr: method type
struct GridCellArray;  // classhdr: method type
struct hkpWorld;  // classhdr: method type
struct LoadedAreaBound : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoadedAreaBound();                  // slot 000

    // flat union member was: const LoadedAreaBound_vtbl* vtbl;             // classhdr: vtable access

    void* boundaryPhantoms;                   // 10  // src: GUESS (confidence: high) (six ref counted AABB phantoms, one per face of the loaded area)
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t minYPhantom;                     // 20  std::uint64_t  // src: GUESS (confidence: medium) (third face phantom, built below the area's minimum y)
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t maxYPhantom;                     // 38  std::uint64_t  // src: GUESS (confidence: medium) (sixth face phantom, built beyond the area's maximum y)
    TESObjectCELL* currentCell;               // 40  TESObjectCell*  // type src: FO4_PDB
    uint64_t contactBodies;                   // 48  std::uint64_t  // src: GUESS (confidence: medium) (hash map replaced with the bodies collected from the face phantoms)
    uint8_t unk50[4];                         // 50  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t contactBodyCapacity;             // 54  std::uint32_t  // src: GUESS (confidence: medium) (capacity of the hash table of bodies found in the face phantoms)
    uint32_t contactBodyFreeCount;            // 58  std::uint32_t  // src: GUESS (confidence: medium) (reset to the table capacity when the entries are cleared)
    uint32_t contactBodyLastFreeIndex;        // 5C  std::uint32_t  // src: GUESS (confidence: medium) (hash table free search cursor, reset to the capacity on clear)
    void* contactBodySentinel;                // 60  // src: GUESS (confidence: medium) (hash table terminator that ends a chain walk)
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t contactBodyEntries;              // 70  std::uint64_t  // src: GUESS (confidence: medium) (entry array of the hash table from rigid body to face mask)
    clib::NiPoint3 loadedBoundsMax;           // 78  NiPoint3  // src: FO4_PDB (confidence: medium) LoadedAreaBound::LoadedBounds.m_max (upper corner of the loaded area bounds computed in Update)
    clib::NiPoint3 boundsMin;                 // 84  NiPoint3  // src: GUESS (confidence: high) (lower corner of the computed world bounds, scaled from Havok units)
    float phantomInnerMargin;                 // 90  // src: GUESS (confidence: medium) (gap between the bounds and the near side of a face phantom)
    float phantomOuterMargin;                 // 94  // src: GUESS (confidence: medium) (how far the face phantoms reach outward and past the edges)
    float exteriorExtraHeight;                // 98  // src: GUESS (confidence: high) (added to the top of the bounds, zero when the cell is an interior)
    float bounceVelocityScale;                // 9C  // src: GUESS (confidence: medium) (scales the velocity set on a body that enters a face phantom)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD LoadedAreaBound* Construct(float extra0 /* src: GUESS (low) */, float extra1 /* src: GUESS (low) */, float extra2 /* src: GUESS (low) */, float extra3 /* src: GUESS (low) */);           // sub_1403fff20
    SKD_METHOD unsigned sub_140400e30(TESObjectCELL* refr /* src: GUESS (medium) */, float* queryBox /* src: GUESS (medium) */); // sub_140400e30
    SKD_METHOD LoadedAreaBound* DeletingDtor(unsigned int flags);       // sub_140403440
    SKD_METHOD void Destruct_1404000a0();               // sub_1404000a0
    SKD_METHOD long long Clear();                       // sub_140400d80
    SKD_METHOD long long WarpActor(TESForm* ref /* src: GUESS (medium) */); // sub_140402570
    SKD_METHOD void FindWarpLocation(TESForm* ref, const float* in, float* out); // sub_1404025e0
    SKD_METHOD void Update(TESObjectCELL* world, GridCellArray* hint /* src: GUESS (low) */); // sub_140400180
    static SKD_METHOD void* KillSDM();                  // sub_1403ff440
    SKD_METHOD long long ResetCharControllersInBounds(void* box__p, void* refList__p, hkpWorld* world /* src: GUESS (medium) */); // sub_140401b10
};

static_assert(sizeof(LoadedAreaBound) == 0xA0, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, _refCount) == 0x08, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk0C) == 0x0C, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, boundaryPhantoms) == 0x10, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk18) == 0x18, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, minYPhantom) == 0x20, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk28) == 0x28, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk30) == 0x30, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, maxYPhantom) == 0x38, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, currentCell) == 0x40, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, contactBodies) == 0x48, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk50) == 0x50, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, contactBodyCapacity) == 0x54, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, contactBodyFreeCount) == 0x58, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, contactBodyLastFreeIndex) == 0x5C, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, contactBodySentinel) == 0x60, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk68) == 0x68, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, contactBodyEntries) == 0x70, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, loadedBoundsMax) == 0x78, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, boundsMin) == 0x84, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, phantomInnerMargin) == 0x90, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, phantomOuterMargin) == 0x94, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, exteriorExtraHeight) == 0x98, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, bounceVelocityScale) == 0x9C, "LoadedAreaBound layout");
