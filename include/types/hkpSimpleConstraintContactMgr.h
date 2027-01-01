// hkpSimpleConstraintContactMgr -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432652e0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpSimpleConstraintContactMgr/hkpSimpleConstraintContactMgr.cpp;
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
#include "types/hkpSimpleContactConstraintData.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpDynamicsContactMgr.h"

struct hkpWorld;
struct hkpSimpleConstraintContactMgr;

struct hkpSimpleConstraintContactMgr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSimpleConstraintContactMgr* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSimpleConstraintContactMgr* self);
    /* 002 */ void (*calcContentStatistics)(hkpSimpleConstraintContactMgr* self, void* collector, void* class_);
    /* 003 */ uint16_t (*addContactPointImpl)(hkpSimpleConstraintContactMgr* self, void* bodyA, void* bodyB, void* input, void* output, void* contactCache, void* cp);
    /* 004 */ void* reserveContactPointsImpl;  // src: HAVOK_SDK
    /* 005 */ void (*removeContactPointImpl)(hkpSimpleConstraintContactMgr* self, uint16_t cpId, void* constraintOwner);
    /* 006 */ void (*processContactImpl)(hkpSimpleConstraintContactMgr* self, void* bodyA, void* bodyB, void* input, void* collisionData);
    /* 007 */ void* addToiImpl;  // src: HAVOK_SDK
    /* 008 */ void (*removeToiImpl)(hkpSimpleConstraintContactMgr* self, void* constraintOwner, void* properties);
    /* 009 */ void (*cleanup)(hkpSimpleConstraintContactMgr* self);
    /* 00A */ void* (*getContactPointProperties)(hkpSimpleConstraintContactMgr* self, uint16_t id);
    /* 00B */ void* (*getContactPoint)(hkpSimpleConstraintContactMgr* self, uint16_t id);
    /* 00C */ void (*getAllContactPointIds)(hkpSimpleConstraintContactMgr* self, void* contactPointIds);
    /* 00D */ void* getType;  // src: HAVOK_SDK
    /* 00E */ void (*toiCollisionResponseBeginCallback)(hkpSimpleConstraintContactMgr* self, void* cp, void* inA, void* velA, void* inB, void* velB);
    /* 00F */ void* toiCollisionResponseEndCallback;  // src: HAVOK_SDK
    /* 010 */ hkpConstraintInstance* (*getConstraintInstance)(hkpSimpleConstraintContactMgr* self);
    /* 011 */ bool (*fireCallbacksForEarliestToi)(hkpSimpleConstraintContactMgr* self, void* event, void* rotateNormal);
    /* 012 */ void* confirmToi;  // src: HAVOK_SDK
    /* 013 */ hkpConstraintInstance* (*getConstraintInstance_13)(hkpSimpleConstraintContactMgr* self);
};
static_assert(sizeof(hkpSimpleConstraintContactMgr_vtbl) == 0xA0, "hkpSimpleConstraintContactMgr vtable");

struct hkpSimpleConstraintContactMgr : public hkpDynamicsContactMgr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSimpleConstraintContactMgr();    // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140b7e260
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b7dda0
    virtual uint16_t addContactPointImpl(void* bodyA, void* bodyB, void* input, void* output, void* contactCache, void* cp) override; // slot 003  retail: sub_140b7d3b0
    virtual void reserveContactPointsImpl() override;   // slot 004  retail: sub_140b7d6f0
    virtual void removeContactPointImpl(uint16_t cpId, void* constraintOwner) override; // slot 005  retail: sub_140b7d730
    virtual void processContactImpl(void* bodyA, void* bodyB, void* input, void* collisionData) override; // slot 006  retail: sub_140b7d840
    virtual void addToiImpl() override;                 // slot 007  retail: sub_140b7d9f0
    virtual void removeToiImpl(void* constraintOwner, void* properties) override; // slot 008  retail: sub_140b7db50
    virtual void cleanup() override;                    // slot 009  retail: sub_140b7e190
    virtual void* getContactPointProperties(uint16_t id) override; // slot 00A  retail: sub_140b7d360
    virtual void* getContactPoint(uint16_t id) override; // slot 00B  retail: sub_140b7d330
    virtual void getAllContactPointIds(void* contactPointIds) override; // slot 00C  retail: sub_140b7dd30
    virtual void getType() override;                    // slot 00D  retail: sub_140b7e2a0
    virtual void toiCollisionResponseBeginCallback(void* cp, void* inA, void* velA, void* inB, void* velB) override; // slot 00E  retail: sub_140b7dd60
    virtual void toiCollisionResponseEndCallback() override; // slot 00F  retail: sub_140b7dd80
    virtual hkpConstraintInstance* getConstraintInstance() override; // slot 010  retail: sub_140b7dd40
    virtual bool fireCallbacksForEarliestToi(void* event, void* rotateNormal) override; // slot 011  retail: sub_140b7dbe0
    virtual void confirmToi() override;                 // slot 012  retail: sub_140b7dcf0
    virtual hkpConstraintInstance* getConstraintInstance_13(); // slot 013

    // flat union member was: const hkpSimpleConstraintContactMgr_vtbl* vtbl; // classhdr: vtable access

    uint16_t reservedContactPoints;           // 20  // src: HAVOK_SDK (type)
    uint16_t contactPointCallbackDelay;       // 22  // src: HAVOK_SDK (type)
    unsigned char _pad_24[0x4];
    hkpSimpleContactConstraintData contactConstraintData; // 28  // src: HAVOK_SDK (type)
    hkpConstraintInstance constraint;         // 78  // src: HAVOK_SDK (type)
    uint32_t pad[1];                          // E8  // src: HAVOK_SDK (type)
    unsigned char _pad_EC[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 createContactMgr(__int64 collidableA /* src: GUESS (medium) */, __int64 collidableB /* src: GUESS (medium) */); // sub_140b7de60
    SKD_METHOD void* Destruct_140b7df70(unsigned flags);    // sub_140b7df70
    SKD_METHOD long long setContactPointProperties(char* collidableA /* src: GUESS (medium) */, char* unk18, int maxNumExtraDataInEvent, char* cpi); // sub_140b7e370
};

static_assert(sizeof(hkpSimpleConstraintContactMgr) == 0xF0, "hkpSimpleConstraintContactMgr layout");
static_assert(offsetof(hkpSimpleConstraintContactMgr, memSizeAndFlags) == 0x08, "hkpSimpleConstraintContactMgr layout");
static_assert(offsetof(hkpSimpleConstraintContactMgr, referenceCount) == 0x0A, "hkpSimpleConstraintContactMgr layout");
static_assert(offsetof(hkpSimpleConstraintContactMgr, type) == 0x10, "hkpSimpleConstraintContactMgr layout");
static_assert(offsetof(hkpSimpleConstraintContactMgr, world) == 0x18, "hkpSimpleConstraintContactMgr layout");
static_assert(offsetof(hkpSimpleConstraintContactMgr, reservedContactPoints) == 0x20, "hkpSimpleConstraintContactMgr layout");
static_assert(offsetof(hkpSimpleConstraintContactMgr, contactPointCallbackDelay) == 0x22, "hkpSimpleConstraintContactMgr layout");
static_assert(offsetof(hkpSimpleConstraintContactMgr, contactConstraintData) == 0x28, "hkpSimpleConstraintContactMgr layout");
static_assert(offsetof(hkpSimpleConstraintContactMgr, constraint) == 0x78, "hkpSimpleConstraintContactMgr layout");
static_assert(offsetof(hkpSimpleConstraintContactMgr, pad) == 0xE8, "hkpSimpleConstraintContactMgr layout");
