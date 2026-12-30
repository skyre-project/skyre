// name: bnet::OwnedPointer::~OwnedPointer_141359c80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141359c80: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r (0 if no fn)
typedef unsigned long long (*sub_141359c80_fn)(unsigned long long);

extern "C" unsigned long long sub_141359c80(unsigned long long* ownedSlot /* src: GUESS (medium) */) {
    unsigned long long result;
    try {
        sub_141359c80_fn f = (sub_141359c80_fn)ownedSlot[1];
        if (f) {
            result = f(*ownedSlot);
            *ownedSlot = 0;
        } else {
            result = (unsigned long long)f;
            *ownedSlot = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
