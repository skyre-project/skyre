// name: InitGlobalAutoResetEvent  // src: GUESS (confidence: medium) (CreateEventA0,0,0,0 stored in a global, then atexit registers its destructor)
// Static-initializer thunk: global = CreateEventA(NULL, manualReset=0, initial=FALSE, NULL) via the
// import table; atexit(dtor).  VA 0x1400a77c0, 43 bytes.  Build: plain (no EH frame in retail).
#include "global_names.h"  // global names
extern "C" int atexit(void (*)());
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* attrs, int manualReset, int initial, const char* name);
extern "C" void dtor_14179d3d0();
extern "C" void* DAT_14324e9d0;

extern "C" void sub_1400a77c0() {
  LowListIndex_EndEvent = CreateEventA(0, 0, 0, 0);
  atexit(dtor_14179d3d0);
}
