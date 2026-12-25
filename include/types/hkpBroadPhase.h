// hkpBroadPhase -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkMultiThreadCheck.h"
#include "types/hkReferencedObject.h"

struct hkCriticalSection;
struct hkpBroadPhase;

struct hkpBroadPhase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBroadPhase* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpBroadPhase* self);
    /* 002 */ void (*calcContentStatistics)(hkpBroadPhase* self, void* collector, void* class_);
    /* 003 */ void* getType;  // src: HAVOK_SDK
    /* 004 */ void* getCapabilityDelegate;  // src: HAVOK_SDK
    /* 005 */ void (*addObject)(hkpBroadPhase* self, void* object, void* aabb, void* pairsOut);
    /* 006 */ void (*addObject_6)(hkpBroadPhase* self, void* object, void* aabb, void* pairsOut);
    /* 007 */ void (*addObjectBatch)(hkpBroadPhase* self, void* addObjectList, void* addAabbList, void* newPairs);
    /* 008 */ void (*removeObject)(hkpBroadPhase* self, void* object, void* pairsOut);
    /* 009 */ void (*removeObjectBatch)(hkpBroadPhase* self, void* removeObjectList, void* delPairsOut);
    /* 00A */ int32_t (*getNumObjects)(hkpBroadPhase* self);
    /* 00B */ void (*updateAabbs)(hkpBroadPhase* self, void* a2, void* aabbs, int32_t numObjects, void* addedPairs, void* removedPairs);
    /* 00C */ void (*updateAabbsUint32)(hkpBroadPhase* self, void* a2, void* aabbs, int32_t numObjects, void* addedPairs, void* removedPairs);
    /* 00D */ void (*defragment)(hkpBroadPhase* self);
    /* 00E */ void (*checkDeterminism)(hkpBroadPhase* self);
    /* 00F */ void (*getAllAabbs)(hkpBroadPhase* self, void* allAabbs);
    /* 010 */ void (*getAabb)(hkpBroadPhase* self, void* object, void* aabb);
    /* 011 */ void (*getExtents)(hkpBroadPhase* self, void* worldMinOut, void* worldMaxOut);
    /* 012 */ void (*querySingleAabb)(hkpBroadPhase* self, void* aabb, void* pairsOut);
    /* 013 */ void (*reQuerySingleObject)(hkpBroadPhase* self, void* object, void* pairsOut);
    /* 014 */ void (*querySingleAabbWithCollector)(hkpBroadPhase* self, void* aabb, void* collector);
    /* 015 */ bool (*areAabbsOverlapping)(hkpBroadPhase* self, void* bhA, void* bhB);
    /* 016 */ void (*shiftAllObjects)(hkpBroadPhase* self, void* shiftDistance, void* effectiveShiftDistanceOut, void* newCollisionPairs);
    /* 017 */ void (*shiftBroadPhase)(hkpBroadPhase* self, void* shiftDistance, void* effectiveShiftDistanceOut, void* newCollisionPairs);
    /* 018 */ void (*getOffsetLowHigh32bit)(hkpBroadPhase* self, void* offsetLow32bit, void* offsetHigh32bit);
    /* 019 */ void (*castRay)(hkpBroadPhase* self, void* input, void* collectorBase, int32_t collectorStriding);
    /* 01A */ int32_t (*getAabbCacheSize)(hkpBroadPhase* self);
    /* 01B */ void (*calcAabbCache)(hkpBroadPhase* self, void* aabb, void* aabbCacheOut);
    /* 01C */ void (*calcAabbCache_1C)(hkpBroadPhase* self, void* overlappingCollidables, void* aabbCacheOut);
    /* 01D */ void (*castAabb)(hkpBroadPhase* self, void* input, void* collector);
    /* 01E */ void (*set32BitOffsetAndScale)(hkpBroadPhase* self, void* offsetLow, void* offsetHigh, void* scale);
};
static_assert(sizeof(hkpBroadPhase_vtbl) == 0xF8, "hkpBroadPhase vtable");

struct hkpBroadPhase : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpBroadPhase();                    // slot 000
    virtual void getType();                             // slot 003  signature unknown
    virtual void getCapabilityDelegate();               // slot 004  signature unknown
    virtual void addObject(void* object, void* aabb, void* pairsOut); // slot 005
    virtual void addObject_6(void* object, void* aabb, void* pairsOut); // slot 006
    virtual void addObjectBatch(void* addObjectList, void* addAabbList, void* newPairs); // slot 007
    virtual void removeObject(void* object, void* pairsOut); // slot 008
    virtual void removeObjectBatch(void* removeObjectList, void* delPairsOut); // slot 009
    virtual int32_t getNumObjects();                    // slot 00A
    virtual void updateAabbs(void* a2, void* aabbs, int32_t numObjects, void* addedPairs, void* removedPairs); // slot 00B
    virtual void updateAabbsUint32(void* a2, void* aabbs, int32_t numObjects, void* addedPairs, void* removedPairs); // slot 00C
    virtual void defragment();                          // slot 00D
    virtual void checkDeterminism();                    // slot 00E
    virtual void getAllAabbs(void* allAabbs);           // slot 00F
    virtual void getAabb(void* object, void* aabb);     // slot 010
    virtual void getExtents(void* worldMinOut, void* worldMaxOut); // slot 011
    virtual void querySingleAabb(void* aabb, void* pairsOut); // slot 012
    virtual void reQuerySingleObject(void* object, void* pairsOut); // slot 013
    virtual void querySingleAabbWithCollector(void* aabb, void* collector); // slot 014
    virtual bool areAabbsOverlapping(void* bhA, void* bhB); // slot 015
    virtual void shiftAllObjects(void* shiftDistance, void* effectiveShiftDistanceOut, void* newCollisionPairs); // slot 016
    virtual void shiftBroadPhase(void* shiftDistance, void* effectiveShiftDistanceOut, void* newCollisionPairs); // slot 017
    virtual void getOffsetLowHigh32bit(void* offsetLow32bit, void* offsetHigh32bit); // slot 018
    virtual void castRay(void* input, void* collectorBase, int32_t collectorStriding); // slot 019
    virtual int32_t getAabbCacheSize();                 // slot 01A
    virtual void calcAabbCache(void* aabb, void* aabbCacheOut); // slot 01B
    virtual void calcAabbCache_1C(void* overlappingCollidables, void* aabbCacheOut); // slot 01C
    virtual void castAabb(void* input, void* collector); // slot 01D
    virtual void set32BitOffsetAndScale(void* offsetLow, void* offsetHigh, void* scale); // slot 01E

    // flat union member was: const hkpBroadPhase_vtbl* vtbl;               // classhdr: vtable access

    uint16_t type;                            // 10
    uint16_t size;                            // 12
    uint32_t caps;                            // 14
    hkMultiThreadCheck multiThreadCheck;      // 18
    unsigned char _pad_24[0x4];
    hkCriticalSection* criticalSection;       // 28
};

static_assert(sizeof(hkpBroadPhase) == 0x30, "hkpBroadPhase layout");
static_assert(offsetof(hkpBroadPhase, memSizeAndFlags) == 0x08, "hkpBroadPhase layout");
static_assert(offsetof(hkpBroadPhase, referenceCount) == 0x0A, "hkpBroadPhase layout");
static_assert(offsetof(hkpBroadPhase, type) == 0x10, "hkpBroadPhase layout");
static_assert(offsetof(hkpBroadPhase, size) == 0x12, "hkpBroadPhase layout");
static_assert(offsetof(hkpBroadPhase, caps) == 0x14, "hkpBroadPhase layout");
static_assert(offsetof(hkpBroadPhase, multiThreadCheck) == 0x18, "hkpBroadPhase layout");
static_assert(offsetof(hkpBroadPhase, criticalSection) == 0x28, "hkpBroadPhase layout");
