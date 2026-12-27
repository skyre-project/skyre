// AttackAnimationArrayMap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/AttackAnimationArrayMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct AttackAnimationArrayMap;

struct AttackAnimationArrayMap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AttackAnimationArrayMap* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(AttackAnimationArrayMap* self);
};
static_assert(sizeof(AttackAnimationArrayMap_vtbl) == 0x10, "AttackAnimationArrayMap vtable");

struct AttackAnimationArrayMap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AttackAnimationArrayMap();          // slot 000
    virtual void DeleteThis();                          // slot 001

    // flat union member was: const AttackAnimationArrayMap_vtbl* vtbl;     // classhdr: vtable access

    uint32_t _refCount;                       // 08  volatile std::uint32_t
    float unk0C;                              // 0C
    void* __vftable_BSTHashMap_;              // 10
    uint8_t animationArrays[40];              // 18  std::uint8_t [0x28]  // src: GUESS (confidence: medium) (hash table body cleared by AttackAnimationArrayMap Clear)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AttackAnimationArrayMap* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_1403eb770
};

static_assert(sizeof(AttackAnimationArrayMap) == 0x40, "AttackAnimationArrayMap layout");
static_assert(offsetof(AttackAnimationArrayMap, _refCount) == 0x08, "AttackAnimationArrayMap layout");
static_assert(offsetof(AttackAnimationArrayMap, unk0C) == 0x0C, "AttackAnimationArrayMap layout");
static_assert(offsetof(AttackAnimationArrayMap, __vftable_BSTHashMap_) == 0x10, "AttackAnimationArrayMap layout");
static_assert(offsetof(AttackAnimationArrayMap, animationArrays) == 0x18, "AttackAnimationArrayMap layout");
