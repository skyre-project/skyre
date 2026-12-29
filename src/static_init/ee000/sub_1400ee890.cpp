// name: hkbEventRaisedInfo_InitTypeInfo  // src: GUESS (confidence: medium) (fills type-info record with names, fn ptrs, size 0x30; static init pattern)
// sub_1400ee890: init hkbEventRaisedInfo type-info record (names, fn ptrs, size 0x30)
#include "global_names.h"  // global names
struct Opaque_1400ee890_r;
extern "C" void* hkbEventRaisedInfo_getVtable(void);  // 1410d24e0
extern "C" void hkbEventRaisedInfo_dtor_d10a0(char* a);  // 1410d10a0
extern "C" void sub_1410d10c0(char* a);
extern "C" char str_141a95e10[];
extern "C" char str_141a95e28[];
extern "C" void* DAT_143339760;
extern "C" void* DAT_143339768;
extern "C" void* DAT_143339770;
extern "C" void* DAT_143339778;
extern "C" void* DAT_143339780;
extern "C" long long DAT_143339788;

extern "C" void* sub_1400ee890() {
    Opaque_1400ee890_r* r = (Opaque_1400ee890_r*)(hkbEventRaisedInfo_getVtable());
    DAT_143339780 = r;
    hkbEventRaisedInfoTypeInfo = (void*)str_hkbEventRaisedInfo;
    DAT_143339768 = (void*)str_hkbEventRaisedInfo_2;
    DAT_143339770 = (void*)hkbEventRaisedInfo_dtor_d10a0;
    DAT_143339778 = (void*)sub_1410d10c0;
    DAT_143339788 = 0x30;
    return r;
}
