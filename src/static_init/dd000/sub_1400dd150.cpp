// name: BSInterpValueModifier_InitTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with name strings, ctor/dtor pointers and size 0x68 after one registration )
// sub_1400dd150: type-info record init (BSInterpValueModifier) thunk
#include "global_names.h"  // global names
struct Opaque_1400dd150_r;
extern "C" void* BSInterpValueModifier_getVtable();  // 140bb0350
extern "C" void BSInterpValueModifier_BSInterpValueModifier_IfNotNull(char* a);  // 140baff10
extern "C" void sub_140baff20(char* a);
extern "C" char DAT_141a025f0[];
extern "C" char DAT_141a02900[];
extern "C" void* DAT_143266d10;
extern "C" void* DAT_143266cf0;
extern "C" void* DAT_143266cf8;
extern "C" void* DAT_143266d00;
extern "C" void* DAT_143266d08;
extern "C" long long DAT_143266d18;

extern "C" void* sub_1400dd150() {
    Opaque_1400dd150_r* r = (Opaque_1400dd150_r*)(BSInterpValueModifier_getVtable());
    DAT_143266d10 = r;
    BSInterpValueModifierTypeInfo = (void*)str_BSInterpValueModifier;
    DAT_143266cf8 = (void*)str_BSInterpValueModifier_2;
    DAT_143266d00 = (void*)BSInterpValueModifier_BSInterpValueModifier_IfNotNull;
    DAT_143266d08 = (void*)sub_140baff20;
    DAT_143266d18 = 0x68;
    return r;
}
