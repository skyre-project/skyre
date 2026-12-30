// name: std::vector::~vector_141428620  // src: GUESS (confidence: high) (only calls the function that destroys and frees the vector)
// Thunk: forwards arg to sub_14142b770 and returns its result (EH-state frame).
extern "C" void std_vector_dtor_2b770(void* self);  // 14142b770

extern "C" void sub_141428620(void* self /* src: GUESS (high) */) {
    try {
        std_vector_dtor_2b770(self);
    } catch (...) {
        throw;
    }
}
