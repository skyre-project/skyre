// name: ConcreteEventCallbackFactory<SceneActionResultsCallBack>::~ConcreteEventCallbackFactory  // src: GUESS (confidence: medium) (sets the derived vtable first, then calls base helper and tail-calls another, the destructor chain p)
#include "event_callback_factory.h"

extern "C" char DAT_141859928[];  // REFREventCallbacks_ConcreteEventCallbackFactory_SceneActionResultsCallBack_vftable

extern "C" void sub_1403ad360(event_callback_factory::Factory<REFREventCallbacks_ConcreteEventCallbackFactory_SceneActionResultsCallBack_vftable>* self) throw(...) {
    self->Destroy();
}
