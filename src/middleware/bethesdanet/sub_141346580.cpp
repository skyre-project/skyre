// name: bnet::OwnedPointer::~OwnedPointer_141346580  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>

typedef void* (*sub_141346580_fn)(void*);

extern "C" sub_141346580_fn sub_141346580(void** a1) {
    sub_141346580_fn result = (sub_141346580_fn)a1[1];
    try {
        if (result) {
            result = (sub_141346580_fn)result(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
