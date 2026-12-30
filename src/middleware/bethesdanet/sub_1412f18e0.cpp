// name: bnet::OwnedPointer::~OwnedPointer_1412f18e0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a {context, invoker} pair: call invoker(context) if present, then null the context slot.
typedef void* (*InvokeFn)(void*);

extern "C" InvokeFn sub_1412f18e0(void** self /* src: GUESS (medium) */) {
    InvokeFn result;
    try {
        result = (InvokeFn)self[1];
        if (result) {
            result = (InvokeFn)result(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
