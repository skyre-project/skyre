// name: bnet::OwnedPointer::~OwnedPointer_141432210  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
typedef long long (*sub_141432210_Fn)(void*);
extern "C" sub_141432210_Fn sub_141432210(void** self /* src: GUESS (high) */) {
    sub_141432210_Fn result = (sub_141432210_Fn)self[1];
    try {
        if (result) {
            result = (sub_141432210_Fn)result(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
