// name: InitStaticGlobalsAndRegisterDtor  // src: GUESS (confidence: medium) (runs two init helpers on adjacent globals, then atexit registers a dtor stub)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e76f0[];
extern "C" void BSTArray_dtor_8a250();  // 14178a250

extern "C" void sub_140080790() {
    static_object::Array(g_BSGraphics_ShutdownPerThreadState_BSTArrayHeapAllocator, BSTArray_dtor_8a250);
}
