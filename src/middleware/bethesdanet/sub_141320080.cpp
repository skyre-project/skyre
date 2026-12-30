// name: bnet::OwnedPointer::~OwnedPointer_141320080  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141320080: if (a1[1]) { a1[1](a1[0]); a1[0]=0 } else a1[0]=0; returns a1[1]-call result
typedef void* (*Fn141320080)(void*);
extern "C" Fn141320080 sub_141320080(void** self /* src: GUESS (high) */) {
    Fn141320080 result;
    try {
        result = (Fn141320080)self[1];
        if (result) {
            result = (Fn141320080)result(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
