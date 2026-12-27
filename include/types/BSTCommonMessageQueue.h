// BSTCommonMessageQueue -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTCommonMessageQueue/BSTCommonMessageQueue.cpp;
// keep it in step with the class file.
// REAL BASES: BSTMessageQueue (the family header of BSTMessageQueue<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTMessageQueue=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTMessageQueue.h"

struct BSTCommonMessageQueue;

struct BSTCommonMessageQueue_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTCommonMessageQueue* self, unsigned int flags);
    /* 001 */ bool (*Push)(BSTCommonMessageQueue* self, void* obj);
    /* 002 */ bool (*TryPush)(BSTCommonMessageQueue* self, void* obj);
    /* 003 */ bool (*Pop)(BSTCommonMessageQueue* self, void* obj);
    /* 004 */ bool (*TryPop)(BSTCommonMessageQueue* self, void* obj);
    /* 005 */ bool (*PushInternal)(BSTCommonMessageQueue* self, void* obj);
    /* 006 */ bool (*PopInternal)(BSTCommonMessageQueue* self, void* obj);
};
static_assert(sizeof(BSTCommonMessageQueue_vtbl) == 0x38, "BSTCommonMessageQueue vtable");

struct BSTCommonMessageQueue : public BSTMessageQueue {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTCommonMessageQueue();            // slot 000
    virtual bool PushInternal(void* obj);               // slot 005
    virtual bool PopInternal(void* obj);                // slot 006

    // flat union member was: const BSTCommonMessageQueue_vtbl* vtbl;       // classhdr: vtable access

    uint32_t lock;                            // 08  volatile mutable std::uint32_t
    uint32_t pad0C;                           // 0C  volatile std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTCommonMessageQueue* DeletingDtor_Request(unsigned int flags /* src: GUESS (medium) */);   // sub_14062dca0
    SKD_METHOD unsigned __int64 Pop_Request(void* out);      // sub_14062f770
    SKD_METHOD unsigned int ProcessMessage(void* msg /* src: GUESS (medium) */); // sub_14062f7c0
    SKD_METHOD unsigned int TryPop_Request(void* msg /* src: GUESS (medium) */);    // sub_1406308e0
    SKD_METHOD unsigned int TryPush_Request(void* msg);             // sub_140630940
    SKD_METHOD BSTCommonMessageQueue* DeletingDtor_BSPackedTask(unsigned int flags /* src: GUESS (high) */); // sub_140661aa0
    SKD_METHOD __int64 Pop_BSPackedTask(void* out /* src: GUESS (medium) */); // sub_140662c30
    SKD_METHOD unsigned int Push_BSPackedTask(void* msg /* src: GUESS (medium) */);        // sub_140662d30
    SKD_METHOD unsigned int TryPop_BSPackedTask(void* msg); // sub_1406642b0
    SKD_METHOD unsigned int TryPush_BSPackedTask(void* msg /* src: GUESS (medium) */);        // sub_140664310
    SKD_METHOD BSTCommonMessageQueue* DeletingDtor_DelayFunctor(unsigned int flags /* src: GUESS (medium) */); // sub_1409efa20
    SKD_METHOD unsigned int Pop_DelayFunctor(void* obj /* src: GUESS (medium) */);      // sub_1409f1b90
    SKD_METHOD unsigned int Push_DelayFunctor(void* msg /* src: GUESS (low) */);    // sub_1409f1be0
    SKD_METHOD unsigned int TryPop_DelayFunctor(void* msg /* src: GUESS (medium) */);          // sub_1409f7670
    SKD_METHOD unsigned int TryPush_DelayFunctor(void* msg /* src: GUESS (medium) */);        // sub_1409f76d0
    SKD_METHOD BSTCommonMessageQueue* DeletingDtor_BSAnimationGraphManager(unsigned int flags /* src: GUESS (medium) */); // sub_140bc3ba0
    SKD_METHOD unsigned int Pop_BSAnimationGraphManager(void* msg /* src: GUESS (medium) */); // sub_140bc3f10
    SKD_METHOD unsigned int Push_BSAnimationGraphManager(void* msg); // sub_140bc3f60
    SKD_METHOD unsigned int TryPop_BSAnimationGraphManager(void* msg /* src: GUESS (low) */); // sub_140bc4300
    SKD_METHOD unsigned int TryPush_BSAnimationGraphManager(void* msg /* src: GUESS (medium) */); // sub_140bc4360
    SKD_METHOD BSTCommonMessageQueue* DeletingDtor_UIMessage(unsigned int flags /* src: GUESS (medium) */); // sub_14116cb00
    SKD_METHOD unsigned int Pop_UIMessage(void* outMessage /* src: GUESS (medium) */);    // sub_14116d740
    SKD_METHOD unsigned int Push_UIMessage(void* message /* src: GUESS (medium) */);    // sub_14116d790
    SKD_METHOD unsigned int TryPop_UIMessage(void* msg /* src: GUESS (medium) */);            // sub_14116dc70
    SKD_METHOD unsigned int TryPush_UIMessage(void* msg /* src: GUESS (medium) */);            // sub_14116dcd0
    SKD_METHOD BSTCommonMessageQueue* DeletingDtor_NiPointer(unsigned int flags /* src: GUESS (medium) */); // sub_1411f78c0
    SKD_METHOD unsigned int Pop_NiPointer(void* out /* src: GUESS (medium) */); // sub_1411f7eb0
    SKD_METHOD unsigned int Push_NiPointer(void* msg /* src: GUESS (medium) */);                 // sub_1411f7f00
    SKD_METHOD unsigned int TryPop_NiPointer(void* msg /* src: GUESS (low) */);             // sub_1411f8520
    SKD_METHOD unsigned int TryPush_NiPointer(void* msg /* src: GUESS (medium) */);            // sub_1411f8580
    SKD_METHOD BSTCommonMessageQueue* DeletingDtor_FunctionMessage(unsigned int flags /* src: GUESS (medium) */); // sub_1414c87d0
    SKD_METHOD BSTCommonMessageQueue* DeletingDtor_SuspendedStack(unsigned int flags /* src: GUESS (medium) */); // sub_1414c8800
    SKD_METHOD unsigned int Pop_FunctionMessage(void* out /* src: GUESS (low) */); // sub_1414cabc0
    SKD_METHOD unsigned int Pop_SuspendedStack(void* out /* src: GUESS (medium) */); // sub_1414cac10
    SKD_METHOD unsigned int Push_FunctionMessage(void* msg /* src: GUESS (medium) */); // sub_1414caef0
    SKD_METHOD unsigned int Push_SuspendedStack(void* msg /* src: GUESS (medium) */);      // sub_1414caf40
    SKD_METHOD unsigned int TryPop_FunctionMessage(void* msg /* src: GUESS (medium) */); // sub_1414cd890
    SKD_METHOD unsigned int TryPop_SuspendedStack(void* msg /* src: GUESS (medium) */); // sub_1414cd8f0
    SKD_METHOD unsigned int TryPush_FunctionMessage(void* msg /* src: GUESS (low) */);  // sub_1414cd950
    SKD_METHOD unsigned int TryPush_SuspendedStack(void* msg /* src: GUESS (medium) */);      // sub_1414cd9b0
};

static_assert(sizeof(BSTCommonMessageQueue) == 0x10, "BSTCommonMessageQueue layout");
static_assert(offsetof(BSTCommonMessageQueue, lock) == 0x08, "BSTCommonMessageQueue layout");
static_assert(offsetof(BSTCommonMessageQueue, pad0C) == 0x0C, "BSTCommonMessageQueue layout");
