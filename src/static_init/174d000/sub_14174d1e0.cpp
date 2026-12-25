// name: StaticInit_TopicResultCallBack  // src: GUESS (confidence: medium) (stores TopicResultCallBack vtable into global, then runs two registration calls on it)
// Stores the TopicResultCallBack event-callback vtable into a global, then runs sub_1402feb00 and sub_1402fe9d0 on it.
#include "global_names.h"  // global names
extern "C" char DAT_141863498[];
extern "C" void* DAT_1431e0a50;
extern "C" void REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(void** a);  // 1402feb00
extern "C" void REFREventCallbacks_IEventCallbackFactory_dtor(void** a);  // 1402fe9d0

extern "C" void sub_14174d1e0() {
  try {
    DAT_1431e0a50 = (void*)REFREventCallbacks_ConcreteEventCallbackFactory_TopicResultCallBack_vftable;
    REFREventCallbacks_IEventCallbackFactory_UnregisterFactory((void**)&DAT_1431e0a50);
    REFREventCallbacks_IEventCallbackFactory_dtor((void**)&DAT_1431e0a50);
  } catch (...) {
    throw;
  }
}
