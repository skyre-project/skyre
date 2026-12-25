// name: StaticInit_TutorialMenu_BSTArray_143258a98  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size; used by TutorialMenu::OpenTutorialMenu sub_140987240)
// sub_1400be210 -- static-initializer thunk: two guarded ctors then atexit(dtor_1417a9f10).
// VA 0x1400be210, size 55.  Template family m46d-ctor2.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayHeapAllocator_ctor(void* obj);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* obj);  // 140ce0970
extern "C" void dtor_1417a9f10(void);
extern "C" char DAT_143258a98[];
extern "C" char DAT_143258aa8[];

extern "C" void sub_1400be210(void) {
  try { BSTArrayHeapAllocator_ctor(TutorialMenu_TutorialsShownA); } catch (...) { throw; }
  try { BSTArrayBase_ctor(g_TutorialMenu_BSTArrayBase); } catch (...) { throw; }
  atexit((void (*)(void))dtor_1417a9f10);
}
