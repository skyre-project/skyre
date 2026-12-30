// name: hkxScene::InitTypeInfo  // src: GUESS (confidence: medium) (fills name, !name, two fn ptrs and size 0xE0 for hkxScene type record)
// sub_1400e2af0: init type-info record for "hkxScene" (name, !name, 2 fn ptrs, f(), size 0xE0)
#include "global_names.h"  // global names
struct Opaque_1400e2af0_result;
extern "C" void* hkxScene_getVtable();  // 140c49840
extern "C" char* hkxScene_finishLoadedObject(char* scene, int a2);  // 140c47950
extern "C" void sub_140c479a0(char* a);
extern "C" char str_141a15cc0[];
extern "C" char str_141a15cd0[];
extern "C" void* DAT_143272e30;
extern "C" void* DAT_143272e38;
extern "C" void* DAT_143272e40;
extern "C" void* DAT_143272e48;
extern "C" void* DAT_143272e50;
extern "C" long long DAT_143272e58;

extern "C" void* sub_1400e2af0() {
    Opaque_1400e2af0_result* result = (Opaque_1400e2af0_result*)(hkxScene_getVtable());
    DAT_143272e50 = result;
    hkxSceneTypeInfo = (void*)str_hkxScene;
    DAT_143272e38 = (void*)str_hkxScene_2;
    DAT_143272e40 = (void*)hkxScene_finishLoadedObject;
    DAT_143272e48 = (void*)sub_140c479a0;
    DAT_143272e58 = 0xe0;
    return result;
}
