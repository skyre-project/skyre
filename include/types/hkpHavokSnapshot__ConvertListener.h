// hkpHavokSnapshot::ConvertListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkPackfileWriter__AddObjectListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkPackfileWriter__AddObjectListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkPackfileWriter__AddObjectListener.h"

struct hkReferencedObject;
struct hkpHavokSnapshot__ConvertListener;

struct hkpHavokSnapshot__ConvertListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpHavokSnapshot__ConvertListener* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpHavokSnapshot__ConvertListener* self);
    /* 002 */ void (*calcContentStatistics)(hkpHavokSnapshot__ConvertListener* self, void* collector, void* class_);
    /* 003 */ void (*addObjectCallback)(hkpHavokSnapshot__ConvertListener* self, void* objP, void* klassP);
};
static_assert(sizeof(hkpHavokSnapshot__ConvertListener_vtbl) == 0x20, "hkpHavokSnapshot__ConvertListener vtable");

struct hkpHavokSnapshot__ConvertListener : public hkPackfileWriter__AddObjectListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpHavokSnapshot__ConvertListener(); // slot 000
    virtual void addObjectCallback(void* objP, void* klassP) override; // slot 003  retail: sub_140b97c10

    // flat union member was: const hkpHavokSnapshot__ConvertListener_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkReferencedObject*> objects; // 10
};

static_assert(sizeof(hkpHavokSnapshot__ConvertListener) == 0x20, "hkpHavokSnapshot__ConvertListener layout");
static_assert(offsetof(hkpHavokSnapshot__ConvertListener, memSizeAndFlags) == 0x08, "hkpHavokSnapshot__ConvertListener layout");
static_assert(offsetof(hkpHavokSnapshot__ConvertListener, referenceCount) == 0x0A, "hkpHavokSnapshot__ConvertListener layout");
static_assert(offsetof(hkpHavokSnapshot__ConvertListener, objects) == 0x10, "hkpHavokSnapshot__ConvertListener layout");
