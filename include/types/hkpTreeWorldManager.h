// hkpTreeWorldManager -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkKdTree;
struct hkpTreeWorldManager;

struct hkpTreeWorldManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpTreeWorldManager* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpTreeWorldManager* self);
    /* 002 */ void (*calcContentStatistics)(hkpTreeWorldManager* self, void* collector, void* class_);
};
static_assert(sizeof(hkpTreeWorldManager_vtbl) == 0x18, "hkpTreeWorldManager vtable");

struct hkpTreeWorldManager {
    union {
    void* __vftable;                          // 00
    const hkpTreeWorldManager_vtbl* vtbl;
    };
    uint16_t memSizeAndFlags;                 // 08
    int16_t referenceCount;                   // 0A
    unsigned char _pad_C[0x4];
    int32_t type;                             // 10
    unsigned char _pad_14[0x4];
    void* inactiveTree;                       // 18
    hkKdTree* kdTree;                         // 20
};

static_assert(sizeof(hkpTreeWorldManager) == 0x28, "hkpTreeWorldManager layout");
static_assert(offsetof(hkpTreeWorldManager, __vftable) == 0x00, "hkpTreeWorldManager layout");
static_assert(offsetof(hkpTreeWorldManager, memSizeAndFlags) == 0x08, "hkpTreeWorldManager layout");
static_assert(offsetof(hkpTreeWorldManager, referenceCount) == 0x0A, "hkpTreeWorldManager layout");
static_assert(offsetof(hkpTreeWorldManager, type) == 0x10, "hkpTreeWorldManager layout");
static_assert(offsetof(hkpTreeWorldManager, inactiveTree) == 0x18, "hkpTreeWorldManager layout");
static_assert(offsetof(hkpTreeWorldManager, kdTree) == 0x20, "hkpTreeWorldManager layout");
