// hkpShapeContainer -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262590), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkpShapeContainer;

struct hkpShapeContainer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpShapeContainer* self, unsigned int flags);
    /* 001 */ int32_t (*getNumChildShapes)(hkpShapeContainer* self);
    /* 002 */ void* getFirstKey;  // src: HAVOK_SDK
    /* 003 */ void* getNextKey;  // src: HAVOK_SDK
    /* 004 */ void* getCollisionFilterInfo;  // src: HAVOK_SDK
    /* 005 */ void* getChildShape;  // src: HAVOK_SDK
    /* 006 */ bool (*isWeldingEnabled)(hkpShapeContainer* self);
};
static_assert(sizeof(hkpShapeContainer_vtbl) == 0x38, "hkpShapeContainer vtable");

struct hkpShapeContainer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpShapeContainer();                // slot 000
    virtual int32_t getNumChildShapes();                // slot 001
    virtual void getFirstKey();                         // slot 002  signature unknown
    virtual void getNextKey();                          // slot 003  signature unknown
    virtual void getCollisionFilterInfo();              // slot 004  signature unknown
    virtual void getChildShape();                       // slot 005  signature unknown
    virtual bool isWeldingEnabled();                    // slot 006

    // flat union member was: const hkpShapeContainer_vtbl* vtbl;           // classhdr: vtable access

};

static_assert(sizeof(hkpShapeContainer) == 0x8, "hkpShapeContainer layout");
