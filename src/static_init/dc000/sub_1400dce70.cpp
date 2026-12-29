// name: BSGetTimeStepModifier_RTTIInit  // src: GUESS (confidence: medium) (fills six type-info slots name strings, ctor/dtor thunks, size 0x58, returns the registered type-inf)
// sub_1400dce70: init BSGetTimeStepModifier type-info record (6 slots), returns sub_140bb0300() result
#include "global_names.h"  // global names
struct Opaque_1400dce70_r;
extern "C" void* BSGetTimeStepModifier_getVtable();  // 140bb0300
extern "C" void sub_140bafee0(char* a);
extern "C" void sub_140bafef0(char* a);
extern "C" char str_141a01b50[];
extern "C" char str_141a01c68[];
extern "C" void* DAT_143266c70;
extern "C" void* DAT_143266c78;
extern "C" void* DAT_143266c80;
extern "C" void* DAT_143266c88;
extern "C" void* DAT_143266c90;
extern "C" long long DAT_143266c98;

extern "C" void* sub_1400dce70() {
    Opaque_1400dce70_r* r = (Opaque_1400dce70_r*)(BSGetTimeStepModifier_getVtable());
    DAT_143266c90 = r;
    BSGetTimeStepModifierTypeInfo = (void*)str_BSGetTimeStepModifier;
    DAT_143266c78 = (void*)str_BSGetTimeStepModifier_2;
    DAT_143266c80 = (void*)&sub_140bafee0;
    DAT_143266c88 = (void*)&sub_140bafef0;
    DAT_143266c98 = 0x58;
    return r;
}
