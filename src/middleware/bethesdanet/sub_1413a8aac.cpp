// name: [thunk]:bnet::TokenUpgradeTask::`scalar deleting destructor'`adjustor{288}'  // src: GUESS (confidence: high) (goes 0x120 back to the object and calls bnet::TokenUpgradeTask::`scalar deleting destructor')
// sub_1413a8aac: steps the object pointer back by 0x120 and tail-jumps to sub_1413a8db0, passing the second argument through unchanged.

extern "C" void* bnet_TokenUpgradeTask_delete(void* a1, char a2);  // 1413a8db0

extern "C" void* sub_1413a8aac(void* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */) {
    return bnet_TokenUpgradeTask_delete((char*)a1 - 0x120, a2);
}
