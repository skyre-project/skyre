// name: InitHkbCharacterControlCommandTypeInfo  // src: GUESS (confidence: medium) (writes the class name string, negated name, two function pointers and size 0x20 into a type-info rec)
#include "global_names.h"  // global names
struct Opaque_1400ee470_r;
extern "C" void* GetGlobal_d2480();  // 1410d2480
extern "C" void hkbCharacterControlCommand_dtor_d0d90(char* a);  // 1410d0d90
extern "C" void sub_1410d0db0(char* a);
extern "C" void* DAT_143339130;
extern "C" void* DAT_143339110;
extern "C" void* DAT_143339118;
extern "C" void* DAT_143339120;
extern "C" void* DAT_143339128;
extern "C" long long DAT_143339138;

// Initializes the hkbCharacterControlCommand type-info record (name, negated name, two fn ptrs, factory result, size 0x20).
extern "C" void* sub_1400ee470() {
    Opaque_1400ee470_r* r = (Opaque_1400ee470_r*)(GetGlobal_d2480());
    DAT_143339130 = r;
    hkbCharacterControlCommandTypeInfo = (void*)"hkbCharacterControlCommand";
    DAT_143339118 = (void*)"!hkbCharacterControlCommand";
    DAT_143339120 = (void*)hkbCharacterControlCommand_dtor_d0d90;
    DAT_143339128 = (void*)sub_1410d0db0;
    DAT_143339138 = 0x20;
    return r;
}
