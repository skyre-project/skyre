// name: StaticInit_EmptyBSFixedString  // src: GUESS (confidence: medium) (constructs BSFixedString"" into global DAT_1433d3988 and registers atexit release)
// sub_1400fe380 -- static initialiser: qword_1433D3988 = BSFixedString("") (the empty-state name, compared by Load for every
// state name); registers the release at exit. Must run before CompiledScriptLoader::Load.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void ReleaseStaticBSFixedString_AtExit(void);  // 1417c0750
extern "C" char DAT_1433d3988[];

extern "C" void sub_1400fe380(void) {
  try {
    BSFixedString_ctor_b0f90(g_BSScript_CompiledScriptLoader_BSFixedString, "");
  } catch (...) {
    throw;
  }
  atexit(ReleaseStaticBSFixedString_AtExit);
}
