// name: FixedString_empty_state_Init  // src: EXE (constructs the BSFixedString at 1433d39a0 from "<empty state>")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d39a0[];
extern "C" void FixedString_empty_state_AtExit() throw(...);

extern "C" void sub_1400fe3c0() {
    static_object::StringNoexcept(g_strEmptyState, "<empty state>", FixedString_empty_state_AtExit);
}
