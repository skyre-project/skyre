// hkp3AxisSweep -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkp3AxisSweep/hkp3AxisSweep.cpp;
// keep it in step with the class file.
// REAL BASES: hkpBroadPhase at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpBroadPhase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkMultiThreadCheck.h"
#include "types/hkAabb.h"
#include "types/hkp3AxisSweep__hkpBpAxis.h"
#include "types/hkpBroadPhase.h"

struct hkCriticalSection;
struct hkp3AxisSweep__hkpBpMarker;
struct hkp3AxisSweep__hkpBpNode;
struct hkp3AxisSweep;

struct hkp3AxisSweep_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkp3AxisSweep* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkp3AxisSweep* self);
    /* 002 */ void (*calcContentStatistics)(hkp3AxisSweep* self, void* collector, void* class_);
    /* 003 */ void* getType;  // src: HAVOK_SDK
    /* 004 */ void* getCapabilityDelegate;  // src: HAVOK_SDK
    /* 005 */ void (*addObject)(hkp3AxisSweep* self, void* object, void* aabb, void* pairsOut);
    /* 006 */ void (*addObject_6)(hkp3AxisSweep* self, void* object, void* aabb, void* pairsOut);
    /* 007 */ void (*addObjectBatch)(hkp3AxisSweep* self, void* addObjectList, void* addAabbList, void* newPairs);
    /* 008 */ void (*removeObject)(hkp3AxisSweep* self, void* object, void* pairsOut);
    /* 009 */ void (*removeObjectBatch)(hkp3AxisSweep* self, void* removeObjectList, void* delPairsOut);
    /* 00A */ int32_t (*getNumObjects)(hkp3AxisSweep* self);
    /* 00B */ void (*updateAabbs)(hkp3AxisSweep* self, void* a2, void* aabbs, int32_t numObjects, void* addedPairs, void* removedPairs);
    /* 00C */ void (*updateAabbsUint32)(hkp3AxisSweep* self, void* a2, void* aabbs, int32_t numObjects, void* addedPairs, void* removedPairs);
    /* 00D */ void (*defragment)(hkp3AxisSweep* self);
    /* 00E */ void (*checkDeterminism)(hkp3AxisSweep* self);
    /* 00F */ void (*getAllAabbs)(hkp3AxisSweep* self, void* allAabbs);
    /* 010 */ void (*getAabb)(hkp3AxisSweep* self, void* object, void* aabb);
    /* 011 */ void (*getExtents)(hkp3AxisSweep* self, void* worldMinOut, void* worldMaxOut);
    /* 012 */ void (*querySingleAabb)(hkp3AxisSweep* self, void* aabb, void* pairsOut);
    /* 013 */ void (*reQuerySingleObject)(hkp3AxisSweep* self, void* object, void* pairsOut);
    /* 014 */ void (*querySingleAabbWithCollector)(hkp3AxisSweep* self, void* aabb, void* collector);
    /* 015 */ bool (*areAabbsOverlapping)(hkp3AxisSweep* self, void* bhA, void* bhB);
    /* 016 */ void (*shiftAllObjects)(hkp3AxisSweep* self, void* shiftDistance, void* effectiveShiftDistanceOut, void* newCollisionPairs);
    /* 017 */ void (*shiftBroadPhase)(hkp3AxisSweep* self, void* shiftDistance, void* effectiveShiftDistanceOut, void* newCollisionPairs);
    /* 018 */ void (*getOffsetLowHigh32bit)(hkp3AxisSweep* self, void* offsetLow32bit, void* offsetHigh32bit);
    /* 019 */ void (*castRay)(hkp3AxisSweep* self, void* input, void* collectorBase, int32_t collectorStriding);
    /* 01A */ int32_t (*getAabbCacheSize)(hkp3AxisSweep* self);
    /* 01B */ void (*calcAabbCache)(hkp3AxisSweep* self, void* aabb, void* aabbCacheOut);
    /* 01C */ void (*calcAabbCache_1C)(hkp3AxisSweep* self, void* overlappingCollidables, void* aabbCacheOut);
    /* 01D */ void (*castAabb)(hkp3AxisSweep* self, void* input, void* collector);
    /* 01E */ void (*set32BitOffsetAndScale)(hkp3AxisSweep* self, void* offsetLow, void* offsetHigh, void* scale);
};
static_assert(sizeof(hkp3AxisSweep_vtbl) == 0xF8, "hkp3AxisSweep vtable");

struct hkp3AxisSweep : public hkpBroadPhase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkp3AxisSweep();                    // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140c0f160
    virtual void getType() override;                    // slot 003  retail: sub_140c07e80
    virtual void addObject(void* object, void* aabb, void* pairsOut) override; // slot 005  retail: sub_140c08250
    virtual void addObject_6(void* object, void* aabb, void* pairsOut) override; // slot 006  retail: sub_140c07e90
    virtual void addObjectBatch(void* addObjectList, void* addAabbList, void* newPairs) override; // slot 007  retail: sub_140c082c0
    virtual void removeObject(void* object, void* pairsOut) override; // slot 008  retail: sub_140c09300
    virtual void removeObjectBatch(void* removeObjectList, void* delPairsOut) override; // slot 009  retail: sub_140c097c0
    virtual int32_t getNumObjects() override;           // slot 00A  retail: sub_140c0a2e0
    virtual void updateAabbs(void* a2, void* aabbs, int32_t numObjects, void* addedPairs, void* removedPairs) override; // slot 00B  retail: sub_140c0a2f0
    virtual void updateAabbsUint32(void* a2, void* aabbs, int32_t numObjects, void* addedPairs, void* removedPairs) override; // slot 00C  retail: sub_140c0b130
    virtual SKD_METHOD void defragment() override;      // slot 00D  sub_140c0bf00
    virtual void checkDeterminism() override;           // slot 00E  retail: sub_140c11fb0
    virtual void getAllAabbs(void* allAabbs) override;  // slot 00F  retail: sub_140c0d060
    virtual void getAabb(void* object, void* aabb) override; // slot 010  retail: sub_140c0d130
    virtual void getExtents(void* worldMinOut, void* worldMaxOut) override; // slot 011  retail: sub_140c0d150
    virtual void querySingleAabb(void* aabb, void* pairsOut) override; // slot 012  retail: sub_140c0c2b0
    virtual void reQuerySingleObject(void* object, void* pairsOut) override; // slot 013  retail: sub_140c0ce00
    virtual SKD_METHOD void querySingleAabbWithCollector(void* a2__p, void* a3) override; // slot 014  sub_140c0c8a0
    virtual bool areAabbsOverlapping(void* bhA, void* bhB) override; // slot 015  retail: sub_140c0cfe0
    virtual void shiftAllObjects(void* shiftDistance, void* effectiveShiftDistanceOut, void* newCollisionPairs) override; // slot 016  retail: sub_140c0f3a0
    virtual void shiftBroadPhase(void* shiftDistance, void* effectiveShiftDistanceOut, void* newCollisionPairs) override; // slot 017  retail: sub_140c10120
    virtual SKD_METHOD void getOffsetLowHigh32bit(void* outMin__p, void* outMax__p) override; // slot 018  sub_140c12550
    virtual void castRay(void* input, void* collectorBase, int32_t collectorStriding) override; // slot 019  retail: sub_140c0d1a0
    virtual int32_t getAabbCacheSize() override;        // slot 01A  retail: sub_140c0e6f0
    virtual SKD_METHOD void calcAabbCache(void* a2, void* a3) override; // slot 01B  sub_140c0ed20
    virtual void calcAabbCache_1C(void* overlappingCollidables, void* aabbCacheOut) override; // slot 01C  retail: sub_140c0e710
    virtual SKD_METHOD void castAabb(void* a2__p, void* a3) override; // slot 01D  sub_140c0dd00
    virtual SKD_METHOD void set32BitOffsetAndScale(void* offLow__p, void* offHigh__p, void* scale__p) override; // slot 01E  sub_140c10200

    // flat union member was: const hkp3AxisSweep_vtbl* vtbl;               // classhdr: vtable access

    hkAabb aabb;                              // 30
    clib::hkVector4f offsetLow;               // 50
    clib::hkVector4f offsetHigh;              // 60
    clib::hkVector4f scale;                   // 70
    clib::hkVector4f offsetLow32bit;          // 80
    clib::hkVector4f offsetHigh32bit;         // 90
    clib::hkVector4f scale32bit;              // A0
    clib::hkArrayOf<hkp3AxisSweep__hkpBpNode> nodes; // B0
    hkp3AxisSweep__hkpBpAxis axis[3];         // C0
    int32_t numMarkers;                       // F0
    int32_t ld2NumMarkers;                    // F4
    hkp3AxisSweep__hkpBpMarker* markers;      // F8
    float intToFloatFloorCorrection;          // 100
    unsigned char _pad_104[0xC];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long sub_140c10f90(unsigned int index /* src: GUESS (low) */); // sub_140c10f90
    SKD_METHOD unsigned long long setBitsBasedOnXInterval(int numNodes /* src: GUESS (low) */, int minX /* src: GUESS (low) */, char* object /* src: GUESS (low) */, unsigned short skipNode /* src: GUESS (medium) */, unsigned int* bits /* src: GUESS (low) */); // sub_140c11660
    SKD_METHOD void* Destruct_140c124c0(unsigned int flags /* src: GUESS (high) */); // sub_140c124c0
    SKD_METHOD unsigned int areAabbsOverlapping_140c0cfe0(const int* keyA /* src: GUESS (high) */, const int* keyB /* src: GUESS (high) */); // sub_140c0cfe0
    SKD_METHOD void calcAabbCache_140c0e710(void* a2__p, long long collector /* src: GUESS (medium) */); // sub_140c0e710
};

static_assert(sizeof(hkp3AxisSweep) == 0x110, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, memSizeAndFlags) == 0x08, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, referenceCount) == 0x0A, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, type) == 0x10, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, size) == 0x12, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, caps) == 0x14, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, multiThreadCheck) == 0x18, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, criticalSection) == 0x28, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, aabb) == 0x30, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, offsetLow) == 0x50, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, offsetHigh) == 0x60, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, scale) == 0x70, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, offsetLow32bit) == 0x80, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, offsetHigh32bit) == 0x90, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, scale32bit) == 0xA0, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, nodes) == 0xB0, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, axis) == 0xC0, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, numMarkers) == 0xF0, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, ld2NumMarkers) == 0xF4, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, markers) == 0xF8, "hkp3AxisSweep layout");
static_assert(offsetof(hkp3AxisSweep, intToFloatFloorCorrection) == 0x100, "hkp3AxisSweep layout");
