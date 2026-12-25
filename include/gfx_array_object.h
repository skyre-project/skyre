// gfx_array_object.h -- the Array objects of ActionScript in Scaleform GFx. Names: src: SCALEFORM_SDK (GASArrayObject)
#pragma once
#include "gfx_array.h"
#include "gfx_fn_call.h"

namespace gfx {

struct ArrayObject {       // GASArrayObject
    char unk00[0x70];      // 00
    ArrayData elements;    // 70  Value*; null where nothing was ever stored
    String text;           // 88  what toString() returned last
    int recursionCount;    // 90
    bool hasOwnLength;     // 94  a script has stored something else as "length"
};
static_assert(offsetof(ArrayObject, elements) == 0x70 && offsetof(ArrayObject, recursionCount) == 0x90, "GASArrayObject layout");

}  // namespace gfx
