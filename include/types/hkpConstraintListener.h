// hkpConstraintListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkpConstraintBrokenEvent;
struct hkpConstraintInstance;
struct hkpConstraintRepairedEvent;
struct hkpConstraintListener;

struct hkpConstraintListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConstraintListener* self, unsigned int flags);
    /* 001 */ void (*constraintAddedCallback)(hkpConstraintListener* self, hkpConstraintInstance* constraint);
    /* 002 */ void (*constraintRemovedCallback)(hkpConstraintListener* self, hkpConstraintInstance* constraint);
    /* 003 */ void (*constraintDeletedCallback)(hkpConstraintListener* self, hkpConstraintInstance* constraint);
    /* 004 */ void (*constraintViolatedCallback)(hkpConstraintListener* self, hkpConstraintInstance* constraint);
    /* 005 */ void (*constraintBreakingCallback)(hkpConstraintListener* self, hkpConstraintBrokenEvent* event);
    /* 006 */ void (*constraintRepairedCallback)(hkpConstraintListener* self, hkpConstraintRepairedEvent* event);
};
static_assert(sizeof(hkpConstraintListener_vtbl) == 0x38, "hkpConstraintListener vtable");

struct hkpConstraintListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConstraintListener();            // slot 000
    virtual void constraintAddedCallback(hkpConstraintInstance* constraint); // slot 001
    virtual void constraintRemovedCallback(hkpConstraintInstance* constraint); // slot 002
    virtual void constraintDeletedCallback(hkpConstraintInstance* constraint); // slot 003
    virtual void constraintViolatedCallback(hkpConstraintInstance* constraint); // slot 004
    virtual void constraintBreakingCallback(hkpConstraintBrokenEvent* event); // slot 005
    virtual void constraintRepairedCallback(hkpConstraintRepairedEvent* event); // slot 006

    // flat union member was: const hkpConstraintListener_vtbl* vtbl;       // classhdr: vtable access

};

static_assert(sizeof(hkpConstraintListener) == 0x8, "hkpConstraintListener layout");
