// name: InitGlobalDispatchTable  // src: GUESS (confidence: low) (stores a call result and two function pointers into globals, plus a 0xd0 size constant)
#include "global_names.h"  // global names
extern "C" long long BSTweenerModifier_getVtable(void);  // 140bb04b0
extern "C" void BSTweenerModifier_BSTweenerModifier_IfNotNull(char* a);  // 140bb00f0
extern "C" void sub_140bb0100(char* a);
extern "C" char DAT_141a018b8[];
extern "C" char DAT_141a01af8[];
extern "C" long long DAT_143267200;
extern "C" long long DAT_1432671e0;
extern "C" long long DAT_1432671e8;
extern "C" long long DAT_1432671f0;
extern "C" long long DAT_1432671f8;
extern "C" long long DAT_143267208;

extern "C" long long sub_1400ddab0(void) {
    long long r = BSTweenerModifier_getVtable();
    DAT_143267200 = r;
    BSTweenerModifierTypeInfo = (long long)str_BSTweenerModifier;
    DAT_1432671e8 = (long long)str_BSTweenerModifier_2;
    DAT_1432671f0 = (long long)BSTweenerModifier_BSTweenerModifier_IfNotNull;
    DAT_1432671f8 = (long long)sub_140bb0100;
    DAT_143267208 = 0xd0;
    return r;
}
