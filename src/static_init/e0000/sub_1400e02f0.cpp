#include "global_names.h"
// name: hkpLinMotorConstraintAtom_RegisterType  // src: GUESS (confidence: medium) (static init passes the "hkpLinMotorConstraintAtom" string and size 0x18 to a type-registration call)
// sub_1400e02f0: registers "hkpLinMotorConstraintAtom" type via sub_140ab1660 (14-arg call, returns its result)
extern "C" long long hkClass_ctor(void* a1, const char* name, void* a3, int size,
                                   void* a5, int a6, void* a7, int a8,
                                   void* a9, int a10, void* a11, void* a12,
                                   int a13, int a14);
extern "C" char DAT_143270f20[];
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0fab0[];
extern "C" char DAT_141a0db00[];

extern "C" long long sub_1400e02f0() {
    return hkClass_ctor(DAT_143270f20, (const char*)str_hkpLinMotorConstraintAtom, DAT_143270c50, 0x18,
                         (void*)0, 0, (void*)0, 0,
                         (void*)DAT_141a0db00, 6, (void*)0, (void*)0,
                         0, 0);
}
