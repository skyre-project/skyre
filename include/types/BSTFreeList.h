// BSTFreeList -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTFreeList.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSTFreeList;

struct BSTFreeList_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTFreeList* self, unsigned int flags);
};
static_assert(sizeof(BSTFreeList_vtbl) == 0x8, "BSTFreeList vtable");

struct BSTFreeList {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTFreeList();                      // slot 000

    // flat union member was: const BSTFreeList_vtbl* vtbl;                 // classhdr: vtable access

    uint32_t lock;                            // 08  std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    void* free;                               // 10  BSTFreeListElem<T>*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTFreeList* DeletingDtor_ActorMovementMessageMap(unsigned int flags /* src: GUESS (high) */); // sub_1406bc1a0
    SKD_METHOD BSTFreeList* DeletingDtor_BSTSmartPointer(unsigned int flags /* src: GUESS (medium) */); // sub_1409f0290
    SKD_METHOD BSTFreeList* DeletingDtor_FunctionMessage(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1414c8860
};

static_assert(sizeof(BSTFreeList) == 0x18, "BSTFreeList layout");
static_assert(offsetof(BSTFreeList, lock) == 0x08, "BSTFreeList layout");
static_assert(offsetof(BSTFreeList, pad0C) == 0x0C, "BSTFreeList layout");
static_assert(offsetof(BSTFreeList, free) == 0x10, "BSTFreeList layout");
