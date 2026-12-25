// name: bnet::OwnedPointer::~OwnedPointer_1413afda0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" unsigned long long sub_1413afda0(unsigned long long* a1) {
    typedef unsigned long long (*FnT)(unsigned long long);
    FnT f = (FnT)a1[1];
    if (f) {
        unsigned long long r = f(a1[0]);
        a1[0] = 0;
        return r;
    }
    a1[0] = 0;
    return 0;
}
