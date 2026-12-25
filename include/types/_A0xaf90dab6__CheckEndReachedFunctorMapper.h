// ?A0xaf90dab6::CheckEndReachedFunctorMapper -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: ICheckEndReachedFunctorMapper at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ICheckEndReachedFunctorMapper=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ICheckEndReachedFunctorMapper.h"

struct _A0xaf90dab6__CheckEndReachedFunctorMapper;

struct _A0xaf90dab6__CheckEndReachedFunctorMapper_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetCheckEndReachedFunctorIndex;  // src: LE_MAP
    /* 002 */ void* GetCheckEndReachedFunctorFromIndex;  // src: LE_MAP
};
static_assert(sizeof(_A0xaf90dab6__CheckEndReachedFunctorMapper_vtbl) == 0x18, "_A0xaf90dab6__CheckEndReachedFunctorMapper vtable");

struct _A0xaf90dab6__CheckEndReachedFunctorMapper : public ICheckEndReachedFunctorMapper {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xaf90dab6__CheckEndReachedFunctorMapper(); // slot 000
    virtual void GetCheckEndReachedFunctorIndex() override; // slot 001  retail: sub_1411d2f10
    virtual void GetCheckEndReachedFunctorFromIndex() override; // slot 002  retail: sub_1411d2ef0

    // flat union member was: const _A0xaf90dab6__CheckEndReachedFunctorMapper_vtbl* vtbl; // classhdr: vtable access

    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]
    void* functors;                           // 10  // src: GUESS (confidence: high) (array returned by GetCheckEndReachedFunctorFromIndex, searched for a functor)
    unsigned char _pad_18[0x8];
    uint32_t functorCount;                    // 20  std::uint32_t  // src: GUESS (confidence: high) (bounds the index and the search over the functor array)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(_A0xaf90dab6__CheckEndReachedFunctorMapper) == 0x28, "_A0xaf90dab6__CheckEndReachedFunctorMapper layout");
static_assert(offsetof(_A0xaf90dab6__CheckEndReachedFunctorMapper, unk08) == 0x08, "_A0xaf90dab6__CheckEndReachedFunctorMapper layout");
static_assert(offsetof(_A0xaf90dab6__CheckEndReachedFunctorMapper, functors) == 0x10, "_A0xaf90dab6__CheckEndReachedFunctorMapper layout");
static_assert(offsetof(_A0xaf90dab6__CheckEndReachedFunctorMapper, functorCount) == 0x20, "_A0xaf90dab6__CheckEndReachedFunctorMapper layout");
