// Json::Exception -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Json__Exception;

struct Json__Exception_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(Json__Exception_vtbl) == 0x10, "Json__Exception vtable");

struct Json__Exception {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Json__Exception();                  // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const Json__Exception_vtbl* vtbl;             // classhdr: vtable access

    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
};

static_assert(sizeof(Json__Exception) == 0x18, "Json__Exception layout");
static_assert(offsetof(Json__Exception, unk08) == 0x08, "Json__Exception layout");
static_assert(offsetof(Json__Exception, unk10) == 0x10, "Json__Exception layout");
