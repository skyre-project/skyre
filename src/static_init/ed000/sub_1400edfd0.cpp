// name: InitHkbBehaviorEventsInfoTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with name strings, function pointers, and size 0x30 in static_init)
// sub_1400edfd0: init hkbBehaviorEventsInfo type-info record (name, !name, fn ptrs, result, size 0x30)
#include "global_names.h"  // global names
struct Opaque_1400edfd0_r;
extern "C" void* GetGlobal_d23f0();  // 1410d23f0
extern "C" void hkbBehaviorEventsInfo_dtor_d1070(char* a);  // 1410d1070
extern "C" void sub_1410d1090(char* a);
extern "C" char DAT_141a95de0[];
extern "C" char str_141a95df8[];
extern "C" void* DAT_143339700;
extern "C" void* DAT_1433396e0;
extern "C" void* DAT_1433396e8;
extern "C" void* DAT_1433396f0;
extern "C" void* DAT_1433396f8;
extern "C" long long DAT_143339708;

extern "C" void* sub_1400edfd0() {
    Opaque_1400edfd0_r* r = (Opaque_1400edfd0_r*)(GetGlobal_d23f0());
    DAT_143339700 = r;
    hkbBehaviorEventsInfoTypeInfo = (void*)str_hkbBehaviorEventsInfo;
    DAT_1433396e8 = (void*)str_hkbBehaviorEventsInfo_2;
    DAT_1433396f0 = (void*)hkbBehaviorEventsInfo_dtor_d1070;
    DAT_1433396f8 = (void*)sub_1410d1090;
    DAT_143339708 = 0x30;
    return r;
}
