// GASBitmapFilterObject -- a filter as an object of ActionScript; the classes of the single kinds of filters add no members.
// Names, offsets and types: src: SCALEFORM_SDK (GASBitmapFilter.h)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/GASObject.h"
#include "types/GFxFilterDesc.h"

struct GASBitmapFilterObject : GASObject {
    GFxFilterDesc Filter;  // 068
};
static_assert(sizeof(GASBitmapFilterObject) == 0x108 && offsetof(GASBitmapFilterObject, Filter) == 0x68, "GASBitmapFilterObject layout");
