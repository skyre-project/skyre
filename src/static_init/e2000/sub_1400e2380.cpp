// name: hkxMaterialShader::RegisterTypeInfo  // src: GUESS (confidence: medium) (static init that tail-calls a type-descriptor registrar with a name string; comment says it register)
// sub_1400e2380: registers the hkxMaterialShader type descriptor (tail-calls sub_140ab1660 with 14 args).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a1, const char* name, void* a3, int a4,
                                   void* s20, int s28, void* s30, int s38, void* s40,
                                   int s48, void* s50, void* s58, int s60, int s68);
extern "C" char DAT_143272570[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a13270[];
extern "C" char DAT_1420c7df0[];
extern "C" char str_141a15730[];

extern "C" long long sub_1400e2380() {
    return hkClass_ctor(DAT_143272570, (const char*)str_hkxMaterialShader, hkReferencedObjectClass, 0x48,
                         (void*)0, 0, (void*)DAT_141a13270, 1, (void*)DAT_1420c7df0,
                         6, (void*)0, (void*)0, 0, 1);
}
