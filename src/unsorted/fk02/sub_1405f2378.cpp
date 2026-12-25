// name: MenuTopicManager::~MenuTopicManager`adjustor{8}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk (-8) to sub_1405f2520
#include "types/MenuTopicManager.h"
extern "C" MenuTopicManager* MenuTopicManager_dtor(void* a1, char a2);  // 1405f2520

extern "C" MenuTopicManager* sub_1405f2378(char* a1, char a2) {
    return MenuTopicManager_dtor(a1 - 8, a2);
}
