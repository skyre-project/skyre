// name: BSDistTriggerModifier::InitTypeInfo  // src: GUESS (confidence: medium) (fills six type-info slots with name strings, two function pointers, a size of 0x80, and a returned g)
// sub_1400dcb30: init 6-slot BSDistTriggerModifier type-info record (name, "!"-name, 2 fn ptrs, [4]=sub_140bb0280(), size 0x80).
#include "global_names.h"  // global names
extern "C" long long BSDistTriggerModifier_getVtable(void);  // 140bb0280
extern "C" void BSDistTriggerModifier_BSDistTriggerModifier_IfNotNull(char* a);  // 140bafe20
extern "C" void sub_140bafe30(char* a);
extern "C" char DAT_141a02b50[];
extern "C" char DAT_141a02cf8[];
extern "C" long long DAT_143266a70;
extern "C" long long DAT_143266a78;
extern "C" long long DAT_143266a80;
extern "C" long long DAT_143266a88;
extern "C" long long DAT_143266a90;
extern "C" long long DAT_143266a98;

extern "C" long long sub_1400dcb30() {
    long long result;
    result = BSDistTriggerModifier_getVtable();
    DAT_143266a90 = result;
    BSDistTriggerModifierTypeInfo = (long long)str_BSDistTriggerModifier;
    DAT_143266a78 = (long long)str_BSDistTriggerModifier_2;
    DAT_143266a80 = (long long)BSDistTriggerModifier_BSDistTriggerModifier_IfNotNull;
    DAT_143266a88 = (long long)sub_140bafe30;
    DAT_143266a98 = 0x80;
    return result;
}
