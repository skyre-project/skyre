// BSPointerListBase -- layout inferred: the class TEMPLATE BSPointerListBase<...>, 2
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPointerListBase.cpp, src/game/misc/BSPointerListBase_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSListBase (the family header of BSListBase<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSListBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSListBase.h"

struct BSPointerListBase;

struct BSPointerListBase_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* NewItem;  // src: FO4_PDB
    /* 002 */ void* DeleteItem;
};
static_assert(sizeof(BSPointerListBase_vtbl) == 0x18, "BSPointerListBase vtable");

struct BSPointerListBase : public BSListBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPointerListBase();                // slot 000
    virtual void DeleteItem();                                 // slot 002  signature unknown

    // flat union member was: const BSPointerListBase_vtbl* vtbl;           // classhdr: vtable access

    uint64_t head;                            // 08  std::uint64_t  // src: GUESS (confidence: high) (first node of the chain walked and freed by the destructor)
    uint64_t tail;                            // 10  std::uint64_t  // src: GUESS (confidence: high) (cleared when the node removed from the front has no next node)
    uint32_t count;                           // 18  std::uint32_t  // src: GUESS (confidence: high) (decremented when a node is removed, zeroed with the list)
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct_TriggerEvent();          // sub_140408490
    SKD_METHOD BSPointerListBase* DeletingDtor_TriggerEvent(unsigned int flags /* src: GUESS (medium) */); // sub_140408900
    SKD_METHOD void* AllocateMemoryManagerBlock0x18();                   // sub_140408fc0
    SKD_METHOD void* NewItem_BSTempEffectDebris();      // sub_1404aa160
    SKD_METHOD BSPointerListBase* DeletingDtor_BSTempEffectDebris(unsigned int flags /* src: GUESS (medium) */); // sub_1404aa1c0
    __declspec(noinline) void** Destruct_1404aad90();             // sub_1404aad90
};

static_assert(sizeof(BSPointerListBase) == 0x20, "BSPointerListBase layout");
static_assert(offsetof(BSPointerListBase, head) == 0x08, "BSPointerListBase layout");
static_assert(offsetof(BSPointerListBase, tail) == 0x10, "BSPointerListBase layout");
static_assert(offsetof(BSPointerListBase, count) == 0x18, "BSPointerListBase layout");
