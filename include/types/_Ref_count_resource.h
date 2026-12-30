// _Ref_count_resource -- layout inferred: the class TEMPLATE _Ref_count_resource<...>, 4
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct _Ref_count_resource {
    void* __vftable;                          // 00
    unsigned char _pad_8[0x8];
    void* resource;                           // 10  // src: GUESS (confidence: medium) (pointer that is freed when the last reference goes)
};

static_assert(sizeof(_Ref_count_resource) == 0x18, "_Ref_count_resource layout");
static_assert(offsetof(_Ref_count_resource, __vftable) == 0x00, "_Ref_count_resource layout");
static_assert(offsetof(_Ref_count_resource, resource) == 0x10, "_Ref_count_resource layout");
