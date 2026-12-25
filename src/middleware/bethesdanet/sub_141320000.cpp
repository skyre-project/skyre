// name: bnet::OwnedPointer::~OwnedPointer_141320000  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
typedef void* (*FnT_141320000)(void*);
extern "C" FnT_141320000 sub_141320000(void** a1) {
    FnT_141320000 f = (FnT_141320000)a1[1];
    try {
        if (f) {
            f = (FnT_141320000)f(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return f;
}
