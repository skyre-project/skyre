// name: std::vector::~vector_14126e740  // src: GUESS (confidence: high) (only calls the function that destroys and frees the vector)
// Pass-through thunk: forwards its single argument to sub_141273de0 and returns the result.
extern "C" long long std_vector_dtor_73de0(long long);  // 141273de0

extern "C" long long sub_14126e740(long long self /* src: GUESS (medium) */) {
    try {
        return std_vector_dtor_73de0(self);
    } catch (...) {
        throw;
    }
}
