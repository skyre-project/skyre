// name: BSEventEveryNEventsModifier::InitTypeInfo  // src: GUESS (confidence: medium) (writes six static type-info slots with function pointers and a 0x80 size, returns the slot-4 value)
// sub_1400dcc00: init BSEventEveryNEventsModifier type-info record (6 slots), returns slot 4
#include "global_names.h"  // global names
struct Opaque_1400dcc00_r;
extern "C" void* BSEventEveryNEventsModifier_getVtable();  // 140bb02a0
extern "C" void BSEventEveryNEventsModifier_BSEventEveryNEventsModifier_IfNotNull(char* a);  // 140bafe50
extern "C" void sub_140bafe60(char* a);
extern "C" char DAT_141a00530[];
extern "C" char DAT_141a006a8[];
extern "C" void* DAT_143266af0;
extern "C" void* DAT_143266af8;
extern "C" void* DAT_143266b00;
extern "C" void* DAT_143266b08;
extern "C" void* DAT_143266b10;
extern "C" void* DAT_143266b18;

extern "C" void* sub_1400dcc00() {
    Opaque_1400dcc00_r* r = (Opaque_1400dcc00_r*)(BSEventEveryNEventsModifier_getVtable());
    DAT_143266b10 = r;
    BSEventEveryNEventsModifierTypeInfo = (void*)str_BSEventEveryNEventsModifier;
    DAT_143266af8 = (void*)str_BSEventEveryNEventsModifier_2;
    DAT_143266b00 = (void*)BSEventEveryNEventsModifier_BSEventEveryNEventsModifier_IfNotNull;
    DAT_143266b08 = (void*)sub_140bafe60;
    DAT_143266b18 = (void*)0x80;
    return r;
}
