// name: bnet::FixedVector::~FixedVector_141428450  // src: GUESS (confidence: high) (clears the elements and destroys the vector)
// sub_141428450: calls sub_14142b8a0(p), then returns sub_14142b6d0(p) (EH-framed thunk).
extern "C" void FixedVector_clear_2b8a0(void* p);  // 14142b8a0
extern "C" void std_vector_dtor_2b6d0(void* p);  // 14142b6d0

extern "C" void sub_141428450(void* self /* src: GUESS (high) */) noexcept {
    try {
        FixedVector_clear_2b8a0(self);
        std_vector_dtor_2b6d0(self);
    } catch (...) {
        throw;
    }
}
