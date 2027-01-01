// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global with null descriptor, then registers its atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec958[];
extern "C" void sub_14178ba00();

extern "C" void sub_140084910() {
    static_object::String(BGSProcedureTyped_BGSProcedureBase_kProcedureSleepParamTypes_ProcedureTypeName, nullptr, sub_14178ba00);
}
