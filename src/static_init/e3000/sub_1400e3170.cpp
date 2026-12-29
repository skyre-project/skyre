// name: hkxTriangleSelectionChannel_InitTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with name strings, two function pointers, size 0x20; static init folder)
// Initializes the hkxTriangleSelectionChannel type-info record (name, "!"-name, fn ptrs, size 0x20).
#include "global_names.h"  // global names
struct Opaque_1400e3170_result;
extern "C" void* GetGlobal_49950();  // 140c49950
extern "C" void hkxTriangleSelectionChannel_dtor_475c0(char* a);  // 140c475c0
extern "C" void sub_140c475e0(char* a);
extern "C" char str_141a15898[];
extern "C" char str_141a158b8[];
extern "C" void* DAT_143272840;
extern "C" void* DAT_143272848;
extern "C" void* DAT_143272850;
extern "C" void* DAT_143272858;
extern "C" void* DAT_143272860;
extern "C" unsigned long long DAT_143272868;

extern "C" void* sub_1400e3170() {
    Opaque_1400e3170_result* result = (Opaque_1400e3170_result*)(GetGlobal_49950());
    DAT_143272860 = result;
    hkxTriangleSelectionChannelTypeInfo = (void*)str_hkxTriangleSelectionChannel;
    DAT_143272848 = (void*)str_hkxTriangleSelectionChannel_2;
    DAT_143272850 = (void*)hkxTriangleSelectionChannel_dtor_475c0;
    DAT_143272858 = (void*)sub_140c475e0;
    DAT_143272868 = 0x20;
    return result;
}
