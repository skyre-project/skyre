// name: InitHkxEnvironmentTypeInfo  // src: GUESS (confidence: medium) (stores a type-info record name strings, two fn ptrs, size 0x20 into globals; a static initializer)
// sub_1400e1f40: init hkxEnvironment type-info record (names, fn ptrs, size 0x20).
#include "global_names.h"  // global names
struct Opaque_1400e1f40_r;
extern "C" void* hkxEnvironment_getVtable();  // 140c49650
extern "C" void sub_140c471d0(char* a);
extern "C" void sub_140c471e0(char* a);
extern "C" char str_141a15500[];
extern "C" char str_141a15510[];
extern "C" void* DAT_143272270;
extern "C" void* DAT_143272250;
extern "C" void* DAT_143272258;
extern "C" void* DAT_143272260;
extern "C" void* DAT_143272268;
extern "C" void* DAT_143272278;

extern "C" void* sub_1400e1f40() {
    Opaque_1400e1f40_r* r = (Opaque_1400e1f40_r*)(hkxEnvironment_getVtable());
    DAT_143272270 = r;
    hkxEnvironmentTypeInfo = (void*)str_hkxEnvironment;
    DAT_143272258 = (void*)str_hkxEnvironment_2;
    DAT_143272260 = (void*)&sub_140c471d0;
    DAT_143272268 = (void*)&sub_140c471e0;
    DAT_143272278 = (void*)0x20;
    return r;
}
