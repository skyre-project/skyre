// name: InitHkxAnimatedVectorTypeInfo  // src: GUESS (confidence: medium) (fills static type-info record with name, fn pointers, and size 0x28, returns parent type pointer)
// sub_1400e1a00: init hkxAnimatedVector type-info record (name, !name, fn ptrs, f(), size 0x28)
#include <stdint.h>
#include "global_names.h"  // global names
struct Opaque_1400e1a00_result;
extern "C" void* GetGlobal_49600();  // 140c49600
extern "C" void hkxAnimatedVector_dtor_46e90(char* a);  // 140c46e90
extern "C" void sub_140c46eb0(char* a);
extern "C" char DAT_141a15200[];
extern "C" char DAT_141a15218[];
extern "C" uintptr_t DAT_143271d10;
extern "C" uintptr_t DAT_143271d18;
extern "C" uintptr_t DAT_143271d20;
extern "C" uintptr_t DAT_143271d28;
extern "C" uintptr_t DAT_143271d30;
extern "C" uintptr_t DAT_143271d38;

extern "C" void* sub_1400e1a00() {
    Opaque_1400e1a00_result* result = (Opaque_1400e1a00_result*)(GetGlobal_49600());
    DAT_143271d30 = (uintptr_t)result;
    hkxAnimatedVectorTypeInfo = (uintptr_t)str_hkxAnimatedVector;
    DAT_143271d18 = (uintptr_t)str_hkxAnimatedVector_2;
    DAT_143271d20 = (uintptr_t)hkxAnimatedVector_dtor_46e90;
    DAT_143271d28 = (uintptr_t)sub_140c46eb0;
    DAT_143271d38 = 0x28;
    return result;
}
