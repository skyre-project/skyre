// name: StaticInit_BSFixedString_NullDesc  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global with null desc, then atexit-registers its destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec890[];
extern "C" void sub_14178b7f0();

extern "C" void sub_140083b20() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureUnlockParamTypes_ProcedureTypeName, nullptr, sub_14178b7f0);
}
