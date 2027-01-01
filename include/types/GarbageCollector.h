// GarbageCollector -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/GarbageCollector/GarbageCollector.cpp, src/game/misc/GarbageCollector/GarbageCollector_p2.cpp, src/game/misc/GarbageCollector/GarbageCollector_p3.cpp, src/game/misc/GarbageCollector/GarbageCollector_p4.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<GarbageCollector,BSTSingletonSDMOpStaticBuffer>) at 08, BSTEventSink (the family header of BSTEventSink<PositionPlayerEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=8, BSTEventSink=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"
#include "types/BSTEventSink.h"

struct GarbageCollection;
struct GarbageCollector;

struct TESObjectREFR;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct GarbageCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GarbageCollector* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(GarbageCollector_vtbl) == 0x10, "GarbageCollector vtable");

struct GarbageCollector : public BSTSingletonSDM, public BSTEventSink {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GarbageCollector();                 // slot 000
    virtual int32_t ProcessEvent(const void* event, void* eventSource) override; // slot 001  retail: sub_14064f390

    // flat union member was: const GarbageCollector_vtbl* vtbl;            // classhdr: vtable access

    void* __vftable_BSTSingletonSDM_;         // 08
    GarbageCollection* garbageCollection;     // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Add(TESObjectREFR* ref__p /* src: GUESS (medium) */, bool detach /* src: GUESS (low) */); // sub_14064dab0
    __declspec(noinline) void Add(long long* obj /* src: GUESS (medium) */);              // sub_14064df30
    __declspec(noinline) void Add(BSFadeNode* object /* src: GUESS (medium) */);          // sub_14064e180
    SKD_METHOD void QueueDeferredRelease(long long* pendingItem /* src: GUESS (high) */); // sub_14064e290
    SKD_METHOD unsigned DeferredRelease(volatile long** lockRef /* src: GUESS (medium) */); // sub_14064e400
    SKD_METHOD void RegisterHandle(long long* item /* src: GUESS (medium) */); // sub_14064e550
    SKD_METHOD void FlushGarbage();                     // sub_14064eab0
    SKD_METHOD unsigned long ClearAll(char lockRecursive /* src: GUESS (medium) */); // sub_14064eb80
    SKD_METHOD void* Construct();                       // sub_14064fe10
    SKD_METHOD void QueueRefForDeferredRelease(char** refSlot /* src: GUESS (medium) */); // sub_14064e660
    SKD_METHOD void QueueDeferredRelease_14064e780(char** pp /* src: GUESS (medium) */); // sub_14064e780
    SKD_METHOD void QueueRelease(void** refPointer /* src: GUESS (medium) */); // sub_14064e070
    SKD_METHOD char HasInvalidHandles();                // sub_14064f140
};

static_assert(sizeof(GarbageCollector) == 0x18, "GarbageCollector layout");
static_assert(offsetof(GarbageCollector, __vftable_BSTSingletonSDM_) == 0x08, "GarbageCollector layout");
static_assert(offsetof(GarbageCollector, garbageCollection) == 0x10, "GarbageCollector layout");
