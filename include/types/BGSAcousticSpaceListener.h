// BGSAcousticSpaceListener -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAcousticSpaceListener/BGSAcousticSpaceListener_p2.cpp, src/shared/tesforms/BGSAcousticSpaceListener/BGSAcousticSpaceListener_p3.cpp, src/shared/tesforms/BGSAcousticSpaceListener/BGSAcousticSpaceListener_p4.cpp, src/shared/tesforms/BGSAcousticSpaceListener/BGSAcousticSpaceListener.cpp;
// keep it in step with the class file.
// REAL BASES: bhkEntityListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkEntityListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/bhkEntityListener.h"

struct hkpEntity;
struct BGSAcousticSpaceListener;

struct Struct_1403f5e10;  // classhdr: method type
struct Struct_1403f5fe0;  // classhdr: method type
struct BGSAcousticSpaceListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSAcousticSpaceListener* self, unsigned int flags);
    /* 001 */ void (*entityAddedCallback)(BGSAcousticSpaceListener* self, hkpEntity* entity);
    /* 002 */ void (*entityRemovedCallback)(BGSAcousticSpaceListener* self, hkpEntity* entity);
    /* 003 */ void (*entityShapeSetCallback)(BGSAcousticSpaceListener* self, hkpEntity* entity);
    /* 004 */ void (*entitySetMotionTypeCallback)(BGSAcousticSpaceListener* self, hkpEntity* entity);
    /* 005 */ void (*entityDeletedCallback)(BGSAcousticSpaceListener* self, hkpEntity* entity);
    /* 006 */ void (*Update)(BGSAcousticSpaceListener* self, float delta);
    /* 007 */ bool (*ContactPointAddedCallback)(BGSAcousticSpaceListener* self, void* point);
    /* 008 */ bool (*ContactPointRemovedCallback)(BGSAcousticSpaceListener* self, void* point);
    /* 009 */ void* Unk;
};
static_assert(sizeof(BGSAcousticSpaceListener_vtbl) == 0x50, "BGSAcousticSpaceListener vtable");

struct BGSAcousticSpaceListener : public bhkEntityListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAcousticSpaceListener();         // slot 000
    virtual void entityAddedCallback(hkpEntity* entity /* src: GUESS (high) */) override; // slot 001  retail: sub_1403f5d80
    virtual void entityRemovedCallback(hkpEntity* entity) override; // slot 002  retail: sub_1403f5d90
    virtual void Update(float delta) override;          // slot 006  retail: sub_1403f60f0
    virtual bool ContactPointAddedCallback(void* point) override; // slot 007  retail: sub_1403f5e10
    virtual bool ContactPointRemovedCallback(void* point) override; // slot 008  retail: sub_1403f5fe0

    // flat union member was: const BGSAcousticSpaceListener_vtbl* vtbl;    // classhdr: vtable access

    uint8_t shouldQueueRemovals;              // 18  std::uint8_t  // src: GUESS (confidence: medium) (when zero, a removed contact clears the acoustic space at once)
    unsigned char _pad_19[0x7];
    clib::BSTScatterTable pendingRemovals;    // 20  BSTScatterTable  // src: GUESS (confidence: high) (set of reference handles added when contact ends and erased by DequeueRemoval)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void entityRemovedCallback_1403f5d90(hkpEntity* entity); // sub_1403f5d90
    SKD_METHOD bool ContactPointAddedCallback(Struct_1403f5e10* point /* src: GUESS (high) */);           // sub_1403f5e10
    SKD_METHOD char ContactPointRemovedCallback(Struct_1403f5fe0* point /* src: GUESS (medium) */);           // sub_1403f5fe0
    SKD_METHOD long long Update();                      // sub_1403f60f0
    SKD_METHOD void ClearAcousticSpaceHandles();        // sub_1403f6530
    SKD_METHOD BGSAcousticSpaceListener* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1403f6970
    static SKD_METHOD BGSAcousticSpaceListener* GetSingleton(); // sub_1403f62d0
    SKD_METHOD bool DequeueRemoval(void** keyRef /* src: GUESS (low) */, bool notify /* src: GUESS (medium) */);  // sub_1403f6400
    SKD_METHOD void QueueRemoval(s64* handleSlot /* src: GUESS (medium) */);            // sub_1403f63b0
    SKD_METHOD BGSAcousticSpaceListener* Construct();           // sub_1403f5d00
};

static_assert(sizeof(BGSAcousticSpaceListener) == 0x50, "BGSAcousticSpaceListener layout");
static_assert(offsetof(BGSAcousticSpaceListener, unk08) == 0x08, "BGSAcousticSpaceListener layout");
static_assert(offsetof(BGSAcousticSpaceListener, isEnabled) == 0x0C, "BGSAcousticSpaceListener layout");
static_assert(offsetof(BGSAcousticSpaceListener, trackedObjects) == 0x10, "BGSAcousticSpaceListener layout");
static_assert(offsetof(BGSAcousticSpaceListener, shouldQueueRemovals) == 0x18, "BGSAcousticSpaceListener layout");
static_assert(offsetof(BGSAcousticSpaceListener, pendingRemovals) == 0x20, "BGSAcousticSpaceListener layout");
