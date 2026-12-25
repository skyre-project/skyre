// hkStackTracer::CallTree::Node -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkStackTracer__CallTree__Node {
    uint64_t value;                           // 00
    int32_t parent;                           // 08
    int32_t firstChild;                       // 0C
    int32_t next;                             // 10
    int32_t usageCount;                       // 14
};

static_assert(sizeof(hkStackTracer__CallTree__Node) == 0x18, "hkStackTracer__CallTree__Node layout");
static_assert(offsetof(hkStackTracer__CallTree__Node, value) == 0x00, "hkStackTracer__CallTree__Node layout");
static_assert(offsetof(hkStackTracer__CallTree__Node, parent) == 0x08, "hkStackTracer__CallTree__Node layout");
static_assert(offsetof(hkStackTracer__CallTree__Node, firstChild) == 0x0C, "hkStackTracer__CallTree__Node layout");
static_assert(offsetof(hkStackTracer__CallTree__Node, next) == 0x10, "hkStackTracer__CallTree__Node layout");
static_assert(offsetof(hkStackTracer__CallTree__Node, usageCount) == 0x14, "hkStackTracer__CallTree__Node layout");
