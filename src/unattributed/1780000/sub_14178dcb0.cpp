// name: BSTMessageQueue_AtExit  // src: GUESS (confidence: medium) (atexit thunk tail-calls sub_1411f2db0, which the callee comment ties to BSTMessageQueue)
// sub_14178dcb0 -- atexit destructor thunk for the static object at DAT_1431ecc98: tail-calls its dtor sub_1411f2db0.
#include "global_names.h"  // global names
extern "C" void* DAT_1431ecc98;
extern "C" void BSTMessageQueueOwner_Destroy(void* obj);  // 1411f2db0
extern "C" void sub_14178dcb0() {
    BSTMessageQueueOwner_Destroy(&CombatPathManager_QueueRequest_static_data);
}
