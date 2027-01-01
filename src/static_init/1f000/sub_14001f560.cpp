// name: StaticInit_EventCallbackFactory_SceneResultsCallBack  // src: GUESS (confidence: high: the vtable and the function that is called)
#include "event_callback_factory.h"

extern "C" char DAT_141858bc0[];  // REFREventCallbacks_ConcreteEventCallbackFactory_SceneResultsCallBack_vftable
extern "C" event_callback_factory::Factory<REFREventCallbacks_ConcreteEventCallbackFactory_SceneResultsCallBack_vftable> DAT_1431e02b0;
extern "C" const char* DAT_1431e02a0;  // the name of the kind
extern "C" void AtExit_EventCallbackFactory_SceneResultsCallBack();  // 14174b6f0

extern "C" void sub_14001f560() {
    DAT_1431e02b0.ConstructStatic(DAT_1431e02a0, AtExit_EventCallbackFactory_SceneResultsCallBack);
}
