// BSIntrusiveRefCounted -- the reference count that 42 classes of the exe's RTTI have as a direct base (a base class
// descriptor names it; it has no vtable of its own, so no complete object locator and no generated header).
// Layout: one 32-bit count at 00, sizeof 4 -- from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later /
// CommonLibSSE-NG, MIT: `mutable volatile std::uint32_t _refCount`) and from every derived class's generated header,
// which has `_refCount` at the base's RTTI offset. Written for our tools (2026-11-24) so those classes
// can declare the base; their static_asserts check it. Name: // src: EXE (RTTI .?AUBSIntrusiveRefCounted@@)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSIntrusiveRefCounted {
    uint32_t _refCount;                       // 00  mutable volatile std::uint32_t  // src: COMMONLIB
};

static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted layout");
static_assert(offsetof(BSIntrusiveRefCounted, _refCount) == 0x00, "BSIntrusiveRefCounted layout");
