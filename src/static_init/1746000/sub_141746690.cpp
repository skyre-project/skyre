// name: RegisterStaticInitializer_1746690  // src: GUESS (confidence: low) (static_init folder; passes a global object, a nullsub callback and true to a registrar, returns its )
// sub_141746690: forwards &DAT_14207aec8, nullsub_61 and bool true to sub_14027a770; returns its result.
#include "global_names.h"  // global names
extern "C" long long ClearElementArray_7a770(void*, void (*)(void), bool);  // 14027a770
extern "C" char DAT_14207aec8[];
extern "C" void EmptyFunction_7adf0();  // 14027adf0

extern "C" long long sub_141746690() {
  try {
    return ClearElementArray_7a770(g_TESObjectACTI_LoadActivatorData_data, EmptyFunction_7adf0, true);
  } catch (...) {
    throw;
  }
}
