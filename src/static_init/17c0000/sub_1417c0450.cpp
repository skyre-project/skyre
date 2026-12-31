// name: ReleaseGlobalScriptObject  // src: GUESS (confidence: low) (DecRef check, then Dtor, then MemoryManager OneTimeInit and Deallocate on a global pointer; looks li)
// sub_1417c0450: conditional one-time init of the MM singleton with a pointer global.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Rec;
extern "C" void* DAT_1433d3798;
extern "C" void BSScript_Object_Dtor(Rec* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(char* self);  // 14148ef60

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1417c0450() {
  try {
    void* scriptRef = g_BSScript_Variable_AsObjectReference_data;
    if (scriptRef && !BSScript_Object_DecRef((char*)scriptRef)) {
      BSScript_Object_Dtor((Rec*)scriptRef);
      MemoryManager::Instance().Deallocate(scriptRef, false);
    }
  } catch (...) {
    throw;
  }
}
