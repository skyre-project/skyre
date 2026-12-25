// name: InitScenePhaseResultsCallBack  // src: GUESS (confidence: medium) (static initializer storing a callback vtable into a global, then calling two registration-style func)
// sub_14174b790: stores ScenePhaseResultsCallBack vtable into DAT_1431e03a0 and calls sub_1402feb00/sub_1402fe9d0 on it.
#include "global_names.h"  // global names
extern "C" void REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(void** a);  // 1402feb00
extern "C" void REFREventCallbacks_IEventCallbackFactory_dtor(void** a);  // 1402fe9d0
extern "C" char DAT_141859bb0[];
extern "C" void* DAT_1431e03a0;

extern "C" void sub_14174b790() {
    try {
        DAT_1431e03a0 = (void*)REFREventCallbacks_ConcreteEventCallbackFactory_ScenePhaseResultsCallBack_vftable;
        REFREventCallbacks_IEventCallbackFactory_UnregisterFactory((void**)&DAT_1431e03a0);
        REFREventCallbacks_IEventCallbackFactory_dtor((void**)&DAT_1431e03a0);
    } catch (...) {
        throw;
    }
}
