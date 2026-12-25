// name: BSTEventSink<Bounty::Event>_InitSingleton  // src: GUESS (confidence: low) (what the code does; see the comment below)
// BSTEventSink<Bounty::Event> singleton init: run ctor helper, set vtable slot, return vtable.
#include "global_names.h"  // global names
extern "C" void BSTHashMap_dtor_2bf20(void*);  // 14062bf20
extern "C" char DAT_1420b65c0[];
extern "C" void* DAT_1420b65b0;
extern "C" char DAT_141915850[];

extern "C" void** sub_141797e00() {
  BSTHashMap_dtor_2bf20(g_InitGlobalSubsystems_data);
  g_BountyToMiscStatHandler = (void*)BSTEventSink_Bounty_Event_vftable;
  return (void**)BSTEventSink_Bounty_Event_vftable;
}
