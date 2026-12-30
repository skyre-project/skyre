// name: bnet::ConnectionManager::Forward_Slot3  // src: GUESS (confidence: medium) (Thunk: adjust this by -8, resolve sub-object via bnet::ConnectionManager::FindProvider, tail-call its vtable slot 3 (+0x18))
// locals: src: GUESS (confidence: medium) (named from their use)
// Thunk: adjust this by -8, resolve sub-object via sub_1413477c0, tail-call its vtable slot 3 (+0x18).
#include <stdint.h>

extern "C" void* bnet_ConnectionManager_FindProvider(void* self, unsigned int idx);  // 1413477c0

extern "C" int64_t sub_141348120(void* self /* src: GUESS (medium) */, unsigned int threadId /* src: GUESS (medium) */, unsigned int argument /* src: GUESS (medium) */) {
    void* provider = bnet_ConnectionManager_FindProvider((char*)self - 8, threadId);
    return (*(int64_t (**)(void*, unsigned int, unsigned int))(*(char**)provider + 0x18))(provider, threadId, argument);
}
