// name: BSIsActiveModifier::RegisterTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot type-info record with name strings, handler pointers and size 0x60, returns the base )
// Type-info record init thunk (BSIsActiveModifier): calls sub_140bb0370, fills 6-slot record.
#include "global_names.h"  // global names
struct Opaque_1400dd220_r;
extern "C" void* BSIsActiveModifier_getVtable(void);  // 140bb0370
extern "C" void sub_140baff40(char* a);
extern "C" void sub_140baff50(char* a);
extern "C" char str_141a00298[];
extern "C" char str_141a00518[];
extern "C" void* DAT_143266da0;
extern "C" void* DAT_143266d80;
extern "C" void* DAT_143266d88;
extern "C" void* DAT_143266d90;
extern "C" void* DAT_143266d98;
extern "C" long long DAT_143266da8;

extern "C" void* sub_1400dd220(void) {
    Opaque_1400dd220_r* r = (Opaque_1400dd220_r*)(BSIsActiveModifier_getVtable());
    DAT_143266da0 = r;
    BSIsActiveModifierTypeInfo = (void*)str_BSIsActiveModifier;
    DAT_143266d88 = (void*)str_BSIsActiveModifier_2;
    DAT_143266d90 = (void*)sub_140baff40;
    DAT_143266d98 = (void*)sub_140baff50;
    DAT_143266da8 = 0x60;
    return r;
}
