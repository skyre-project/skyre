// name: std::vector::~vector_14126e800  // src: GUESS (confidence: high) (only calls the function that destroys and frees the vector)
// sub_14126e800: thunk forwarding its single argument to sub_141273fb0 inside an EH scope.
extern "C" void std_vector_dtor_73fb0(long long);  // 141273fb0

extern "C" void sub_14126e800(long long self /* src: GUESS (medium) */) {
    try {
        std_vector_dtor_73fb0(self);
    } catch (...) {
        throw;
    }
}
