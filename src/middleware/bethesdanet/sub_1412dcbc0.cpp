// name: bnet::OwnedPointer::~OwnedPointer_1412dcbc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dcbc0: if fn=a[1] non-null, r=fn(a[0]); a[0]=0; return r (or fn when null)
typedef void* (*FnT_1412dcbc0)(void*);
extern "C" FnT_1412dcbc0 sub_1412dcbc0(void** self /* src: GUESS (medium) */) {
    FnT_1412dcbc0 result = (FnT_1412dcbc0)self[1];
    try {
        if (result) {
            result = (FnT_1412dcbc0)result(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
