// name: InitHkbClientCharacterStateTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with names, fn ptrs, result and size 0x110; lives in static_init folder)
// sub_1400ee7c0: initializes the hkbClientCharacterState type-info record (names, fn ptrs, result, size 0x110).
#include "global_names.h"  // global names
struct Opaque_1400ee7c0_result;
extern "C" void* hkbClientCharacterState_getVtable();  // 1410d24c0
extern "C" void hkbClientCharacterState_hkbClientCharacterState_IfNotNull(char* a);  // 1410d0d40
extern "C" void sub_1410d0d50(char* a);
extern "C" char DAT_141a95ac8[];
extern "C" char DAT_141a95ae0[];
extern "C" void* DAT_143339010;
extern "C" void* DAT_143339018;
extern "C" void* DAT_143339020;
extern "C" void* DAT_143339028;
extern "C" void* DAT_143339030;
extern "C" long long DAT_143339038;

extern "C" void* sub_1400ee7c0() {
    Opaque_1400ee7c0_result* result = (Opaque_1400ee7c0_result*)(hkbClientCharacterState_getVtable());
    DAT_143339030 = result;
    hkbClientCharacterStateTypeInfo = (void*)str_hkbClientCharacterState;
    DAT_143339018 = (void*)str_hkbClientCharacterState_2;
    DAT_143339020 = (void*)hkbClientCharacterState_hkbClientCharacterState_IfNotNull;
    DAT_143339028 = (void*)sub_1410d0d50;
    DAT_143339038 = 0x110;
    return result;
}
