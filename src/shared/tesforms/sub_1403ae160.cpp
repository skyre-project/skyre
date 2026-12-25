// name: REFREventCallbacks::ConcreteEventCallbackFactory<`anonymous namespace'::ScenePhaseResultsCallBack>::~ConcreteEventCallbackFactory<`anonymous namespace'::ScenePhaseResultsCallBack>  // src: LE_MAP (order: between 1403ae030 and 1403ae730, callees or strings agree)
// sub_1403ae160: set vtable to ScenePhaseResultsCallBack factory vftable, call base-step sub_1402feb00, tail-call sub_1402fe9d0.
#include "global_names.h"  // global names
extern "C" void REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(void** a);  // 1402feb00
extern "C" void REFREventCallbacks_IEventCallbackFactory_dtor(void** a);  // 1402fe9d0
extern "C" char DAT_141859bb0[];

extern "C" void sub_1403ae160(void** self /* src: GUESS (medium) */) {
    try {
        *self = REFREventCallbacks_ConcreteEventCallbackFactory_ScenePhaseResultsCallBack_vftable;
        // base-step destructor: UnlinkCallbackNode
        REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(self);
    } catch (...) {
        throw;
    }
    return REFREventCallbacks_IEventCallbackFactory_dtor(self);
}
