// name: StaticInit_RegisterThunk  // src: GUESS (confidence: low) (static-init folder; forwards a global object, code address and true to one registration call)
// Thunk: calls sub_1403f37e0(&DAT_14209deb0, ((char*)&sub_1403f47f0), true) and returns its result.
#include "global_names.h"  // global names
extern "C" void* sub_1403f37e0(void* a, void* b, bool c);
extern "C" char DAT_14209deb0[];
extern "C" void EmptyFunction_f47f0();   // a code address (was DAT_1403f47f0, a zero data stub)

extern "C" void* sub_14174cf80() {
  try {
    return sub_1403f37e0(TESTopicInfo_AllPromptMap, ((char*)&EmptyFunction_f47f0), true);
  } catch (...) {
    throw;
  }
}
