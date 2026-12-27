// bhkEntityListener -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkEntityListener.cpp;
// keep it in step with the class file.
// REAL BASES: hkpEntityListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpEntityListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkpEntityListener.h"

struct HavokListenerListNode;
struct hkpEntity;
struct bhkEntityListener;

struct bhkEntityListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkEntityListener* self, unsigned int flags);
    /* 001 */ void (*entityAddedCallback)(bhkEntityListener* self, hkpEntity* entity);
    /* 002 */ void (*entityRemovedCallback)(bhkEntityListener* self, hkpEntity* entity);
    /* 003 */ void (*entityShapeSetCallback)(bhkEntityListener* self, hkpEntity* entity);
    /* 004 */ void (*entitySetMotionTypeCallback)(bhkEntityListener* self, hkpEntity* entity);
    /* 005 */ void (*entityDeletedCallback)(bhkEntityListener* self, hkpEntity* entity);
    /* 006 */ void (*Update)(bhkEntityListener* self, float delta);
    /* 007 */ bool (*ContactPointAddedCallback)(bhkEntityListener* self, void* point);
    /* 008 */ bool (*ContactPointRemovedCallback)(bhkEntityListener* self, void* point);
    /* 009 */ void* Unk;
};
static_assert(sizeof(bhkEntityListener_vtbl) == 0x50, "bhkEntityListener vtable");

struct bhkEntityListener : public hkpEntityListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkEntityListener();                // slot 000
    virtual SKD_METHOD void entityAddedCallback(hkpEntity* entity /* src: GUESS (high) */) override; // slot 001  sub_141081b50
    virtual void entityRemovedCallback(hkpEntity* entity) override; // slot 002  retail: sub_141081a20
    virtual void entityDeletedCallback(hkpEntity* entity) override; // slot 005  retail: sub_141081a10
    virtual void Update(float delta);                   // slot 006
    virtual bool ContactPointAddedCallback(void* point); // slot 007
    virtual bool ContactPointRemovedCallback(void* point); // slot 008
    virtual void Unk();                                 // slot 009  signature unknown

    // flat union member was: const bhkEntityListener_vtbl* vtbl;           // classhdr: vtable access

    uint32_t unk08;                           // 08  std::uint32_t
    uint8_t isEnabled;                        // 0C  std::uint8_t  // src: GUESS (confidence: medium) (constructors set it and the wind listener Update returns when clear)
    unsigned char _pad_D[0x3];
    HavokListenerListNode* trackedObjects;    // 10  (retail code: HavokListenerListNode)  // src: GUESS (confidence: medium) (circular list of ref-counted objects added and removed per entity)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkEntityListener* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1403f69d0
    SKD_METHOD long long entityRemovedCallback_141081a20(hkpEntity* a_entity /* src: GUESS (high) */); // sub_141081a20
};

static_assert(sizeof(bhkEntityListener) == 0x18, "bhkEntityListener layout");
static_assert(offsetof(bhkEntityListener, unk08) == 0x08, "bhkEntityListener layout");
static_assert(offsetof(bhkEntityListener, isEnabled) == 0x0C, "bhkEntityListener layout");
static_assert(offsetof(bhkEntityListener, trackedObjects) == 0x10, "bhkEntityListener layout");
