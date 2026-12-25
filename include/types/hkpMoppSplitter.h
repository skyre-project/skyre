// hkpMoppSplitter -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpMoppNodeMgr at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpMoppNodeMgr=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpMoppNodeMgr.h"

struct hkpMoppSplitter;

struct hkpMoppSplitter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMoppSplitter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMoppSplitter* self);
    /* 002 */ void (*calcContentStatistics)(hkpMoppSplitter* self, void* collector, void* class_);
    /* 003 */ void* releaseNode;  // src: LE_MAP
    /* 004 */ void* getFreeNodes;  // src: LE_MAP
    /* 005 */ void* buildTree;  // src: LE_MAP
};
static_assert(sizeof(hkpMoppSplitter_vtbl) == 0x30, "hkpMoppSplitter vtable");

struct hkpMoppSplitter : public hkpMoppNodeMgr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMoppSplitter();                  // slot 000
    virtual void buildTree();                           // slot 005  signature unknown

    // flat union member was: const hkpMoppSplitter_vtbl* vtbl;             // classhdr: vtable access

};

static_assert(sizeof(hkpMoppSplitter) == 0x10, "hkpMoppSplitter layout");
static_assert(offsetof(hkpMoppSplitter, memSizeAndFlags) == 0x08, "hkpMoppSplitter layout");
static_assert(offsetof(hkpMoppSplitter, referenceCount) == 0x0A, "hkpMoppSplitter layout");
