// name: bnet::OwnedPointer::~OwnedPointer_141432210  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
typedef long long (*sub_141432210_Fn)(void*);
extern "C" sub_141432210_Fn sub_141432210(void** a1) {
    sub_141432210_Fn result = (sub_141432210_Fn)a1[1];
    try {
        if (result) {
            result = (sub_141432210_Fn)result(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
