// name: StaticInit_BSFixedStringGlobal  // src: GUESS (confidence: medium) (constructs global DAT_1431ec950 via BSFixedString ctor with null desc, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec950[];
extern "C" void sub_14178b9f0();

extern "C" void sub_1400848e0() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureSitParamTypes_ProcedureTypeName, nullptr, sub_14178b9f0);
}
