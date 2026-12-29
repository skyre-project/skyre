// name: InitHkbSetWordVariableCommandTypeInfo  // src: GUESS (confidence: medium) (fills six static type-info slots name strings, two function pointers, size 0x40 and returns the regi)
// sub_1400eee70: initialises the hkbSetWordVariableCommand type-info record (6 slots), returns slot 4.
#include "global_names.h"  // global names
struct Opaque_1400eee70_result;
extern "C" void* GetGlobal_d25a0();  // 1410d25a0
extern "C" void hkbSetWordVariableCommand_dtor_d0df0(char* a);  // 1410d0df0
extern "C" void sub_1410d0e10(char* a);
extern "C" char str_141a95bb0[];
extern "C" char str_141a95bd0[];
extern "C" void* DAT_143339230;
extern "C" void* DAT_143339210;
extern "C" void* DAT_143339218;
extern "C" void* DAT_143339220;
extern "C" void* DAT_143339228;
extern "C" long long DAT_143339238;

extern "C" void* sub_1400eee70() {
    Opaque_1400eee70_result* result = (Opaque_1400eee70_result*)(GetGlobal_d25a0());
    DAT_143339230 = result;
    hkbSetWordVariableCommandTypeInfo = str_hkbSetWordVariableCommand;
    DAT_143339218 = str_hkbSetWordVariableCommand_2;
    DAT_143339220 = (void*)hkbSetWordVariableCommand_dtor_d0df0;
    DAT_143339228 = (void*)sub_1410d0e10;
    DAT_143339238 = 0x40;
    return result;
}
