// hkpReportContactMgr -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpReportContactMgr/hkpReportContactMgr.cpp;
// keep it in step with the class file.
// REAL BASES: hkpDynamicsContactMgr at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpDynamicsContactMgr=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpDynamicsContactMgr.h"

struct hkpConstraintInstance;
struct hkpWorld;
struct hkpReportContactMgr;

struct hkpReportContactMgr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpReportContactMgr* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpReportContactMgr* self);
    /* 002 */ void (*calcContentStatistics)(hkpReportContactMgr* self, void* collector, void* class_);
    /* 003 */ uint16_t (*addContactPointImpl)(hkpReportContactMgr* self, void* bodyA, void* bodyB, void* input, void* output, void* contactCache, void* cp);
    /* 004 */ void* reserveContactPointsImpl;  // src: HAVOK_SDK
    /* 005 */ void (*removeContactPointImpl)(hkpReportContactMgr* self, uint16_t cpId, void* constraintOwner);
    /* 006 */ void (*processContactImpl)(hkpReportContactMgr* self, void* bodyA, void* bodyB, void* input, void* collisionData);
    /* 007 */ void* addToiImpl;  // src: HAVOK_SDK
    /* 008 */ void (*removeToiImpl)(hkpReportContactMgr* self, void* constraintOwner, void* properties);
    /* 009 */ void (*cleanup)(hkpReportContactMgr* self);
    /* 00A */ void* (*getContactPointProperties)(hkpReportContactMgr* self, uint16_t id);
    /* 00B */ void* (*getContactPoint)(hkpReportContactMgr* self, uint16_t id);
    /* 00C */ void (*getAllContactPointIds)(hkpReportContactMgr* self, void* contactPointIds);
    /* 00D */ void* getType;  // src: HAVOK_SDK
    /* 00E */ void (*toiCollisionResponseBeginCallback)(hkpReportContactMgr* self, void* cp, void* inA, void* velA, void* inB, void* velB);
    /* 00F */ void* toiCollisionResponseEndCallback;  // src: HAVOK_SDK
    /* 010 */ hkpConstraintInstance* (*getConstraintInstance)(hkpReportContactMgr* self);
    /* 011 */ bool (*fireCallbacksForEarliestToi)(hkpReportContactMgr* self, void* event, void* rotateNormal);
    /* 012 */ void* confirmToi;  // src: HAVOK_SDK
};
static_assert(sizeof(hkpReportContactMgr_vtbl) == 0x98, "hkpReportContactMgr vtable");

struct hkpReportContactMgr : public hkpDynamicsContactMgr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpReportContactMgr();              // slot 000
    virtual uint16_t addContactPointImpl(void* bodyA, void* bodyB, void* input, void* output, void* contactCache, void* cp) override; // slot 003  retail: sub_140b7e580
    virtual void reserveContactPointsImpl() override;   // slot 004  retail: sub_140b7ed30
    virtual void removeContactPointImpl(uint16_t cpId, void* constraintOwner) override; // slot 005  retail: sub_140b7e730
    virtual void processContactImpl(void* bodyA, void* bodyB, void* input, void* collisionData) override; // slot 006  retail: sub_140b7e7b0
    virtual void addToiImpl() override;                 // slot 007  retail: sub_140b7e8c0
    virtual void removeToiImpl(void* constraintOwner, void* properties) override; // slot 008  retail: sub_140b7e9f0
    virtual void cleanup() override;                    // slot 009  retail: sub_140b7ed00
    virtual void getType() override;                    // slot 00D  retail: sub_140b7ed20
    virtual void confirmToi() override;                 // slot 012  retail: sub_140b7ea80

    // flat union member was: const hkpReportContactMgr_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD uint64_t addContactPointImpl_140b7e580(uint64_t ctxA /* src: GUESS (medium) */, uint64_t ctxB /* src: GUESS (medium) */, uint64_t propsIn /* src: GUESS (medium) */, uint64_t ownerRec /* src: GUESS (medium) */, uint64_t gskCache /* src: GUESS (medium) */, void* a7__p); // sub_140b7e580
    SKD_METHOD unsigned __int64 removeContactPointImpl_140b7e730(short cpId /* src: GUESS (medium) */, __int64 constraintOwner /* src: GUESS (medium) */); // sub_140b7e730
    SKD_METHOD unsigned long long processContactImpl_140b7e7b0(char* collidableA /* src: GUESS (medium) */, char* collidableB /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, void** input); // sub_140b7e7b0
    SKD_METHOD int addToiImpl_140b7e8c0(void* bodyA /* src: GUESS (medium) */, void* bodyB /* src: GUESS (medium) */, void* inputIn /* src: GUESS (medium) */, void* outputRec /* src: GUESS (medium) */, float value /* src: GUESS (low) */, void* contactPoint /* src: GUESS (medium) */, void* gskCache /* src: GUESS (medium) */, float* projVel /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */); // sub_140b7e8c0
    SKD_METHOD unsigned __int64 removeToiImpl_140b7e9f0(__int64 constraintOwner /* src: GUESS (medium) */, __int64 propsIn /* src: GUESS (medium) */); // sub_140b7e9f0
    SKD_METHOD unsigned long long confirmToi_140b7ea80(unsigned long long* toiEvent /* src: GUESS (medium) */, float value /* src: GUESS (low) */); // sub_140b7ea80
    SKD_METHOD __int64 createContactMgr(char* collidableA /* src: GUESS (medium) */, char* collidableB /* src: GUESS (medium) */); // sub_140b7eb80
    SKD_METHOD void* Destruct_140b7ebf0(unsigned flags);    // sub_140b7ebf0
};

static_assert(sizeof(hkpReportContactMgr) == 0x20, "hkpReportContactMgr layout");
static_assert(offsetof(hkpReportContactMgr, memSizeAndFlags) == 0x08, "hkpReportContactMgr layout");
static_assert(offsetof(hkpReportContactMgr, referenceCount) == 0x0A, "hkpReportContactMgr layout");
static_assert(offsetof(hkpReportContactMgr, type) == 0x10, "hkpReportContactMgr layout");
static_assert(offsetof(hkpReportContactMgr, world) == 0x18, "hkpReportContactMgr layout");
