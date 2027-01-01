// name: StaticInit_BaseAndReservedArray  // src: GUESS (confidence: medium) (constructs global at 0x143244cd8, reserves 4x8-byte array slots at 0x143244ce8 via functor, register)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143244cd8[];
extern "C" void BSTArray_dtor_9ac40();  // 14179ac40

extern "C" void sub_1400a47f0() {
    static_object::ReservedArray(g_ActivateChoiceMenuCallbackFunctor_Run_data, 4, 0x8, BSTArray_dtor_9ac40);
}
