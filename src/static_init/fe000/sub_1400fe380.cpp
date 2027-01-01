// name: StaticInit_EmptyBSFixedString  // src: GUESS (confidence: medium) (constructs BSFixedString"" into global DAT_1433d3988 and registers atexit release)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3988[];
extern "C" void ReleaseStaticBSFixedString_AtExit() throw(...);

extern "C" void sub_1400fe380() {
    static_object::StringNoexcept(g_BSScript_CompiledScriptLoader_BSFixedString, "", ReleaseStaticBSFixedString_AtExit);
}
