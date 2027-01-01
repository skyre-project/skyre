// name: StaticInit_EventCallbackFactory_StageItemFinishedCallback  // src: GUESS (confidence: high: the vtable and the function that is called)
#include "event_callback_factory.h"

extern "C" char DAT_141860d20[];  // REFREventCallbacks_ConcreteEventCallbackFactory_StageItemFinishedCallback_vftable
extern "C" event_callback_factory::Factory<REFREventCallbacks_ConcreteEventCallbackFactory_StageItemFinishedCallback_vftable> DAT_1431e0980;
extern "C" const char* DAT_1431e0978;  // the name of the kind
extern "C" void AtExit_EventCallbackFactory_StageItemFinishedCallback();  // 14174caa0

extern "C" void sub_140021b70() {
    DAT_1431e0980.ConstructStatic(DAT_1431e0978, AtExit_EventCallbackFactory_StageItemFinishedCallback);
}
