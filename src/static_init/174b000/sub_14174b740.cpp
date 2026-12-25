// name: InitEventCallbackSink_Static  // src: GUESS (confidence: low) (stores a vtable pointer in a global, calls two registration helpers on it, returns the second result)
// Stores the event-callback vtable into a global, calls two registration helpers on it, and returns the second helper's result.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141859928[];
extern "C" void* DAT_1431e0330;
extern "C" void REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(void** a);  // 1402feb00
extern "C" void REFREventCallbacks_IEventCallbackFactory_dtor(void** a);  // 1402fe9d0

extern "C" void** sub_14174b740(void) {
    try {
        DAT_1431e0330 = (void*)REFREventCallbacks_ConcreteEventCallbackFactory_SceneActionResultsCallBack_vftable;
        REFREventCallbacks_IEventCallbackFactory_UnregisterFactory((void**)&DAT_1431e0330);
        return ((void**(*)(void**))REFREventCallbacks_IEventCallbackFactory_dtor)((void**)&DAT_1431e0330);
    } catch (...) {
        throw;
    }
}
