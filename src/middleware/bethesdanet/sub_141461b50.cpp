// name: std::vector::~vector_141461b50  // src: GUESS (confidence: high) (only calls the function that destroys and frees the vector)
// Thunk: forwards its single argument to sub_14146c010 under an EH frame (-2 state).
extern "C" long long sub_14146c010(long long self);

extern "C" long long sub_141461b50(long long self /* src: GUESS (high) */) {
    try {
        return sub_14146c010(self);
    } catch (...) {
        throw;
    }
}
