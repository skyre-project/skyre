// name: hkProductFeatures::hkProductFeatures  // src: EXE (constructor, RTTI: sets the vtable of hkProductFeatures and the reference count)
#include "types/hkProductFeatures.h"
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141a88bd0[];
extern "C" void sub_140b6cc70();
extern "C" void sub_1410d2600();
extern "C" void sub_1410d4120();
extern "C" char* sub_1410d9f60();
// hkProductFeatures init: sets vtable and flags, calls four helpers, returns this.
extern "C" hkProductFeatures* sub_1410952a0(hkProductFeatures* self) {
    try {
        *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
        *(char**)self = hkProductFeatures_vftable;
        sub_1410d2600();
        sub_140b6cc70();
        sub_1410d4120();
        sub_1410d9f60();
    } catch (...) {
        throw;
    }
    return self;
}
