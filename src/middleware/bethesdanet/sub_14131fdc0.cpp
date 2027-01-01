// name: bnet::OwnedPointer::~OwnedPointer_14131fdc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the callback at a1[1] with a1[0] if set, zeroes a1[0], returns the callback pointer.
typedef void* (*sub_14131fdc0_fn)(void*);
extern "C" sub_14131fdc0_fn sub_14131fdc0(void** self /* src: GUESS (high) */) noexcept {
    sub_14131fdc0_fn result;
    {
        result = (sub_14131fdc0_fn)self[1];
        if (result) {
            result = (sub_14131fdc0_fn)result(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    }
    return result;
}
