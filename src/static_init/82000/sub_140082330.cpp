// name: StaticInit_BSFixedString_82330  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global with null descriptor, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec698[];
extern "C" void sub_14178b470();

extern "C" void sub_140082330() {
    static_object::String(BGSProcedureTyped_kProcedureActivateParamTypes_ProcedureTypeName, nullptr, sub_14178b470);
}
