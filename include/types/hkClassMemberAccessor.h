// hkClassMemberAccessor -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkClassMember;

struct hkClassMemberAccessor {
    void* address;                            // 00
    hkClassMember* member;                    // 08
};

static_assert(sizeof(hkClassMemberAccessor) == 0x10, "hkClassMemberAccessor layout");
static_assert(offsetof(hkClassMemberAccessor, address) == 0x00, "hkClassMemberAccessor layout");
static_assert(offsetof(hkClassMemberAccessor, member) == 0x08, "hkClassMemberAccessor layout");
