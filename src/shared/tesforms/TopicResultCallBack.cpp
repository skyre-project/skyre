// TopicResultCallBack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TopicResultCallBack.h
#include "types/TopicResultCallBack.h"
#include "global_names.h"  // global names
#include "event_callback_factory.h"
extern "C" char DAT_141863498[];

// sub_1403f4430  name: TopicResultCallBack::~TopicResultCallBack  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
void TopicResultCallBack::Destruct_1403f4430() {
    SKD_FN(1403f4430);
    ((event_callback_factory::Factory<REFREventCallbacks_ConcreteEventCallbackFactory_TopicResultCallBack_vftable>*)this)->Destroy();
}
