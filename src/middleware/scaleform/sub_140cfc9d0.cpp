// name: GString::GString  // src: FO4_PDB (order: Scaleform::String::String; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 27, here 27)
// sub_140cfc9d0 -- GString default ctor: point at the shared empty string data (DAT_1420cce00) and add a reference
// to it (its refcount at +8). Returns this.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420cce00[];
extern "C" volatile long DAT_1420cce08;

extern "C" void** sub_140cfc9d0(void** self) {
    *self = Scaleform_String_NullData;
    _InterlockedExchangeAdd(&g_GString_data, 1);
    return self;
}
