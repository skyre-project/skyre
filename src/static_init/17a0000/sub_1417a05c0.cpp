// name: StaticDeinit_17a05c0  // src: GUESS (confidence: low) (static-dtor thunk; frees global A with freeMem=true, then calls a routine on global B)
// sub_1417a05c0: static-dtor thunk; releases global A (freeMem=true), then calls routine on global B.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void sub_1407dcff0(int* self, bool freeMem);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char DAT_1420b8bc0[];
extern "C" char DAT_1420b93e8[];

extern "C" void sub_1417a05c0() throw(...) {
    try {
        sub_1407dcff0((int*)g_BSRagdollContactListenerModifierInterface_data, true);
        BSTArrayBase_dtor_e0ca0(g_BSRagdollContactListenerModifierInterface_ModifyListenerAttachmentImpl_BSTArrayBase);
    } catch (...) {
        throw;
    }
}
