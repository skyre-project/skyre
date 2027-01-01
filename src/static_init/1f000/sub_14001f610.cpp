// name: StaticInit_EventCallbackFactory_SceneActionResultsCallBack  // src: GUESS (confidence: high: the vtable and the function that is called)
#include "event_callback_factory.h"

extern "C" char DAT_141859928[];  // REFREventCallbacks_ConcreteEventCallbackFactory_SceneActionResultsCallBack_vftable
extern "C" event_callback_factory::Factory<REFREventCallbacks_ConcreteEventCallbackFactory_SceneActionResultsCallBack_vftable> DAT_1431e0330;
extern "C" const char* DAT_1431e0320;  // the name of the kind
extern "C" void AtExit_EventCallbackFactory_SceneActionResultsCallBack();  // 14174b740

extern "C" void sub_14001f610() {
    DAT_1431e0330.ConstructStatic(DAT_1431e0320, AtExit_EventCallbackFactory_SceneActionResultsCallBack);
}
