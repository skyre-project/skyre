// hkSimpleLocalFrame -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b5a0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkLocalFrame at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkLocalFrame=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkLocalFrame.h"

struct hkLocalFrame;
struct hkLocalFrameGroup;
struct hkMemoryAllocator;
struct hkSimpleLocalFrame;

struct hkSimpleLocalFrame_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkSimpleLocalFrame* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkSimpleLocalFrame* self);
    /* 002 */ void (*calcContentStatistics)(hkSimpleLocalFrame* self, void* collector, void* class_);
    /* 003 */ void (*getLocalTransform)(hkSimpleLocalFrame* self, void* transform);
    /* 004 */ void (*setLocalTransform)(hkSimpleLocalFrame* self, void* transform);
    /* 005 */ void (*getLocalPosition)(hkSimpleLocalFrame* self, void* origin);
    /* 006 */ void* getNearbyFrames;  // src: LE_MAP
    /* 007 */ void* getName;  // src: LE_MAP
    /* 008 */ void* (*getParentFrame)(hkSimpleLocalFrame* self);
    /* 009 */ void (*setParentFrame)(hkSimpleLocalFrame* self, hkLocalFrame* parentFrame);
    /* 00A */ int32_t (*getNumChildFrames)(hkSimpleLocalFrame* self);
    /* 00B */ hkLocalFrame* (*getChildFrame)(hkSimpleLocalFrame* self, int32_t i);
    /* 00C */ hkLocalFrameGroup* (*getGroup)(hkSimpleLocalFrame* self);
    /* 00D */ void (*setGroup)(hkSimpleLocalFrame* self, hkLocalFrameGroup* localFrameGroup);
    /* 00E */ void (*getDescendants)(hkSimpleLocalFrame* self, void* descendants, hkMemoryAllocator* a);
};
static_assert(sizeof(hkSimpleLocalFrame_vtbl) == 0x78, "hkSimpleLocalFrame vtable");

struct hkSimpleLocalFrame : public hkLocalFrame {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkSimpleLocalFrame();               // slot 000
    virtual void getLocalTransform(void* transform) override; // slot 003  retail: sub_140ab53a0
    virtual void setLocalTransform(void* transform) override; // slot 004  retail: sub_140ab53d0
    virtual void getLocalPosition(void* origin) override; // slot 005  retail: sub_140ab5400
    virtual void getNearbyFrames() override;            // slot 006  retail: sub_140ab5410
    virtual void* getName() override;                   // slot 007  retail: sub_140aaa490
    virtual void* getParentFrame() override;            // slot 008  retail: sub_140aaa4a0
    virtual void setParentFrame(hkLocalFrame* parentFrame) override; // slot 009  retail: sub_140aaa540
    virtual int32_t getNumChildFrames() override;       // slot 00A  retail: sub_140ab54f0
    virtual hkLocalFrame* getChildFrame(int32_t i) override; // slot 00B  retail: sub_140ab5500
    virtual hkLocalFrameGroup* getGroup() override;     // slot 00C  retail: sub_140aaa480
    virtual void setGroup(hkLocalFrameGroup* localFrameGroup) override; // slot 00D  retail: sub_140ab5520

    // flat union member was: const hkSimpleLocalFrame_vtbl* vtbl;          // classhdr: vtable access

    clib::hkTransformf transform;             // 10
    clib::hkArrayOf<hkLocalFrame*> children;  // 50
    hkLocalFrame* parentFrame;                // 60
    hkLocalFrameGroup* group;                 // 68
    clib::hkStringPtr name;                   // 70
    unsigned char _pad_78[0x8];
};

static_assert(sizeof(hkSimpleLocalFrame) == 0x80, "hkSimpleLocalFrame layout");
static_assert(offsetof(hkSimpleLocalFrame, memSizeAndFlags) == 0x08, "hkSimpleLocalFrame layout");
static_assert(offsetof(hkSimpleLocalFrame, referenceCount) == 0x0A, "hkSimpleLocalFrame layout");
static_assert(offsetof(hkSimpleLocalFrame, transform) == 0x10, "hkSimpleLocalFrame layout");
static_assert(offsetof(hkSimpleLocalFrame, children) == 0x50, "hkSimpleLocalFrame layout");
static_assert(offsetof(hkSimpleLocalFrame, parentFrame) == 0x60, "hkSimpleLocalFrame layout");
static_assert(offsetof(hkSimpleLocalFrame, group) == 0x68, "hkSimpleLocalFrame layout");
static_assert(offsetof(hkSimpleLocalFrame, name) == 0x70, "hkSimpleLocalFrame layout");
