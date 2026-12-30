#include "global_names.h"
// name: hkbTestStateChooser_getVtable  // src: EXE (hkTypeInfo record 143338f90 "hkbTestStateChooser": its vtable comes from this function)
// Constructs a 16-byte temp via sub_140aa77c0 and returns the hkbTestStateChooser vtable address.
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_141a95838[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1410d25d0() {
    char nameBuf[16];
    void* volatile r = hkbTestStateChooser_vftable;
    hkStringPtr_ctor_a77c0(nameBuf);
    return (void**)r;
}
