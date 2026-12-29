// name: hkbAuxiliaryNodeInfo_RegisterTypeInfo  // src: GUESS (confidence: medium) (fills a static type-info record with name strings, two function pointers, a factory result, and size)
// sub_1400edf00: registers hkbAuxiliaryNodeInfo type-info record (name, !name, fn ptrs, factory result, size 0x30)
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1400edf00_result;
extern "C" void* hkbAuxiliaryNodeInfo_getVtable();  // 1410d23c0
extern "C" void hkbAuxiliaryNodeInfo_dtor_d1130(char* a);  // 1410d1130
extern "C" void sub_1410d1150(char* a);
extern "C" char str_141a95ed8[];
extern "C" char DAT_141a95ef0[];
extern "C" void* DAT_143339900;
extern "C" void* DAT_1433398e0;
extern "C" void* DAT_1433398e8;
extern "C" void* DAT_1433398f0;
extern "C" void* DAT_1433398f8;
extern "C" long long DAT_143339908;

extern "C" void* sub_1400edf00() {
    Opaque_1400edf00_result* result = (Opaque_1400edf00_result*)(hkbAuxiliaryNodeInfo_getVtable());
    DAT_143339900 = result;
    hkbAuxiliaryNodeInfoTypeInfo = (void*)str_hkbAuxiliaryNodeInfo;
    DAT_1433398e8 = (void*)str_hkbAuxiliaryNodeInfo_2;
    DAT_1433398f0 = (void*)hkbAuxiliaryNodeInfo_dtor_d1130;
    DAT_1433398f8 = (void*)sub_1410d1150;
    DAT_143339908 = 0x30;
    return result;
}
