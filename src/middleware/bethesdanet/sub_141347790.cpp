// name: bnet::ConnectionManager::Forward_Slot0  // src: GUESS (confidence: medium) (Thunk: this-8 -> bnet::ConnectionManager::FindProvider -> tail-call vtable[0](obj, a2, a3))
// Thunk: this-8 -> sub_1413477c0 -> tail-call vtable[0](obj, a2, a3).
extern "C" void* bnet_ConnectionManager_FindProvider(void*, unsigned);  // 1413477c0
extern "C" long long sub_141347790(char* self /* src: GUESS (medium) */, unsigned threadId /* src: GUESS (medium) */, unsigned argument /* src: GUESS (medium) */) {
    char* v = (char*)bnet_ConnectionManager_FindProvider(self - 8, threadId);
    return (*(long long (**)(void*, unsigned, unsigned))(*(char**)v))(v, threadId, argument);
}
