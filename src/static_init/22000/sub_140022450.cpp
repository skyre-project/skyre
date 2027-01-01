// name: StaticInit_EventCallbackFactory_TopicResultCallBack  // src: GUESS (confidence: high: the vtable and the function that is called)
#include "event_callback_factory.h"

extern "C" char DAT_141863498[];  // REFREventCallbacks_ConcreteEventCallbackFactory_TopicResultCallBack_vftable
extern "C" event_callback_factory::Factory<REFREventCallbacks_ConcreteEventCallbackFactory_TopicResultCallBack_vftable> DAT_1431e0a50;
extern "C" const char* DAT_1431e0a40;  // the name of the kind
extern "C" void AtExit_EventCallbackFactory_TopicResultCallBack();  // 14174d1e0

extern "C" void sub_140022450() {
    DAT_1431e0a50.ConstructStatic(DAT_1431e0a40, AtExit_EventCallbackFactory_TopicResultCallBack);
}
