// BSResource::IEntryDB -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__IEntryDB.cpp, src/engine/bsresource/BSResource/BSResource__IEntryDB_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSResource__IEntryDB;

struct BSResource__IEntryDB_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSResource__IEntryDB* self, unsigned int flags);
    /* 001 */ void* CancelLoads;  // src: LE_MAP
    /* 002 */ void* FlushReleases;  // src: FO4_PDB
    /* 003 */ void* DoFlushLoads;  // src: LE_MAP
    /* 004 */ void* DoMergeLoadsFromTo;  // src: LE_MAP
    /* 005 */ void* Unk_05;
};
static_assert(sizeof(BSResource__IEntryDB_vtbl) == 0x30, "BSResource__IEntryDB vtable");

struct Struct_140ec9c20;  // classhdr: method type
struct BSResource__IEntryDB {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__IEntryDB();             // slot 000
    virtual void CancelLoads();                         // slot 001  signature unknown
    virtual void FlushReleases();                       // slot 002  signature unknown
    virtual void DoFlushLoads();                        // slot 003  signature unknown
    virtual void DoMergeLoadsFromTo();                  // slot 004  signature unknown
    virtual void Unk_05();                              // slot 005  signature unknown

    // flat union member was: const BSResource__IEntryDB_vtbl* vtbl;        // classhdr: vtable access

    unsigned char postFlushNotifyQueue[0xC0]; // 08  EntryBucketQueue<PostFlushNotify, 8>, up to its last word
    uint32_t readyRingIndex;                  // C8  src: SHAPE (gap member): last word of the queue, which of its rings is ready  // src: GUESS (confidence: medium) (advanced modulo 8 to take the next ready queue)
    unsigned char _pad_CC[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSResource__IEntryDB* IEntryDB();        // sub_140ecd450
    SKD_METHOD void Destruct_140ecd4c0();               // sub_140ecd4c0
    SKD_METHOD void sub_140ecd7c0(unsigned int count /* src: GUESS (low) */, unsigned int floor /* src: GUESS (low) */); // sub_140ecd7c0
    SKD_METHOD BSResource__IEntryDB* Destruct_140ecddb0(unsigned flags /* src: GUESS (medium) */) noexcept; // sub_140ecddb0
    SKD_METHOD int ProcessDeferredJobs(long long context /* src: GUESS (medium) */, long long param_3 /* src: GUESS (low) */, long long extra /* src: GUESS (low) */); // sub_140ecd910
    __declspec(noinline) char ExistsIn(Struct_140ec9c20* b);      // sub_140ecd760
    static SKD_METHOD bool QIsPrimaryLoadingThread();   // sub_140ecdb80
};

static_assert(sizeof(BSResource__IEntryDB) == 0xD0, "BSResource__IEntryDB layout");
static_assert(offsetof(BSResource__IEntryDB, postFlushNotifyQueue) == 0x08, "BSResource__IEntryDB layout");
static_assert(offsetof(BSResource__IEntryDB, readyRingIndex) == 0xC8, "BSResource__IEntryDB layout");
