// name: bnet::OwnedPointer::~OwnedPointer_1413afda0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" unsigned long long sub_1413afda0(unsigned long long* ownedSlot /* src: GUESS (medium) */) {
    typedef unsigned long long (*FnT)(unsigned long long);
    FnT f = (FnT)ownedSlot[1];
    if (f) {
        unsigned long long r = f(ownedSlot[0]);
        ownedSlot[0] = 0;
        return r;
    }
    ownedSlot[0] = 0;
    return 0;
}
