// name: bnet::OwnedPointer::~OwnedPointer_141390e00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Invokes optional callback a1[1] on a1[0], clears a1[0], returns callback result.
typedef void* (*Fn)(void*);
extern "C" Fn sub_141390e00(void** a1) {
    Fn result;
    try {
        result = (Fn)a1[1];
        if (result) {
            result = (Fn)result(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
