#include "global_names.h"
// name: hkbNamedEventPayload_getVtable  // src: EXE (hkTypeInfo record 14325c990 "hkbNamedEventPayload": its vtable comes from this function)
// sub_140ae6970: init 24-byte local via sub_140aa77c0, return vtable address DAT_1419dd3f8
extern "C" char DAT_1419dd3f8[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140ae6970() {
    char scratch[24];
    void* volatile vt = hkbNamedEventPayload_vftable;
    hkStringPtr_ctor_a77c0(scratch);
    return (void**)vt;
}
