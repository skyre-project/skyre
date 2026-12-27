// BSTMessageQueue -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTMessageQueue/BSTMessageQueue.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSTMessageQueue;

struct BSTMessageQueue_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTMessageQueue* self, unsigned int flags);
    /* 001 */ bool (*Push)(BSTMessageQueue* self, void* obj);
    /* 002 */ bool (*TryPush)(BSTMessageQueue* self, void* obj);
    /* 003 */ bool (*Pop)(BSTMessageQueue* self, void* obj);
    /* 004 */ bool (*TryPop)(BSTMessageQueue* self, void* obj);
};
static_assert(sizeof(BSTMessageQueue_vtbl) == 0x28, "BSTMessageQueue vtable");

struct BSTMessageQueue {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTMessageQueue();                  // slot 000
    virtual bool Push(void* obj);                       // slot 001
    virtual bool TryPush(void* obj);                    // slot 002
    virtual bool Pop(void* obj);                        // slot 003
    virtual bool TryPop(void* obj);                     // slot 004

    // flat union member was: const BSTMessageQueue_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_14062c390
    SKD_METHOD BSTMessageQueue* DeletingDtor_Request(unsigned int flags /* src: GUESS (medium) */);   // sub_14062dd60
    SKD_METHOD BSTMessageQueue* DeletingDtor_BSPackedTask(unsigned int flags /* src: GUESS (high) */); // sub_140661ba0
    SKD_METHOD BSTMessageQueue* DeletingDtor_DelayFunctor(unsigned int freeFlags /* src: GUESS (medium) */); // sub_1409f02c0
    SKD_METHOD BSTMessageQueue* DeletingDtor_BSAnimationGraphManager(unsigned int flags /* src: GUESS (low) */); // sub_140bc3c00
    SKD_METHOD BSTMessageQueue* DeletingDtor_UIMessage(unsigned int flags /* src: GUESS (medium) */); // sub_14116cb60
    SKD_METHOD void Construct_1411f5490();              // sub_1411f5490
    SKD_METHOD BSTMessageQueue* DeletingDtor_NiPointer(unsigned int flags /* src: GUESS (medium) */); // sub_1411f7920
    SKD_METHOD BSTMessageQueue* DeletingDtor_FunctionMessage(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1414c8890
    SKD_METHOD BSTMessageQueue* DeletingDtor_SuspendedStack(unsigned int flags /* src: GUESS (high) */); // sub_1414c88c0
};

static_assert(sizeof(BSTMessageQueue) == 0x8, "BSTMessageQueue layout");
