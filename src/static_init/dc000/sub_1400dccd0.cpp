// name: RegisterRTTI_BSEventOnDeactivateModifier  // src: GUESS (confidence: medium) (fills a type-info record with name string, base/size fields, and two function pointers, then returns)
// sub_1400dccd0: fills the BSEventOnDeactivateModifier type-info record and returns the f() result.
#include "global_names.h"  // global names
struct Opaque_1400dccd0_r;
extern "C" void* BSEventOnDeactivateModifier_getVtable();  // 140bb02c0
extern "C" void sub_140bafe80(char* a);
extern "C" void sub_140bafe90(char* a);
extern "C" char str_141a00a98[];
extern "C" char str_141a00da8[];
extern "C" void* DAT_143266b90;
extern "C" void* DAT_143266b70;
extern "C" void* DAT_143266b78;
extern "C" void* DAT_143266b80;
extern "C" void* DAT_143266b88;
extern "C" long long DAT_143266b98;

extern "C" void* sub_1400dccd0() {
    Opaque_1400dccd0_r* r = (Opaque_1400dccd0_r*)(BSEventOnDeactivateModifier_getVtable());
    DAT_143266b90 = r;
    BSEventOnDeactivateModifierTypeInfo = (void*)str_BSEventOnDeactivateModifier;
    DAT_143266b78 = (void*)str_BSEventOnDeactivateModifier_2;
    DAT_143266b80 = (void*)sub_140bafe80;
    DAT_143266b88 = (void*)sub_140bafe90;
    DAT_143266b98 = 0x60;
    return r;
}
