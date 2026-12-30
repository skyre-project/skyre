// name: bnet::OwnedPointer::~OwnedPointer_1413b6640  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413b6640: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r;
typedef unsigned long long (*sub_1413b6640_fn)(unsigned long long);

extern "C" sub_1413b6640_fn sub_1413b6640(unsigned long long* ownedSlot /* src: GUESS (medium) */) {
    sub_1413b6640_fn result = (sub_1413b6640_fn)ownedSlot[1];
    try {
        if (result) {
            result = (sub_1413b6640_fn)result(*ownedSlot);
            *ownedSlot = 0;
        } else {
            *ownedSlot = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
