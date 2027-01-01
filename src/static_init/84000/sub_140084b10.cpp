// name: StaticInit_BSFixedString_1431ec9c0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178ba80; used by ShutdownFormSingletons sub_14048ca40)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ec9c0[];
extern "C" void sub_14178ba80();

extern "C" void sub_140084b10() {
    static_object::String(BGSTypedItem_BGSProcedureTreeRandom_BGSProcedureTreeBranch_TypeName, nullptr, sub_14178ba80);
}
