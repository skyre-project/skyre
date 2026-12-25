// TopicResultCallBack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TopicResultCallBack.h
#include "types/TopicResultCallBack.h"
#include "global_names.h"  // global names
extern "C" void REFREventCallbacks_IEventCallbackFactory_dtor(void** a);
extern "C" void REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(void** a);
extern "C" char DAT_141863498[];

// sub_1403f4430  name: TopicResultCallBack::~TopicResultCallBack  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// sub_1403f4430: set REFREventCallbacks TopicResultCallBack vtable, call sub_1402feb00, tail-call sub_1402fe9d0.
void TopicResultCallBack::Destruct_1403f4430() {
    SKD_FN(1403f4430);
    void** callback /* src: GUESS (high) */ = (void**)this;
    try {
        *callback = REFREventCallbacks_ConcreteEventCallbackFactory_TopicResultCallBack_vftable;
        REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(callback);
    } catch (...) {
        throw;
    }
    REFREventCallbacks_IEventCallbackFactory_dtor(callback);
}
