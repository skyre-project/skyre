// name: hkbCameraShakeEventPayload_InitTypeInfo  // src: GUESS (confidence: medium) (static init stores type-info record fields name strings, size 0x18, function pointers and returns su)
// Initializes the hkbCameraShakeEventPayload type-info record; returns sub_1410d2420() result.
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1400ee2c0_result;

extern "C" void* GetGlobal_d2420();  // 1410d2420
extern "C" void hkbCameraShakeEventPayload_dtor_d0b50(char* a);  // 1410d0b50
extern "C" void sub_1410d0b70(char* a);
extern "C" char str_141a95740[];
extern "C" char str_141a95760[];
extern "C" void* DAT_143338ea0;
extern "C" void* DAT_143338e80;
extern "C" void* DAT_143338e88;
extern "C" void* DAT_143338e90;
extern "C" void* DAT_143338e98;
extern "C" long long DAT_143338ea8;

extern "C" void* sub_1400ee2c0() {
    Opaque_1400ee2c0_result* result = (Opaque_1400ee2c0_result*)(GetGlobal_d2420());
    DAT_143338ea0 = result;
    hkbCameraShakeEventPayloadTypeInfo = (void*)str_hkbCameraShakeEventPayload;
    DAT_143338e88 = (void*)str_hkbCameraShakeEventPayload_2;
    DAT_143338e90 = (void*)hkbCameraShakeEventPayload_dtor_d0b50;
    DAT_143338e98 = (void*)sub_1410d0b70;
    DAT_143338ea8 = 0x18;
    return result;
}
