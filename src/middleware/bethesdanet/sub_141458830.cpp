// name: std::vector::~vector_141458830  // src: GUESS (confidence: high) (only calls the function that destroys and frees the vector)
// sub_141458830: EH-framed thunk that forwards its argument to sub_141459ba0 and returns the result.
extern "C" __int64 std_vector_dtor_59ba0(__int64 self);  // 141459ba0

extern "C" __int64 sub_141458830(__int64 self /* src: GUESS (medium) */) {
    try {
        return std_vector_dtor_59ba0(self);
    } catch (...) {
        throw;
    }
}
