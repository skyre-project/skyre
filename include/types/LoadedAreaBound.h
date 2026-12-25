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

    void* unk10;                              // 10
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    void* currentCell;                        // 40  TESObjectCell*
    uint64_t unk48;                           // 48  std::uint64_t
    uint8_t unk50[4];                         // 50  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk54;                           // 54  std::uint32_t
    uint32_t unk58;                           // 58  std::uint32_t
    uint32_t unk5C;                           // 5C  std::uint32_t
    void* unk60;                              // 60
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t unk70;                           // 70  std::uint64_t
    clib::NiPoint3 unk78;                     // 78  NiPoint3
    clib::NiPoint3 unk84;                     // 84  NiPoint3
    float unk90;                              // 90
    float unk94;                              // 94
    float unk98;                              // 98
    float unk9C;                              // 9C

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
static_assert(offsetof(LoadedAreaBound, unk10) == 0x10, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk18) == 0x18, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk20) == 0x20, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk28) == 0x28, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk30) == 0x30, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk38) == 0x38, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, currentCell) == 0x40, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk48) == 0x48, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk50) == 0x50, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk54) == 0x54, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk58) == 0x58, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk5C) == 0x5C, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk60) == 0x60, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk68) == 0x68, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk70) == 0x70, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk78) == 0x78, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk84) == 0x84, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk90) == 0x90, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk94) == 0x94, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk98) == 0x98, "LoadedAreaBound layout");
static_assert(offsetof(LoadedAreaBound, unk9C) == 0x9C, "LoadedAreaBound layout");
