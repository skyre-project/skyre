// name: InitSceneResultsCallBackFactory  // src: GUESS (confidence: medium) (stores a vtable into a global, calls two init routines on it, no other logic)
// Stores SceneResultsCallBack factory vtable into global, runs init, returns sub_1402fe9d0(&global).
#include "global_names.h"  // global names
extern "C" void* DAT_141858bc0[];
extern "C" void* DAT_1431e02b0;
extern "C" void REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(void** a);  // 1402feb00
extern "C" void REFREventCallbacks_IEventCallbackFactory_dtor(void** a);  // 1402fe9d0

extern "C" void sub_14174b6f0(void) {
    try {
        DAT_1431e02b0 = (void*)REFREventCallbacks_ConcreteEventCallbackFactory_SceneResultsCallBack_vftable;
        REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(&DAT_1431e02b0);
        REFREventCallbacks_IEventCallbackFactory_dtor(&DAT_1431e02b0);
    } catch (...) {
        throw;
    }
}
