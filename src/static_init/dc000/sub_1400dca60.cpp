// name: BSDirectAtModifier_InitTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with name strings, two function pointers, a 0xE0 size, and a runtime-fetche)
// sub_1400dca60: init BSDirectAtModifier type-info record (name, !name, 2 fn ptrs, [4]=sub_140bb0260(), size 0xE0)
#include "global_names.h"  // global names
struct Opaque_1400dca60_r;
extern "C" void* BSDirectAtModifier_getVtable();  // 140bb0260
extern "C" void BSDirectAtModifier_BSDirectAtModifier_IfNotNull(char* a);  // 140bafdf0
extern "C" void sub_140bafe00(char* a);
extern "C" char DAT_141a01f38[];
extern "C" char str_141a02330[];
extern "C" void* DAT_1432669f0;
extern "C" void* DAT_1432669f8;
extern "C" void* DAT_143266a00;
extern "C" void* DAT_143266a08;
extern "C" void* DAT_143266a10;
extern "C" unsigned long long DAT_143266a18;

extern "C" void* sub_1400dca60(void) {
    Opaque_1400dca60_r* r = (Opaque_1400dca60_r*)(BSDirectAtModifier_getVtable());
    DAT_143266a10 = r;
    BSDirectAtModifierTypeInfo = (void*)str_BSDirectAtModifier;
    DAT_1432669f8 = (void*)str_BSDirectAtModifier_2;
    DAT_143266a00 = (void*)BSDirectAtModifier_BSDirectAtModifier_IfNotNull;
    DAT_143266a08 = (void*)sub_140bafe00;
    DAT_143266a18 = 0xE0;
    return r;
}
