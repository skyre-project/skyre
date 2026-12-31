// name: bnet::FixedVector::~FixedVector_14126df90  // src: GUESS (confidence: high) (clears the elements and destroys the vector)
// sub_14126df90: calls sub_141274700(a1), then tail-returns sub_141273e60(a1).
extern "C" long long bnet_FixedVector_clear_74700(long long self);  // 141274700
extern "C" long long std_vector_dtor_73e60(long long self);  // 141273e60

extern "C" long long sub_14126df90(long long self /* src: GUESS (medium) */) noexcept {
    try {
        bnet_FixedVector_clear_74700(self);
        return std_vector_dtor_73e60(self);
    } catch (...) {
        throw;
    }
}
