// name: bnet::OwnedPointer::~OwnedPointer_1412f1920  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412f1920: if a1[1] non-null, return a1[1](*a1) after clearing *a1; else clear *a1 and return 0.
extern "C" unsigned long long sub_1412f1920(unsigned long long* a1) {
    unsigned long long (*result)(unsigned long long) =
        (unsigned long long (*)(unsigned long long))a1[1];
    try {
        if (result) {
            result = (unsigned long long (*)(unsigned long long))result(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
        }
    } catch (...) {
        throw;
    }
    return (unsigned long long)result;
}
