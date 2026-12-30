// name: bnet::OwnedPointer::~OwnedPointer_141320180  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141320180: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r;
typedef void* (*FnT_141320180)(void*);
extern "C" FnT_141320180 sub_141320180(void** self /* src: GUESS (high) */) {
    FnT_141320180 result = (FnT_141320180)self[1];
    try {
        if (result) {
            result = (FnT_141320180)result(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
