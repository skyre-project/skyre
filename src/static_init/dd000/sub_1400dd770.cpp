// name: BSRagdollContactListenerModifier_RegisterTypeInfo  // src: GUESS (confidence: medium) (static initializer fills six type-info slots name, size 0x88, function pointers for one class)
// Registers BSRagdollContactListenerModifier type-info record (6 slots, size 0x88).
#include "global_names.h"  // global names
struct Opaque_1400dd770_r;
extern "C" void* BSRagdollContactListenerModifier_getVtable();  // 140bb0430
extern "C" void BSRagdollContactListenerModifier_BSRagdollContactListenerModifier_IfNotNull(char* a);  // 140bb0060
extern "C" void sub_140bb0070(char* a);
extern "C" char DAT_141a02cd0[];
extern "C" char str_1419ffcf0[];
extern "C" void* DAT_143267050;
extern "C" void* DAT_143267058;
extern "C" void* DAT_143267060;
extern "C" void* DAT_143267068;
extern "C" void* DAT_143267070;
extern "C" long long DAT_143267078;

extern "C" void* sub_1400dd770() {
    Opaque_1400dd770_r* r = (Opaque_1400dd770_r*)(BSRagdollContactListenerModifier_getVtable());
    DAT_143267070 = r;
    BSRagdollContactListenerModifierTypeInfo = str_BSRagdollContactListenerModifier_2;
    DAT_143267058 = str_BSRagdollContactListenerModifier;
    DAT_143267060 = (void*)BSRagdollContactListenerModifier_BSRagdollContactListenerModifier_IfNotNull;
    DAT_143267068 = (void*)sub_140bb0070;
    DAT_143267078 = 0x88;
    return r;
}
