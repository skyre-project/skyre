// name: RegisterStaticTypeInfo  // src: GUESS (confidence: low) (fills name, "!name", fn-pointer and size=0x80 fields of a static record, returns the registered hand)
// sub_1400dd080: static type-info record init (name, !name, fn ptrs, f(), size=0x80)
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1400dd080_r;

extern "C" void* BSIStateManagerModifier_getVtable();  // 140bb0320
extern "C" void BSIStateManagerModifier_BSIStateManagerModifier_IfNotNull(char* a);  // 140bb0180
extern "C" void sub_140bb0190(char* a);
extern "C" char str_141a00de8[];
extern "C" char DAT_141a00e68[];
extern "C" void* DAT_143267330;
extern "C" void* DAT_143267338;
extern "C" void* DAT_143267340;
extern "C" void* DAT_143267348;
extern "C" void* DAT_143267350;
extern "C" long long DAT_143267358;

extern "C" void* sub_1400dd080() {
    Opaque_1400dd080_r* r = (Opaque_1400dd080_r*)(BSIStateManagerModifier_getVtable());
    DAT_143267350 = r;
    BSIStateManagerModifierTypeInfo = (void*)str_BSIStateManagerModifier_2;
    DAT_143267338 = (void*)str_BSIStateManagerModifier_3;
    DAT_143267340 = (void*)BSIStateManagerModifier_BSIStateManagerModifier_IfNotNull;
    DAT_143267348 = (void*)sub_140bb0190;
    DAT_143267358 = 0x80;
    return r;
}
