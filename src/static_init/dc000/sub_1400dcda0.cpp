// name: BSEventOnFalseToTrueModifier_InitTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record's six slots and size 0xA0, returns the sub_140bb02e0 result)
// sub_1400dcda0: static init of BSEventOnFalseToTrueModifier type-info record (6 slots, size 0xA0)
#include "global_names.h"  // global names
struct Opaque_1400dcda0_r;
extern "C" void* BSEventOnFalseToTrueModifier_getVtable();  // 140bb02e0
extern "C" void sub_140bafeb0(char* a);
extern "C" void sub_140bafec0(char* a);
extern "C" char DAT_141a012d0[];
extern "C" char DAT_141a01588[];
extern "C" void* DAT_143266bf0;
extern "C" void* DAT_143266bf8;
extern "C" void* DAT_143266c00;
extern "C" void* DAT_143266c08;
extern "C" void* DAT_143266c10;
extern "C" long long DAT_143266c18;

extern "C" void* sub_1400dcda0() {
    Opaque_1400dcda0_r* r = (Opaque_1400dcda0_r*)(BSEventOnFalseToTrueModifier_getVtable());
    BSEventOnFalseToTrueModifierTypeInfo = (void*)str_BSEventOnFalseToTrueModifier;
    DAT_143266bf8 = (void*)str_BSEventOnFalseToTrueModifier_2;
    DAT_143266c00 = (void*)sub_140bafeb0;
    DAT_143266c08 = (void*)sub_140bafec0;
    DAT_143266c18 = 0xA0;
    DAT_143266c10 = r;
    return r;
}
