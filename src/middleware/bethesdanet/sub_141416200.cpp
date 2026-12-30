// name: bnet::OwnedPointer::~OwnedPointer_141416200  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset {data,fn} pair: if fn at +8 is set, call fn(data), then zero data at +0; returns fn result.
#include <windows.h>
typedef void* (*FnT)(unsigned long long);
extern "C" FnT sub_141416200(unsigned long long* self /* src: GUESS (high) */) {
    try {
        FnT r = (FnT)self[1];
        if (r) {
            r = (FnT)r(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
