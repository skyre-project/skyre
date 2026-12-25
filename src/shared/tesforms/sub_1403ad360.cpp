// name: ConcreteEventCallbackFactory<SceneActionResultsCallBack>::~ConcreteEventCallbackFactory  // src: GUESS (confidence: medium) (sets the derived vtable first, then calls base helper and tail-calls another, the destructor chain p)
// sub_1403ad360: set ConcreteEventCallbackFactory<SceneActionResultsCallBack> vtable, call base helper, tail-call sub_1402fe9d0.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141859928[];
extern "C" void REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(void** a);  // 1402feb00
extern "C" void REFREventCallbacks_IEventCallbackFactory_dtor(void** a);  // 1402fe9d0

extern "C" void sub_1403ad360(void** self /* src: GUESS (medium) */) {
    *self = REFREventCallbacks_ConcreteEventCallbackFactory_SceneActionResultsCallBack_vftable;
    try {
        REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(self);
    } catch (...) {
        throw;
    }
    REFREventCallbacks_IEventCallbackFactory_dtor(self);
}
