// name: bnet::OwnedPointer::~OwnedPointer_14134df90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a[1](a[0]) if set, clears a[0], returns the call result.
typedef void* (*sub_14134df90_fn)(void*);
extern "C" void* sub_14134df90(void** a1) {
    sub_14134df90_fn result = (sub_14134df90_fn)a1[1];
    try {
        if (result) {
            result = (sub_14134df90_fn)result(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return (void*)result;
}
