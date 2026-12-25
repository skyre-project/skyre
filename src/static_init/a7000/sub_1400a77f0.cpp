// name: `dynamic initializer for 'LowListIndex::StartEvent''  // src: FO4_PDB (`dynamic initializer for 'LowListIndex::StartEvent'', exact hash of the masked bytes, unique on both sides)
// Static-initializer thunk: global = CreateEventA(NULL, manualReset=1, initial=FALSE, NULL) via the
// import table; atexit(dtor).  VA 0x1400a77f0, 45 bytes.  Build: plain (no EH frame in retail).
#include "global_names.h"  // global names
extern "C" int atexit(void (*)());
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* attrs, int manualReset, int initial, const char* name);
extern "C" void dtor_14179d3e0();
extern "C" void* DAT_14324e9c8;

extern "C" void sub_1400a77f0() {
  LowListIndex_StartEvent = CreateEventA(0, 1, 0, 0);
  atexit(dtor_14179d3e0);
}
