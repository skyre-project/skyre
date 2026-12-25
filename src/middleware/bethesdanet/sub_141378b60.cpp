// name: bnet::OwnedPointer::~OwnedPointer_141378b60  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
typedef void* (*sub_141378b60_fn)(void*);
extern "C" sub_141378b60_fn sub_141378b60(void** a1) {
    sub_141378b60_fn result;
    try {
        result = (sub_141378b60_fn)a1[1];
        if (result) {
            result = (sub_141378b60_fn)result(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
