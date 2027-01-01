// name: AtExit_EventCallbackFactory_ScenePhaseResultsCallBack  // src: GUESS (confidence: high: the vtable and the function that is called)
#include "event_callback_factory.h"

extern "C" char DAT_141859bb0[];  // REFREventCallbacks_ConcreteEventCallbackFactory_ScenePhaseResultsCallBack_vftable
extern "C" event_callback_factory::Factory<REFREventCallbacks_ConcreteEventCallbackFactory_ScenePhaseResultsCallBack_vftable> DAT_1431e03a0;

extern "C" void sub_14174b790() {
    DAT_1431e03a0.DestroyStatic();
}
