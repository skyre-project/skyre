// name: AtExit_EventCallbackFactory_TopicResultCallBack  // src: GUESS (confidence: high: the vtable and the function that is called)
#include "event_callback_factory.h"

extern "C" char DAT_141863498[];  // REFREventCallbacks_ConcreteEventCallbackFactory_TopicResultCallBack_vftable
extern "C" event_callback_factory::Factory<REFREventCallbacks_ConcreteEventCallbackFactory_TopicResultCallBack_vftable> DAT_1431e0a50;

extern "C" void sub_14174d1e0() {
    DAT_1431e0a50.DestroyStatic();
}
