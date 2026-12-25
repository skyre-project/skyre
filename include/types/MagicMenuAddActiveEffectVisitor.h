// MagicMenuAddActiveEffectVisitor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/MagicMenuAddActiveEffectVisitor.cpp, src/engine/bscore/generic/_A0x705fd51e/MagicMenuAddActiveEffectVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ItemCard;
struct MagicItemList;
struct MagicMenuAddActiveEffectVisitor;

struct ActiveEffect;  // classhdr: method type
struct MagicMenuAddActiveEffectVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MagicMenuAddActiveEffectVisitor* self, unsigned int flags);
    /* 001 */ void* Visit;
};
static_assert(sizeof(MagicMenuAddActiveEffectVisitor_vtbl) == 0x10, "MagicMenuAddActiveEffectVisitor vtable");

struct MagicMenuAddActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MagicMenuAddActiveEffectVisitor();  // slot 000
    virtual SKD_METHOD uint64_t Visit(ActiveEffect* effectRef /* src: GUESS (low) */); // slot 001  sub_140955c50

    // flat union member was: const MagicMenuAddActiveEffectVisitor_vtbl* vtbl; // classhdr: vtable access

    clib::BSString unk08;                     // 08  BSString
    ItemCard* itemCard;                       // 18
    uint64_t unk20;                           // 20  std::uint64_t
    uint8_t unk28[4];                         // 28  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk2C;                           // 2C  std::uint32_t
    unsigned char _pad_30[0x4];
    uint32_t unk34;                           // 34  std::uint32_t
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    uint64_t unk48;                           // 48  std::uint64_t
    clib::BSTScatterTable unk50;              // 50  BSTScatterTable
    MagicItemList* itemList;                  // 80

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MagicMenuAddActiveEffectVisitor* Construct(void* target /* src: GUESS (low) */, void* owner /* src: GUESS (low) */);           // sub_1409555c0
};

static_assert(sizeof(MagicMenuAddActiveEffectVisitor) == 0x88, "MagicMenuAddActiveEffectVisitor layout");
static_assert(offsetof(MagicMenuAddActiveEffectVisitor, unk08) == 0x08, "MagicMenuAddActiveEffectVisitor layout");
static_assert(offsetof(MagicMenuAddActiveEffectVisitor, itemCard) == 0x18, "MagicMenuAddActiveEffectVisitor layout");
static_assert(offsetof(MagicMenuAddActiveEffectVisitor, unk20) == 0x20, "MagicMenuAddActiveEffectVisitor layout");
static_assert(offsetof(MagicMenuAddActiveEffectVisitor, unk28) == 0x28, "MagicMenuAddActiveEffectVisitor layout");
static_assert(offsetof(MagicMenuAddActiveEffectVisitor, unk2C) == 0x2C, "MagicMenuAddActiveEffectVisitor layout");
static_assert(offsetof(MagicMenuAddActiveEffectVisitor, unk34) == 0x34, "MagicMenuAddActiveEffectVisitor layout");
static_assert(offsetof(MagicMenuAddActiveEffectVisitor, unk38) == 0x38, "MagicMenuAddActiveEffectVisitor layout");
static_assert(offsetof(MagicMenuAddActiveEffectVisitor, unk40) == 0x40, "MagicMenuAddActiveEffectVisitor layout");
static_assert(offsetof(MagicMenuAddActiveEffectVisitor, unk48) == 0x48, "MagicMenuAddActiveEffectVisitor layout");
static_assert(offsetof(MagicMenuAddActiveEffectVisitor, unk50) == 0x50, "MagicMenuAddActiveEffectVisitor layout");
static_assert(offsetof(MagicMenuAddActiveEffectVisitor, itemList) == 0x80, "MagicMenuAddActiveEffectVisitor layout");
