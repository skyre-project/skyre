// hkRelocationInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkRelocationInfo__Finish;
struct hkRelocationInfo__Global;
struct hkRelocationInfo__Import;
struct hkRelocationInfo__Local;

struct hkRelocationInfo {
    clib::hkArrayOf<hkRelocationInfo__Local> local; // 00
    clib::hkArrayOf<hkRelocationInfo__Global> global; // 10
    clib::hkArrayOf<hkRelocationInfo__Finish> finish; // 20
    clib::hkArrayOf<hkRelocationInfo__Import> imports; // 30
    void* pool;                               // 40
};

static_assert(sizeof(hkRelocationInfo) == 0x48, "hkRelocationInfo layout");
static_assert(offsetof(hkRelocationInfo, local) == 0x00, "hkRelocationInfo layout");
static_assert(offsetof(hkRelocationInfo, global) == 0x10, "hkRelocationInfo layout");
static_assert(offsetof(hkRelocationInfo, finish) == 0x20, "hkRelocationInfo layout");
static_assert(offsetof(hkRelocationInfo, imports) == 0x30, "hkRelocationInfo layout");
static_assert(offsetof(hkRelocationInfo, pool) == 0x40, "hkRelocationInfo layout");
