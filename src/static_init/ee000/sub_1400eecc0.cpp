// name: hkbSetLocalTimeOfClipGeneratorCommand_InitTypeInfo  // src: GUESS (confidence: medium) (writes a type-info record name strings, two handlers, size 0x20 into static DAT slots)
// sub_1400eecc0: registers hkbSetLocalTimeOfClipGeneratorCommand type-info record (6 slots, size 0x20).
#include "global_names.h"  // global names
struct Opaque_1400eecc0_r;
extern "C" void* GetGlobal_d2550();  // 1410d2550
extern "C" void hkbSetLocalTimeOfClipGeneratorCommand_dtor_d0e20(char* a);  // 1410d0e20
extern "C" void sub_1410d0e40(char* a);
extern "C" char str_141a95bf0[];
extern "C" char str_141a95c18[];
extern "C" void* DAT_1433392b0;
extern "C" void* DAT_143339290;
extern "C" void* DAT_143339298;
extern "C" void* DAT_1433392a0;
extern "C" void* DAT_1433392a8;
extern "C" long long DAT_1433392b8;

extern "C" void* sub_1400eecc0() {
    Opaque_1400eecc0_r* r = (Opaque_1400eecc0_r*)(GetGlobal_d2550());
    DAT_1433392b0 = r;
    hkbSetLocalTimeOfClipGeneratorCommandTypeInfo = (void*)str_hkbSetLocalTimeOfClipGeneratorCommand;
    DAT_143339298 = (void*)str_hkbSetLocalTimeOfClipGeneratorCommand_2;
    DAT_1433392a0 = (void*)hkbSetLocalTimeOfClipGeneratorCommand_dtor_d0e20;
    DAT_1433392a8 = (void*)sub_1410d0e40;
    DAT_1433392b8 = 0x20;
    return r;
}
