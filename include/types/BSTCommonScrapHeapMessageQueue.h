// BSTCommonScrapHeapMessageQueue -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTCommonScrapHeapMessageQueue.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ScrapHeap;
struct BSTCommonScrapHeapMessageQueue;

struct BSTCommonScrapHeapMessageQueue_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTCommonScrapHeapMessageQueue* self, unsigned int flags);
    /* 001 */ bool (*Push)(BSTCommonScrapHeapMessageQueue* self, void* obj);
    /* 002 */ bool (*TryPush)(BSTCommonScrapHeapMessageQueue* self, void* obj);
    /* 003 */ bool (*Pop)(BSTCommonScrapHeapMessageQueue* self, void* obj);
    /* 004 */ bool (*TryPop)(BSTCommonScrapHeapMessageQueue* self, void* obj);
    /* 005 */ bool (*PushInternal)(BSTCommonScrapHeapMessageQueue* self, void* obj);
    /* 006 */ bool (*PopInternal)(BSTCommonScrapHeapMessageQueue* self, void* obj);
};
static_assert(sizeof(BSTCommonScrapHeapMessageQueue_vtbl) == 0x38, "BSTCommonScrapHeapMessageQueue vtable");

struct BSTCommonScrapHeapMessageQueue {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTCommonScrapHeapMessageQueue();   // slot 000
    virtual bool Push(void* obj);                       // slot 001
    virtual bool TryPush(void* obj);                    // slot 002
    virtual SKD_METHOD char Pop(void* out);             // slot 003  sub_1406628a0
    virtual bool TryPop(void* obj);                     // slot 004
    virtual bool PushInternal(void* obj);               // slot 005
    virtual bool PopInternal(void* obj);                // slot 006

    // flat union member was: const BSTCommonScrapHeapMessageQueue_vtbl* vtbl; // classhdr: vtable access

    uint32_t lock;                            // 08  volatile mutable std::uint32_t
    uint32_t pad0C;                           // 0C  volatile std::uint32_t
    ScrapHeap* scrapHeap;                     // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    void* head;                               // 18  // src: FO4_PDB +0x18 (old: unk18)
    uint64_t tail;                            // 20  std::uint64_t  // src: FO4_PDB +0x20 (old: unk20)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_140660360
    SKD_METHOD volatile signed __int32* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_140661ad0
    SKD_METHOD unsigned int PushInternal(__m128i* aMessage /* name src: FO4_PDB */); // sub_140662920
};

static_assert(sizeof(BSTCommonScrapHeapMessageQueue) == 0x28, "BSTCommonScrapHeapMessageQueue layout");
static_assert(offsetof(BSTCommonScrapHeapMessageQueue, lock) == 0x08, "BSTCommonScrapHeapMessageQueue layout");
static_assert(offsetof(BSTCommonScrapHeapMessageQueue, pad0C) == 0x0C, "BSTCommonScrapHeapMessageQueue layout");
static_assert(offsetof(BSTCommonScrapHeapMessageQueue, scrapHeap) == 0x10, "BSTCommonScrapHeapMessageQueue layout");
static_assert(offsetof(BSTCommonScrapHeapMessageQueue, head) == 0x18, "BSTCommonScrapHeapMessageQueue layout");
static_assert(offsetof(BSTCommonScrapHeapMessageQueue, tail) == 0x20, "BSTCommonScrapHeapMessageQueue layout");
