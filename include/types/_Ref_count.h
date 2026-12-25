// _Ref_count -- layout inferred: the class TEMPLATE _Ref_count<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct _Ref_count {
    void* __vftable;                          // 00
};

static_assert(sizeof(_Ref_count) == 0x8, "_Ref_count layout");
static_assert(offsetof(_Ref_count, __vftable) == 0x00, "_Ref_count layout");
