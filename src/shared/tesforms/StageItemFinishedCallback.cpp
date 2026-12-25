// StageItemFinishedCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StageItemFinishedCallback.h
#include "types/StageItemFinishedCallback.h"
#include "global_names.h"  // global names
extern "C" char DAT_141860d20[];
extern "C" void REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(void* p);
extern "C" void REFREventCallbacks_IEventCallbackFactory_dtor(void** a);

// sub_1403e2280  name: StageItemFinishedCallback::~StageItemFinishedCallback  // src: GUESS (confidence: medium) (installs the callback vtable, calls base dtor sub_1402feb00, then tears down the object)
// sub_1403e2280: set vtable to StageItemFinishedCallback factory vftable, call base dtor sub_1402feb00, then sub_1402fe9d0(this).
void** StageItemFinishedCallback::Destruct_1403e2280() {
    SKD_FN(1403e2280);
    void** self /* src: GUESS (medium) */ = (void**)this;
    *self = REFREventCallbacks_ConcreteEventCallbackFactory_StageItemFinishedCallback_vftable;  // install the callback's vtable before base teardown
    REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(self);  // base dtor, known as UnlinkCallbackNode  // src: GUESS (low)
    REFREventCallbacks_IEventCallbackFactory_dtor(self);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
