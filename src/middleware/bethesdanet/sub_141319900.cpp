// name: bnet::OwnedPointer::~OwnedPointer_141319900  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
typedef void* (*sub_141319900_fn)(void*);
extern "C" void* sub_141319900(void** self /* src: GUESS (medium) */) noexcept {
    void* result;
    {
        sub_141319900_fn fn = (sub_141319900_fn)self[1];
        result = (void*)fn;
        if (fn) {
            result = fn(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    }
    return result;
}
