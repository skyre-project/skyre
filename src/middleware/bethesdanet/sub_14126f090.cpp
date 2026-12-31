// name: bnet::FixedVector::~FixedVector_14126f090  // src: GUESS (confidence: high) (clears the elements and destroys the vector)
// sub_14126f090: calls sub_1412747a0(a1), then returns sub_141273ee0(a1).
extern "C" void bnet_FixedVector_clear_747a0(void* p);  // 1412747a0
extern "C" void std_vector_dtor_73ee0(void* p);  // 141273ee0

extern "C" void sub_14126f090(void* self /* src: GUESS (medium) */) noexcept {
    try {
        bnet_FixedVector_clear_747a0(self);
        std_vector_dtor_73ee0(self);
    } catch (...) {
        throw;
    }
}
