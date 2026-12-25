// name: StaticInit_ac5d0  // src: GUESS (confidence: low) (calls init on global DAT_1420b93e8 then registers atexit dtor; a generic static-initializer thunk)
// sub_1400ac5d0 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_ctor(void* obj);  // 140ce0970
extern "C" void dtor_1417a05c0(void);
extern "C" char DAT_1420b93e8[];

extern "C" void sub_1400ac5d0(void) {
  BSTArrayBase_ctor(g_BSRagdollContactListenerModifierInterface_ModifyListenerAttachmentImpl_BSTArrayBase);
  atexit((void(*)(void))dtor_1417a05c0);
}
