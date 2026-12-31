// name: AtExit_EventSourceHolder_14219f250  // src: GUESS (confidence: medium) (exit handler: releases the members of the global event source holder that scenes, magic casters and Amiibo use)
// sub_14173f650 -- atexit destructor for the static object DAT_14219f250: tail-calls its dtor sub_1401b2da0(&DAT_14219f250).
#include "global_names.h"  // global names
extern "C" char DAT_14219f250[];
extern "C" void ScriptEventSourceHolder_dtor(void*);  // 1401b2da0
extern "C" void sub_14173f650() {
    ScriptEventSourceHolder_dtor(g_ScriptEventSourceHolder);
}
