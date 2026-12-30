// name: std::vector::~vector_14126e760  // src: GUESS (confidence: high) (only calls the function that destroys and frees the vector)
// Pass-through thunk: forwards its single argument to sub_141273e60 and returns the result.
extern "C" long long std_vector_dtor_73e60(long long self);  // 141273e60

extern "C" long long sub_14126e760(long long self /* src: GUESS (medium) */) {
    try {
        return std_vector_dtor_73e60(self);
    } catch (...) {
        throw;
    }
}
