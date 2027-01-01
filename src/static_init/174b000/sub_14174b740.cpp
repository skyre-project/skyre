// name: AtExit_EventCallbackFactory_SceneActionResultsCallBack  // src: GUESS (confidence: high: the vtable and the function that is called)
#include "event_callback_factory.h"

extern "C" char DAT_141859928[];  // REFREventCallbacks_ConcreteEventCallbackFactory_SceneActionResultsCallBack_vftable
extern "C" event_callback_factory::Factory<REFREventCallbacks_ConcreteEventCallbackFactory_SceneActionResultsCallBack_vftable> DAT_1431e0330;

extern "C" void sub_14174b740() {
    DAT_1431e0330.DestroyStatic();
}
