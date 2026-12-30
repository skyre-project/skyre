// name: bnet::OwnedPointer::~OwnedPointer_1412f1920  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412f1920: if self[1] non-null, return self[1](*self) after clearing *self; else clear *self and return 0.
extern "C" unsigned long long sub_1412f1920(unsigned long long* self /* src: GUESS (high) */) {
    unsigned long long (*result)(unsigned long long) =
        (unsigned long long (*)(unsigned long long))self[1];
    try {
        if (result) {
            result = (unsigned long long (*)(unsigned long long))result(*self);
            *self = 0;
        } else {
            *self = 0;
        }
    } catch (...) {
        throw;
    }
    return (unsigned long long)result;
}
