// name: InitGlobal_BSFixedString  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on global DAT_1431ec7c8, then registers atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec7c8[];
extern "C" void sub_14178b670();

extern "C" void sub_1400830d0() {
    static_object::String(BGSProcedureTyped_kProcedureFlightGrabParamTypes_ProcedureTypeName, nullptr, sub_14178b670);
}
