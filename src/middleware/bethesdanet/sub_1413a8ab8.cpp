// name: BethesdaNetThunk_1413a8ab8  // src: GUESS (confidence: medium) (no name in the packet; a thunk that adjusts `this` by -0x18 and tail-calls sub_1413a8db0)
// sub_1413a8ab8: subtracts 0x18 from the first argument (the object pointer, moved back to its enclosing base) and tail-jumps to sub_1413a8db0, which returns its result.

extern "C" void* bnet_TokenUpgradeTask_delete(void* a1);  // 1413a8db0

extern "C" void* sub_1413a8ab8(void* object /* src: GUESS (high) */) {
    return bnet_TokenUpgradeTask_delete((char*)object - 0x18);
}
