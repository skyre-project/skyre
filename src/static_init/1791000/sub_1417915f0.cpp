// name: StaticInit_RegisterGlobals_1791000  // src: GUESS (confidence: low) (two global slots passed to one helper, second as tail call, no other logic)
// sub_1417915f0: static-init thunk; calls sub_14010d6a0 on two global slots (second as tail call)
#include "global_names.h"  // global names
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" char DAT_143210f00[];
extern "C" char DAT_143210ee8[];

extern "C" void sub_1417915f0() {
    FreeBlockAndNull((void**)g_UnregisterNamedEntry_data);
    FreeBlockAndNull((void**)g_StaticInit_NameTable_data);
}
