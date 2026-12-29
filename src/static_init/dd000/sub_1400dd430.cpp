// name: BSLookAtModifier::InitRTTIInfo  // src: GUESS (confidence: medium) (fills a type-info record with name strings, two function pointers, size 0xE0; one-time static init)
// BSLookAtModifier type-info record init: name, "!"-name, two fn ptrs, f() result, size 0xE0.
#include "global_names.h"  // global names
extern "C" long long BSLookAtModifier_getVtable(void);  // 140bb03b0
extern "C" void BSLookAtModifier_BSLookAtModifier_IfNotNull(char* a);  // 140baffb0
extern "C" void sub_140baffc0(char* a);
extern "C" char DAT_141a02c20[];
extern "C" char str_141a02d80[];
extern "C" void* DAT_143266e80;
extern "C" void* DAT_143266e88;
extern "C" void* DAT_143266e90;
extern "C" void* DAT_143266e98;
extern "C" long long DAT_143266ea0;
extern "C" long long DAT_143266ea8;

extern "C" long long sub_1400dd430(void) {
    long long result;
    result = BSLookAtModifier_getVtable();
    DAT_143266ea0 = result;
    BSLookAtModifierTypeInfo = (void*)str_BSLookAtModifier;
    DAT_143266e88 = (void*)str_BSLookAtModifier_2;
    DAT_143266e90 = (void*)BSLookAtModifier_BSLookAtModifier_IfNotNull;
    DAT_143266e98 = (void*)sub_140baffc0;
    DAT_143266ea8 = 0xE0;
    return result;
}
