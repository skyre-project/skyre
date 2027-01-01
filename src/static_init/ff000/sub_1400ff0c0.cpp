// name: StaticInit_LinkerProcessor_BSFixedString_1433d3b50  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417c0ac0; used by BSScript::LinkerProcessor::LoadAndLinkClass sub_1414dece0)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3b50[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417c0ac0();

extern "C" void sub_1400ff0c0() {
    static_object::StringNoexcept(sEmptyStateNameC_3, str_Empty_19, sub_1417c0ac0);
}
