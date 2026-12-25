// hkKdTreeNode -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkKdTreeNode {
    unsigned char data[0x8];                          // 00
};

static_assert(sizeof(hkKdTreeNode) == 0x8, "hkKdTreeNode layout");
static_assert(offsetof(hkKdTreeNode, data) == 0x00, "hkKdTreeNode layout");
