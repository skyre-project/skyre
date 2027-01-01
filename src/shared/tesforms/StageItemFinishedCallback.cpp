// StageItemFinishedCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StageItemFinishedCallback.h
#include "types/StageItemFinishedCallback.h"
#include "global_names.h"  // global names
#include "event_callback_factory.h"
extern "C" char DAT_141860d20[];

// sub_1403e2280  name: StageItemFinishedCallback::~StageItemFinishedCallback  // src: GUESS (confidence: medium) (installs the callback vtable, calls base dtor sub_1402feb00, then tears down the object)
void StageItemFinishedCallback::Destruct_1403e2280() {
    SKD_FN(1403e2280);
    ((event_callback_factory::Factory<REFREventCallbacks_ConcreteEventCallbackFactory_StageItemFinishedCallback_vftable>*)this)->Destroy();
}
