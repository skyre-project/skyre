// name: bnet::OwnedPointer::~OwnedPointer_1412f18e0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a {context, invoker} pair: call invoker(context) if present, then null the context slot.
typedef void* (*InvokeFn)(void*);

extern "C" InvokeFn sub_1412f18e0(void** a1) {
    InvokeFn result;
    try {
        result = (InvokeFn)a1[1];
        if (result) {
            result = (InvokeFn)result(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
