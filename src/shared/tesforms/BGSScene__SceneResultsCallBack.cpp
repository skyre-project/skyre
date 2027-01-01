// BGSScene__SceneResultsCallBack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSScene__SceneResultsCallBack.h
#include "types/BGSScene__SceneResultsCallBack.h"
#include "global_names.h"  // global names
#include "event_callback_factory.h"
extern "C" char DAT_141858bc0[];

// sub_1403aa450  name: BGSScene::SceneResultsCallBack::~SceneResultsCallBack  // src: GUESS (confidence: medium) (sets the callback vftable, runs base teardown, then tail-calls a cleanup routine, which is destructo)
void BGSScene__SceneResultsCallBack::Destruct_1403aa450() {
    SKD_FN(1403aa450);
    ((event_callback_factory::Factory<REFREventCallbacks_ConcreteEventCallbackFactory_SceneResultsCallBack_vftable>*)this)->Destroy();
}
