// name: StaticInit_BSFixedString_1431EC870  // src: GUESS (confidence: low) (null-desc call into BSFixedString ctor on global, then atexit dtor registration)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec870[];
extern "C" void sub_14178b7b0();

extern "C" void sub_1400839c0() {
    static_object::String(BGSProcedureTyped_kProcedureKeepAnEyeOnParamTypes_ProcedureTypeName, nullptr, sub_14178b7b0);
}
