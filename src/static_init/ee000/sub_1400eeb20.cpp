// name: hkbRaiseEventCommand_InitTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot type-info record with vtable-like function and data pointers, returns slot[4] from su)
// sub_1400eeb20: init hkbRaiseEventCommand type-info record (6 slots), slot[4] = sub_1410d2530()
#include "global_names.h"  // global names
struct Opaque_1400eeb20_result;
extern "C" void* GetGlobal_d2530();  // 1410d2530
extern "C" void hkbRaiseEventCommand_dtor_d0dc0(char* a);  // 1410d0dc0
extern "C" void sub_1410d0de0(char* a);
extern "C" char str_141a95b80[];
extern "C" char DAT_141a95b98[];
extern "C" void* DAT_143339190;
extern "C" void* DAT_143339198;
extern "C" void* DAT_1433391a0;
extern "C" void* DAT_1433391a8;
extern "C" void* DAT_1433391b0;
extern "C" long long DAT_1433391b8;

extern "C" void* sub_1400eeb20() {
    Opaque_1400eeb20_result* result = (Opaque_1400eeb20_result*)(GetGlobal_d2530());
    DAT_1433391b0 = result;
    hkbRaiseEventCommandTypeInfo = (void*)str_hkbRaiseEventCommand;
    DAT_143339198 = (void*)str_hkbRaiseEventCommand_2;
    DAT_1433391a0 = (void*)hkbRaiseEventCommand_dtor_d0dc0;
    DAT_1433391a8 = (void*)sub_1410d0de0;
    DAT_1433391b8 = 0x20;
    return result;
}
