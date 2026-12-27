// BSTCommonStaticMessageQueue -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTCommonStaticMessageQueue.cpp, src/engine/bscore/generic/_07/BSTCommonStaticMessageQueue.cpp, src/engine/bscore/generic/BSTCommonStaticMessageQueue.cpp;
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

struct BSTCommonStaticMessageQueue;

struct BSTCommonStaticMessageQueue_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTCommonStaticMessageQueue* self, unsigned int flags);
    /* 001 */ bool (*Push)(BSTCommonStaticMessageQueue* self, void* obj);
    /* 002 */ bool (*TryPush)(BSTCommonStaticMessageQueue* self, void* obj);
    /* 003 */ bool (*Pop)(BSTCommonStaticMessageQueue* self, void* obj);
    /* 004 */ bool (*TryPop)(BSTCommonStaticMessageQueue* self, void* obj);
    /* 005 */ bool (*PushInternal)(BSTCommonStaticMessageQueue* self, void* obj);
    /* 006 */ bool (*PopInternal)(BSTCommonStaticMessageQueue* self, void* obj);
};
static_assert(sizeof(BSTCommonStaticMessageQueue_vtbl) == 0x38, "BSTCommonStaticMessageQueue vtable");

struct BSTCommonStaticMessageQueue : public BSTCommonMessageQueue {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTCommonStaticMessageQueue();      // slot 000

    // flat union member was: const BSTCommonStaticMessageQueue_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTCommonStaticMessageQueue* Destruct_14116cb30(char flags /* src: GUESS (medium) */); // sub_14116cb30
    SKD_METHOD BSTCommonStaticMessageQueue* BSTaskQueue(); // sub_1411f5390
    SKD_METHOD BSTCommonStaticMessageQueue* DeletingDtor_NiPointer(unsigned int flags /* src: GUESS (medium) */); // sub_1411f78f0
    SKD_METHOD unsigned int PopInternal_NiPointer(void** outRef /* src: GUESS (medium) */); // sub_1411f7d70
    SKD_METHOD BSTCommonStaticMessageQueue* Destruct_1414c8830(char flags /* src: GUESS (medium) */); // sub_1414c8830
    SKD_METHOD unsigned int PopInternal_1414c9ce0(char* out /* src: GUESS (low) destination for popped entry */);             // sub_1414c9ce0
    SKD_METHOD unsigned int PushInternal(void** src /* src: GUESS (medium) */);   // sub_1414c9ef0
    SKD_METHOD BSTCommonStaticMessageQueue* Destruct_14062dcd0(char flags /* src: GUESS (high) */); // sub_14062dcd0
    SKD_METHOD unsigned int PopInternal_Request(void** outRef /* src: GUESS (medium) */);   // sub_14062e850
    SKD_METHOD unsigned int PushInternal(char** newRef /* src: GUESS (medium) */); // sub_14062e920
    SKD_METHOD BSTCommonStaticMessageQueue* DeletingDtor_BSTSmartPointer(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140bc3bd0
    SKD_METHOD unsigned int PopInternal_BSAnimationGraphManager(void** outRef /* src: GUESS (medium) */); // sub_140bc3dc0
    SKD_METHOD bool PushInternal_140bc3ea0(void* item__p); // sub_140bc3ea0
};

static_assert(sizeof(BSTCommonStaticMessageQueue) == 0x10, "BSTCommonStaticMessageQueue layout");
static_assert(offsetof(BSTCommonStaticMessageQueue, lock) == 0x08, "BSTCommonStaticMessageQueue layout");
static_assert(offsetof(BSTCommonStaticMessageQueue, pad0C) == 0x0C, "BSTCommonStaticMessageQueue layout");
