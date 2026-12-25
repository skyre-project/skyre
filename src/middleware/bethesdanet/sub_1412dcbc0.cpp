// name: bnet::OwnedPointer::~OwnedPointer_1412dcbc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dcbc0: if fn=a[1] non-null, r=fn(a[0]); a[0]=0; return r (or fn when null)
typedef void* (*FnT_1412dcbc0)(void*);
extern "C" FnT_1412dcbc0 sub_1412dcbc0(void** a1) {
    FnT_1412dcbc0 result = (FnT_1412dcbc0)a1[1];
    try {
        if (result) {
            result = (FnT_1412dcbc0)result(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
