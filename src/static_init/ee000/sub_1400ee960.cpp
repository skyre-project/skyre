// name: hkbLinkedSymbolInfo_InitTypeInfo  // src: GUESS (confidence: medium) (fills six type-info slots with name strings, callbacks and size 0x30, returns slot[4])
// sub_1400ee960: static-init thunk filling the hkbLinkedSymbolInfo type-info record (6 slots), returns slot[4].
#include "global_names.h"  // global names
struct Opaque_1400ee960_r;
extern "C" void* GetGlobal_d2510();  // 1410d2510
extern "C" void hkbLinkedSymbolInfo_dtor_d1100(char* a);  // 1410d1100
extern "C" void sub_1410d1120(char* a);
extern "C" char str_141a95e70[];
extern "C" char str_141a95e88[];
extern "C" void* DAT_143339880;
extern "C" void* DAT_143339860;
extern "C" void* DAT_143339868;
extern "C" void* DAT_143339870;
extern "C" void* DAT_143339878;
extern "C" long long DAT_143339888;

extern "C" void* sub_1400ee960() {
    Opaque_1400ee960_r* r = (Opaque_1400ee960_r*)(GetGlobal_d2510());
    DAT_143339880 = r;
    hkbLinkedSymbolInfoTypeInfo = (void*)str_hkbLinkedSymbolInfo;
    DAT_143339868 = (void*)str_hkbLinkedSymbolInfo_2;
    DAT_143339870 = (void*)hkbLinkedSymbolInfo_dtor_d1100;
    DAT_143339878 = (void*)sub_1410d1120;
    DAT_143339888 = 0x30;
    return r;
}
