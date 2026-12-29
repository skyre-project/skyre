// name: InitInputEventSinkGlobal  // src: GUESS (confidence: low) (releases the old global object if bit 6 is set, then stores and returns a vtable address)
// sub_1417acdd0: conditionally tears down the BSTEventSink<InputEvent*> global (bit 6 of DAT_1420bc748), then publishes its vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" unsigned int DAT_1420bc748;
extern "C" void* DAT_1420bc740;
extern "C" void* DAT_1420bc750;
extern "C" void* DAT_1420bc728;
extern "C" char DAT_14190d2a8[];

extern "C" void** sub_1417acdd0() {
  try {
    if (((DAT_1420bc748 >> 6) & 1) != 0) {
      GFxValue_ObjectInterface_ObjectRelease((void*)DAT_1420bc740, (char*)&DAT_1420bc740, (int*)DAT_1420bc750);
      DAT_1420bc740 = 0;
    }
  } catch (...) {
    throw;
  }
  g_JournalInputMapping_RemapHandler = (void*)BSTEventSink_InputEvent_Ptr_vftable;
  return (void**)BSTEventSink_InputEvent_Ptr_vftable;
}
