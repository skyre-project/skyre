// BGSScene__SceneResultsCallBack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSScene__SceneResultsCallBack.h
#include "types/BGSScene__SceneResultsCallBack.h"
#include "global_names.h"  // global names
extern "C" char DAT_141858bc0[];
extern "C" void REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(void** a);
extern "C" void REFREventCallbacks_IEventCallbackFactory_dtor(void** a);

// sub_1403aa450  name: BGSScene::SceneResultsCallBack::~SceneResultsCallBack  // src: GUESS (confidence: medium) (sets the callback vftable, runs base teardown, then tail-calls a cleanup routine, which is destructo)
// sub_1403aa450: set vftable of SceneResultsCallBack event-callback factory, call base teardown, tail-call sub_1402fe9d0.
void BGSScene__SceneResultsCallBack::Destruct_1403aa450() {
    SKD_FN(1403aa450);
    void** callback /* src: GUESS (medium) */ = (void**)this;
    *callback = REFREventCallbacks_ConcreteEventCallbackFactory_SceneResultsCallBack_vftable;
    try {
        REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(callback);  // base teardown; catch only rethrows, so no cleanup happens here
    } catch (...) {
        throw;
    }
    REFREventCallbacks_IEventCallbackFactory_dtor(callback);
}
