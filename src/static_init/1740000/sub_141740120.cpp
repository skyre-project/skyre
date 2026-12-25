// name: AtExit_ClearArchiveEntries_142077e40  // src: GUESS (confidence: medium) (exit handler: releases and clears the entries of the global that the archive registration listeners fill)
// sub_141740120: calls sub_1401c56f0(&unk_142077E40, &desc_1401c8180, true) under a -2 EH frame.
#include "global_names.h"  // global names
extern "C" void ReleaseAndClearEntries(void*, void*, bool);  // 1401c56f0
extern "C" void EmptyFunction_c8180();   // a code address (was DAT_1401c8180, a zero data stub)
extern "C" char DAT_142077e40[];

extern "C" void sub_141740120() {
  try {
    ReleaseAndClearEntries(g_ClearArchiveRegistrationListener_ProcessEvent_data, ((char*)&EmptyFunction_c8180), true);
  } catch (...) {
    throw;
  }
}
