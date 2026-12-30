// name: std::vector::~vector_14126e780  // src: GUESS (confidence: high) (only calls the function that destroys and frees the vector)
// sub_14126e780: thunk forwarding its single argument to sub_141273ee0 under an EH frame
extern "C" void std_vector_dtor_73ee0(long long self);  // 141273ee0

extern "C" void sub_14126e780(long long self /* src: GUESS (medium) */) {
    try {
        std_vector_dtor_73ee0(self);
    } catch (...) {
        throw;
    }
}
