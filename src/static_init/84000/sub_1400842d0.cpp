// name: StaticInit_BSFixedString_1431ec910  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b960; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec910[];
extern "C" void sub_14178b960();

extern "C" void sub_1400842d0() {
    static_object::String(BGSTypedItem_BGSProcedureSandboxExecState_IProcedureTreeExecState_TypeName, nullptr, sub_14178b960);
}
