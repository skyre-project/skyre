// name: std::vector::~vector_14126e6c0  // src: GUESS (confidence: high) (only calls the function that destroys and frees the vector)
// sub_14126e6c0: thunk forwarding its argument to sub_141273c80 under an EH frame.
extern "C" __int64 std_vector_dtor_73c80(__int64 self);  // 141273c80
extern "C" __int64 sub_14126e6c0(__int64 self /* src: GUESS (medium) */) {
    try {
        return std_vector_dtor_73c80(self);
    } catch (...) {
        throw;
    }
}
