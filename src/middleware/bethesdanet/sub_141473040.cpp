// name: std::vector::~vector_141473040  // src: GUESS (confidence: high) (only calls the function that destroys and frees the vector)
// sub_141473040: forwards its single argument to sub_141473170 (EH-framed tail-style thunk).
extern "C" void bnet_Catalog_Fulfillment_dtor(long long self);  // 141473170

extern "C" void sub_141473040(long long self /* src: GUESS (high) */) {
    try {
        bnet_Catalog_Fulfillment_dtor(self);
    } catch (...) {
        throw;
    }
}
