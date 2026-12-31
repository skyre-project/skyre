// name: bnet::FixedVector::~FixedVector_141428480  // src: GUESS (confidence: high) (clears the elements and destroys the vector)
// sub_141428480: calls sub_14142b920(a1), then returns sub_14142b770(a1).
extern "C" void FixedVector_clear_2b920(__int64 self);  // 14142b920
extern "C" void std_vector_dtor_2b770(__int64 self);  // 14142b770

extern "C" void sub_141428480(__int64 self /* src: GUESS (high) */) noexcept {
    try {
        FixedVector_clear_2b920(self);
        std_vector_dtor_2b770(self);
    } catch (...) {
        throw;
    }
}
