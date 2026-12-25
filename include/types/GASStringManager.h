// GASStringManager -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a27a60: stored by GASStringManager::GASStringManager (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GASStringManager table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASStringManager__StringNodePage;
struct GASStringManager__TextPage;
struct GASStringManager__TextPage__Entry;
struct GASStringNode;
struct GFxLog;
struct GMemoryHeap;
struct GASStringManager;

struct GASStringManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GASStringManager* self, unsigned int flags);
};
static_assert(sizeof(GASStringManager_vtbl) == 0x8, "GASStringManager vtable");

struct GASStringManager {
    union {
    void* __vftable;                          // 00
    const GASStringManager_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    void* StringSet;                          // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    GMemoryHeap* pHeap;                       // 18  // src: SCALEFORM_SDK (type)
    GASStringNode* pFreeStringNodes;          // 20  // src: SCALEFORM_SDK (type)
    GASStringManager__StringNodePage* pStringNodePages; // 28  // src: SCALEFORM_SDK (type)
    GASStringManager__TextPage__Entry* pFreeTextBuffers; // 30  // src: SCALEFORM_SDK (type)
    GASStringManager__TextPage* pTextBufferPages; // 38  // src: SCALEFORM_SDK (type)
    GASStringNode* pEmptyStringNode;          // 40  // src: SCALEFORM_SDK (type)
    GFxLog* pLog;                             // 48  // src: SCALEFORM_SDK (type)
    uint64_t FileName;                        // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
};

static_assert(sizeof(GASStringManager) == 0x58, "GASStringManager layout");
static_assert(offsetof(GASStringManager, __vftable) == 0x00, "GASStringManager layout");
static_assert(offsetof(GASStringManager, StringSet) == 0x10, "GASStringManager layout");
static_assert(offsetof(GASStringManager, pHeap) == 0x18, "GASStringManager layout");
static_assert(offsetof(GASStringManager, pFreeStringNodes) == 0x20, "GASStringManager layout");
static_assert(offsetof(GASStringManager, pStringNodePages) == 0x28, "GASStringManager layout");
static_assert(offsetof(GASStringManager, pFreeTextBuffers) == 0x30, "GASStringManager layout");
static_assert(offsetof(GASStringManager, pTextBufferPages) == 0x38, "GASStringManager layout");
static_assert(offsetof(GASStringManager, pEmptyStringNode) == 0x40, "GASStringManager layout");
static_assert(offsetof(GASStringManager, pLog) == 0x48, "GASStringManager layout");
static_assert(offsetof(GASStringManager, FileName) == 0x50, "GASStringManager layout");
