// name: bnet::OwnedPointer::~OwnedPointer_1412dd180  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Conditional callback invoke on {ctx, fn} pair, then clear ctx; returns callback result.
typedef void* (*sub_1412dd180_fn)(void*);

extern "C" void* sub_1412dd180(void** self /* src: GUESS (medium) */) noexcept {
    sub_1412dd180_fn result = (sub_1412dd180_fn)self[1];
    {
        if (result) {
            result = (sub_1412dd180_fn)result(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    }
    return (void*)result;
}
