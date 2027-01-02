// NiPick::Results -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiPick__Results.cpp, src/netimmerse/NiCollision/NiPick__Results_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiTScrapArray (the family header of NiTScrapArray<NiPick::Record *>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTScrapArray=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiTScrapArray.h"

struct T;
struct NiPick__Results;

struct NiPick__Results_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPick__Results* self, unsigned int flags);
};
static_assert(sizeof(NiPick__Results_vtbl) == 0x8, "NiPick__Results vtable");

struct BSTriShape;  // classhdr: method type
struct NiPick__Results : public NiTScrapArray {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPick__Results();                  // slot 000

    // flat union member was: const NiPick__Results_vtbl* vtbl;             // classhdr: vtable access

    uint32_t resultsCount;                    // 18  std::uint32_t
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void Destruct_140f1fe70() noexcept;               // sub_140f1fe70
    SKD_METHOD NiPick__Results* Destruct_140f1ffb0(unsigned int flag); // sub_140f1ffb0
    SKD_METHOD unsigned SetAt(unsigned idx /* src: GUESS (medium) */, long long* value /* src: GUESS (medium) */); // sub_140f230c0
    SKD_METHOD void SortResults();                      // sub_140f1fc40
    SKD_METHOD void FindClosest();                      // sub_140f1fd10
    __declspec(noinline) void* AddNew(BSTriShape* ref /* src: GUESS (medium) */); // sub_140f22f60
};

static_assert(sizeof(NiPick__Results) == 0x20, "NiPick__Results layout");
static_assert(offsetof(NiPick__Results, _data) == 0x08, "NiPick__Results layout");
static_assert(offsetof(NiPick__Results, _capacity) == 0x10, "NiPick__Results layout");
static_assert(offsetof(NiPick__Results, _freeIdx) == 0x12, "NiPick__Results layout");
static_assert(offsetof(NiPick__Results, _size) == 0x14, "NiPick__Results layout");
static_assert(offsetof(NiPick__Results, _growthSize) == 0x16, "NiPick__Results layout");
static_assert(offsetof(NiPick__Results, resultsCount) == 0x18, "NiPick__Results layout");
static_assert(offsetof(NiPick__Results, pad1C) == 0x1C, "NiPick__Results layout");
