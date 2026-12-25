// name: bnet::OwnedPointer::~OwnedPointer_14131fdc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the callback at a1[1] with a1[0] if set, zeroes a1[0], returns the callback pointer.
typedef void* (*sub_14131fdc0_fn)(void*);
extern "C" sub_14131fdc0_fn sub_14131fdc0(void** a1) {
    sub_14131fdc0_fn result;
    try {
        result = (sub_14131fdc0_fn)a1[1];
        if (result) {
            result = (sub_14131fdc0_fn)result(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
