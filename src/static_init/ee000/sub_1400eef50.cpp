// name: Register_hkbSimulationControlCommandType  // src: GUESS (confidence: medium) (static init fills a 6-slot type-info record name string, vtable-like callbacks, size 0x18 and return)
// sub_1400eef50: registers hkbSimulationControlCommand type-info record (6 slots), returns the call result.
#include "global_names.h"  // global names
struct Opaque_1400eef50_result;
extern "C" void* GetGlobal_d25b0();  // 1410d25b0
extern "C" void hkbSimulationControlCommand_dtor_d0d60(char* a);  // 1410d0d60
extern "C" void sub_1410d0d80(char* a);
extern "C" char DAT_141a95b00[];
extern "C" char str_141a95b20[];
extern "C" void* DAT_1433390b0;
extern "C" void* DAT_143339090;
extern "C" void* DAT_143339098;
extern "C" void* DAT_1433390a0;
extern "C" void* DAT_1433390a8;
extern "C" long long DAT_1433390b8;

extern "C" void* sub_1400eef50() {
    Opaque_1400eef50_result* result = (Opaque_1400eef50_result*)(GetGlobal_d25b0());
    DAT_1433390b0 = result;
    hkbSimulationControlCommandTypeInfo = (void*)str_hkbSimulationControlCommand;
    DAT_143339098 = (void*)str_hkbSimulationControlCommand_2;
    DAT_1433390a0 = (void*)hkbSimulationControlCommand_dtor_d0d60;
    DAT_1433390a8 = (void*)sub_1410d0d80;
    DAT_1433390b8 = 0x18;
    return result;
}
