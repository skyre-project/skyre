#include "global_names.h"
// name: hkbNamedRealEventPayload_getVtable  // src: EXE (hkTypeInfo record 14325ca10 "hkbNamedRealEventPayload": its vtable comes from this function)
// sub_140ae69d0: init 24-byte local via sub_140aa77c0, return vtable address 0x1419dd418
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419dd3f8[];
extern "C" char DAT_1419dd418[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140ae69d0() {
    char scratch[24];
    void* volatile tmp = hkbNamedEventPayload_vftable;
    (void)tmp;
    hkStringPtr_ctor_a77c0(scratch);
    return (void**)hkbNamedRealEventPayload_vftable;
}
