// SingleSimpleArgument -- layout inferred: the class TEMPLATE SingleSimpleArgument<...>, 2
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct SingleSimpleArgument;

struct SingleSimpleArgument_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SingleSimpleArgument* self, unsigned int flags);
    /* 001 */ bool (*operator_)(SingleSimpleArgument* self);
};
static_assert(sizeof(SingleSimpleArgument_vtbl) == 0x10, "SingleSimpleArgument vtable");

struct SingleSimpleArgument {
    union {
    void* __vftable;                          // 00
    const SingleSimpleArgument_vtbl* vtbl;
    };
    float argument;                           // 08  // src: GUESS (confidence: medium) (the one float pushed as the script function argument)
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(SingleSimpleArgument) == 0x10, "SingleSimpleArgument layout");
static_assert(offsetof(SingleSimpleArgument, __vftable) == 0x00, "SingleSimpleArgument layout");
static_assert(offsetof(SingleSimpleArgument, argument) == 0x08, "SingleSimpleArgument layout");
