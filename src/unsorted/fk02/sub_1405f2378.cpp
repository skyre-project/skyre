// name: MenuTopicManager::~MenuTopicManager`adjustor{8}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk (-8) to sub_1405f2520
#include "types/MenuTopicManager.h"
extern "C" MenuTopicManager* MenuTopicManager_dtor(void* self, char deleteFlag);  // 1405f2520

extern "C" MenuTopicManager* sub_1405f2378(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MenuTopicManager_dtor(subobject - 8, deleteFlags);
}
