// name: StageItemFinishedCallbackFactory_StaticInit  // src: GUESS (confidence: medium) (stores a factory vtable into a global, then calls two registration functions, as a static initialize)
// Stores StageItemFinishedCallback factory vtable into global and invokes two registration callees.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141860d20[];
extern "C" void* DAT_1431e0980;
extern "C" void REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(void** a);  // 1402feb00
extern "C" void REFREventCallbacks_IEventCallbackFactory_dtor(void** a);  // 1402fe9d0
extern "C" void sub_14174caa0() {
    try {
        DAT_1431e0980 = REFREventCallbacks_ConcreteEventCallbackFactory_StageItemFinishedCallback_vftable;
        REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(&DAT_1431e0980);
        REFREventCallbacks_IEventCallbackFactory_dtor(&DAT_1431e0980);
    } catch (...) {
        throw;
    }
}
