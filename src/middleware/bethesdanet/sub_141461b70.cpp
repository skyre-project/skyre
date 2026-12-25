// name: std::vector::~vector_141461b70  // src: GUESS (confidence: high) (only calls the function that destroys and frees the vector)
// sub_141461b70: leaf thunk forwarding its argument to sub_14146c0b0 (EH-state frame).
extern "C" void bnet_SharedStateHolder_Release(void* a1);  // 14146c0b0

extern "C" void sub_141461b70(void* a1) {
    try {
        bnet_SharedStateHolder_Release(a1);
    } catch (...) {
        throw;
    }
}
