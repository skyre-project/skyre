// name: BSComputeAddBoneAnimModifier_InitRTTI  // src: GUESS (confidence: medium) (fills a type-info record with name strings, fn pointers, and size 0xA0; no callers)
// Initializes the BSComputeAddBoneAnimModifier type-info record (names, fn ptrs, size 0xA0).
#include "global_names.h"  // global names
struct Opaque_1400dc7e0_result;
extern "C" void* BSComputeAddBoneAnimModifier_getVtable();  // 140bb0200
extern "C" void ConstructObject_IfNotNull(char* a);  // 140bafd90
extern "C" void sub_140bafda0(char* a);
extern "C" char str_141a004a8[];
extern "C" char str_141a00670[];
extern "C" void* DAT_1432668f0;
extern "C" void* DAT_1432668f8;
extern "C" void* DAT_143266900;
extern "C" void* DAT_143266908;
extern "C" void* DAT_143266910;
extern "C" long long DAT_143266918;

extern "C" void* sub_1400dc7e0() {
    Opaque_1400dc7e0_result* result = (Opaque_1400dc7e0_result*)(BSComputeAddBoneAnimModifier_getVtable());
    DAT_143266910 = result;
    BSComputeAddBoneAnimModifierTypeInfo = (void*)str_BSComputeAddBoneAnimModifier;
    DAT_1432668f8 = (void*)str_BSComputeAddBoneAnimModifier_2;
    DAT_143266900 = (void*)ConstructObject_IfNotNull;
    DAT_143266908 = (void*)sub_140bafda0;
    DAT_143266918 = 0xA0;
    return result;
}
