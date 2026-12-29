// name: hkxMaterialShader_InitTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with name strings, two function pointers, size 0x48, and returns the sub_14)
// Initializes the hkxMaterialShader type-info record and returns the sub_140c496f0 result.
#include "global_names.h"  // global names
struct Opaque_1400e24d0_result;
extern "C" void* hkxMaterialShader_getVtable();  // 140c496f0
extern "C" char* hkxMaterialShader_finishLoadedObject(char* p, unsigned int v);  // 140c473f0
extern "C" void sub_140c47450(char* a);
extern "C" char str_141a15730[];
extern "C" char str_141a15748[];
extern "C" void* DAT_1432725e0;
extern "C" void* DAT_1432725c0;
extern "C" void* DAT_1432725c8;
extern "C" void* DAT_1432725d0;
extern "C" void* DAT_1432725d8;
extern "C" long long DAT_1432725e8;

extern "C" void* sub_1400e24d0() {
    Opaque_1400e24d0_result* result = (Opaque_1400e24d0_result*)(hkxMaterialShader_getVtable());
    DAT_1432725e0 = result;
    hkxMaterialShaderTypeInfo = (void*)str_hkxMaterialShader;
    DAT_1432725c8 = (void*)str_hkxMaterialShader_2;
    DAT_1432725d0 = (void*)hkxMaterialShader_finishLoadedObject;
    DAT_1432725d8 = (void*)sub_140c47450;
    DAT_1432725e8 = 0x48;
    return result;
}
