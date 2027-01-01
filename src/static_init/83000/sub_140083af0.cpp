// name: StaticInit_BSFixedString_83000  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global with null descriptor, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec888[];
extern "C" void sub_14178b7e0();

extern "C" void sub_140083af0() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureLockParamTypes_ProcedureTypeName, nullptr, sub_14178b7e0);
}
