// name: StaticInit_BSFixedString_1431ec840  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b750; used by BGSProcedureHoldPosition::InitSDM sub_140474160)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec840[];
extern "C" void sub_14178b750();

extern "C" void sub_140083780() {
    static_object::String(BGSProcedureTyped_kProcedureHoldPositionParamTypes_ProcedureTypeName, nullptr, sub_14178b750);
}
