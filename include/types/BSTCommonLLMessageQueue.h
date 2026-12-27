// BSTCommonLLMessageQueue -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTCommonLLMessageQueue.cpp, src/engine/bscore/BSTCommonLLMessageQueue_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSTCommonMessageQueue (the family header of BSTCommonMessageQueue<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTCommonMessageQueue=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTCommonMessageQueue.h"

struct BSTStaticFreeList;
struct BSTCommonLLMessageQueue;

struct BSTCommonLLMessageQueue_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTCommonLLMessageQueue* self, unsigned int flags);
    /* 001 */ bool (*Push)(BSTCommonLLMessageQueue* self, void* obj);
    /* 002 */ bool (*TryPush)(BSTCommonLLMessageQueue* self, void* obj);
    /* 003 */ bool (*Pop)(BSTCommonLLMessageQueue* self, void* obj);
    /* 004 */ bool (*TryPop)(BSTCommonLLMessageQueue* self, void* obj);
    /* 005 */ bool (*PushInternal)(BSTCommonLLMessageQueue* self, void* obj);
    /* 006 */ bool (*PopInternal)(BSTCommonLLMessageQueue* self, void* obj);
};
static_assert(sizeof(BSTCommonLLMessageQueue_vtbl) == 0x38, "BSTCommonLLMessageQueue vtable");

struct BSTCommonLLMessageQueue : public BSTCommonMessageQueue {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTCommonLLMessageQueue();          // slot 000

    // flat union member was: const BSTCommonLLMessageQueue_vtbl* vtbl;     // classhdr: vtable access

    BSTStaticFreeList* freeList;              // 10  BSTFreeList<T>*  (retail code: BSTStaticFreeList)
    void* head;                               // 18  BSTFreeListElem<T>*
    void* tail;                               // 20  BSTFreeListElem<T>**

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_1409ec440
    SKD_METHOD BSTCommonLLMessageQueue* DeletingDtor_BSTSmartPointer(unsigned int flags /* src: GUESS (medium) */); // sub_1409ef9e0
    SKD_METHOD char DoTryPop(long long* outRef /* src: GUESS (medium) */);          // sub_1409f11e0
    SKD_METHOD char PushInternal_BSTSmartPointer(void* itemSlot__p); // sub_1409f12c0
    SKD_METHOD BSTCommonLLMessageQueue* DeletingDtor_FunctionMessage(unsigned int flags /* src: GUESS (medium) */); // sub_1414c8790
    SKD_METHOD char PushInternal(int* srcIn /* src: GUESS (medium) */);  // sub_1414c9d60
    SKD_METHOD unsigned int PopInternal_FunctionMessage(void* dst /* src: GUESS (low) */); // sub_1414c9c40
    SKD_METHOD unsigned int SerializeLockedNodeList(void* outCtx__p); // sub_1414c39f0
};

static_assert(sizeof(BSTCommonLLMessageQueue) == 0x28, "BSTCommonLLMessageQueue layout");
static_assert(offsetof(BSTCommonLLMessageQueue, lock) == 0x08, "BSTCommonLLMessageQueue layout");
static_assert(offsetof(BSTCommonLLMessageQueue, pad0C) == 0x0C, "BSTCommonLLMessageQueue layout");
static_assert(offsetof(BSTCommonLLMessageQueue, freeList) == 0x10, "BSTCommonLLMessageQueue layout");
static_assert(offsetof(BSTCommonLLMessageQueue, head) == 0x18, "BSTCommonLLMessageQueue layout");
static_assert(offsetof(BSTCommonLLMessageQueue, tail) == 0x20, "BSTCommonLLMessageQueue layout");
