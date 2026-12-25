// hkFileSystem::Entry -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkFileSystem__Entry {
    char* name;                               // 00
    uint32_t timeModified;                    // 08
    uint32_t flags;                           // 0C
};

static_assert(sizeof(hkFileSystem__Entry) == 0x10, "hkFileSystem__Entry layout");
static_assert(offsetof(hkFileSystem__Entry, name) == 0x00, "hkFileSystem__Entry layout");
static_assert(offsetof(hkFileSystem__Entry, timeModified) == 0x08, "hkFileSystem__Entry layout");
static_assert(offsetof(hkFileSystem__Entry, flags) == 0x0C, "hkFileSystem__Entry layout");
