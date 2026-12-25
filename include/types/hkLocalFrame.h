// hkLocalFrame -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b4d0), bases from its RTTI.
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
#include "types/hkReferencedObject.h"

struct hkLocalFrameGroup;
struct hkMemoryAllocator;
struct hkLocalFrame;

struct hkLocalFrame_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkLocalFrame* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkLocalFrame* self);
    /* 002 */ void (*calcContentStatistics)(hkLocalFrame* self, void* collector, void* class_);
    /* 003 */ void (*getLocalTransform)(hkLocalFrame* self, void* transform);
    /* 004 */ void (*setLocalTransform)(hkLocalFrame* self, void* transform);
    /* 005 */ void (*getLocalPosition)(hkLocalFrame* self, void* origin);
    /* 006 */ void* getNearbyFrames;  // src: LE_MAP
    /* 007 */ void* getName;  // src: LE_MAP
    /* 008 */ void* (*getParentFrame)(hkLocalFrame* self);
    /* 009 */ void (*setParentFrame)(hkLocalFrame* self, hkLocalFrame* parentFrame);
    /* 00A */ int32_t (*getNumChildFrames)(hkLocalFrame* self);
    /* 00B */ hkLocalFrame* (*getChildFrame)(hkLocalFrame* self, int32_t i);
    /* 00C */ hkLocalFrameGroup* (*getGroup)(hkLocalFrame* self);
    /* 00D */ void (*setGroup)(hkLocalFrame* self, hkLocalFrameGroup* localFrameGroup);
    /* 00E */ void (*getDescendants)(hkLocalFrame* self, void* descendants, hkMemoryAllocator* a);
};
static_assert(sizeof(hkLocalFrame_vtbl) == 0x78, "hkLocalFrame vtable");

struct hkLocalFrame : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkLocalFrame();                     // slot 000
    virtual void getLocalTransform(void* transform);    // slot 003
    virtual void setLocalTransform(void* transform);    // slot 004
    virtual void getLocalPosition(void* origin);        // slot 005
    virtual void getNearbyFrames();                     // slot 006  signature unknown
    virtual void* getName();                            // slot 007  signature: slot_sigs.csv (HAVOK_SDK: declared signature (a name string))
    virtual void* getParentFrame();                     // slot 008
    virtual void setParentFrame(hkLocalFrame* parentFrame); // slot 009
    virtual int32_t getNumChildFrames();                // slot 00A
    virtual hkLocalFrame* getChildFrame(int32_t i);     // slot 00B
    virtual hkLocalFrameGroup* getGroup();              // slot 00C
    virtual void setGroup(hkLocalFrameGroup* localFrameGroup); // slot 00D
    virtual void getDescendants(void* descendants, hkMemoryAllocator* a); // slot 00E

    // flat union member was: const hkLocalFrame_vtbl* vtbl;                // classhdr: vtable access

};

static_assert(sizeof(hkLocalFrame) == 0x10, "hkLocalFrame layout");
static_assert(offsetof(hkLocalFrame, memSizeAndFlags) == 0x08, "hkLocalFrame layout");
static_assert(offsetof(hkLocalFrame, referenceCount) == 0x0A, "hkLocalFrame layout");
