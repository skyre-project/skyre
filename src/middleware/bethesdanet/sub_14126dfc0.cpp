// name: bnet::FixedVector::~FixedVector_14126dfc0  // src: GUESS (confidence: high) (clears the elements and destroys the vector)
// sub_14126dfc0: calls sub_141274840(a1) then returns sub_141273fb0(a1) (EH-framed thunk).
extern "C" void bnet_FixedVector_clear_74840(void* p);  // 141274840
extern "C" void std_vector_dtor_73fb0(void* p);  // 141273fb0
extern "C" void sub_14126dfc0(void* self /* src: GUESS (medium) */) noexcept {
    try {
        bnet_FixedVector_clear_74840(self);
        std_vector_dtor_73fb0(self);
    } catch (...) {
        throw;
    }
}
