// name: InitTypeInfoRecord  // src: GUESS (confidence: low) (stores a registration result, two name strings, two fn ptrs and size 0x18 into globals)
// sub_1400dcf40: init type-info record (result, names, two fn ptrs, size 0x18)
#include "global_names.h"  // global names
struct Opaque_1400dcf40_r;
extern "C" void* GetGlobal_b0340();  // 140bb0340
extern "C" void BSIStateManagerModifier_BSIStateManagerStateListener_dtor_b0150(char* a);  // 140bb0150
extern "C" void sub_140bb0170(char* a);
extern "C" char str_141a007a8[];
extern "C" char str_141a00b60[];
extern "C" void* DAT_1432672d0;
extern "C" void* DAT_1432672b0;
extern "C" void* DAT_1432672b8;
extern "C" void* DAT_1432672c0;
extern "C" void* DAT_1432672c8;
extern "C" long long DAT_1432672d8;

extern "C" void* sub_1400dcf40() {
    Opaque_1400dcf40_r* r = (Opaque_1400dcf40_r*)(GetGlobal_b0340());
    DAT_1432672d0 = r;
    BSIStateManagerModifierBSIStateManagerStateListenerTypeInfo = (void*)str_141a007a8;
    DAT_1432672b8 = (void*)str_BSIStateManagerModifier;
    DAT_1432672c0 = (void*)&BSIStateManagerModifier_BSIStateManagerStateListener_dtor_b0150;
    DAT_1432672c8 = (void*)&sub_140bb0170;
    DAT_1432672d8 = 0x18;
    return r;
}
