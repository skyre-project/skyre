// AttachLightHitEffectVisitor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct NiAVObject;
struct AttachLightHitEffectVisitor;

struct AttachLightHitEffectVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AttachLightHitEffectVisitor* self, unsigned int flags);
    /* 001 */ void* operator_;
};
static_assert(sizeof(AttachLightHitEffectVisitor_vtbl) == 0x10, "AttachLightHitEffectVisitor vtable");

struct AttachLightHitEffectVisitor {
    union {
    void* __vftable;                          // 00
    const AttachLightHitEffectVisitor_vtbl* vtbl;
    };
    NiAVObject* attachRoot;                   // 08
    NiAVObject* attachLightNode;              // 10
    bool allAttached;                         // 18
    uint8_t pad19;                            // 19  std::uint8_t
    uint16_t pad1A;                           // 1A  std::uint16_t
    uint32_t pad1C;                           // 1C  std::uint32_t
};

static_assert(sizeof(AttachLightHitEffectVisitor) == 0x20, "AttachLightHitEffectVisitor layout");
static_assert(offsetof(AttachLightHitEffectVisitor, __vftable) == 0x00, "AttachLightHitEffectVisitor layout");
static_assert(offsetof(AttachLightHitEffectVisitor, attachRoot) == 0x08, "AttachLightHitEffectVisitor layout");
static_assert(offsetof(AttachLightHitEffectVisitor, attachLightNode) == 0x10, "AttachLightHitEffectVisitor layout");
static_assert(offsetof(AttachLightHitEffectVisitor, allAttached) == 0x18, "AttachLightHitEffectVisitor layout");
static_assert(offsetof(AttachLightHitEffectVisitor, pad19) == 0x19, "AttachLightHitEffectVisitor layout");
static_assert(offsetof(AttachLightHitEffectVisitor, pad1A) == 0x1A, "AttachLightHitEffectVisitor layout");
static_assert(offsetof(AttachLightHitEffectVisitor, pad1C) == 0x1C, "AttachLightHitEffectVisitor layout");
