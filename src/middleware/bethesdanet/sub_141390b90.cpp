// name: bnet::FixedVector::~FixedVector_141390b90  // src: GUESS (confidence: high) (clears the elements and destroys the vector)
// sub_141390b90: calls sub_14139b8d0(a1), then returns sub_14139b7d0(a1).
extern "C" void FixedVector_clear_9b8d0(void* p);  // 14139b8d0
extern "C" long long bnet_Vector_dtor_9b7d0(void* p);  // 14139b7d0

extern "C" long long sub_141390b90(void* self /* src: GUESS (medium) */) noexcept {
    try {
        FixedVector_clear_9b8d0(self);
        return bnet_Vector_dtor_9b7d0(self);
    } catch (...) {
        throw;
    }
}
