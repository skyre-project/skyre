// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_1414361f0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-construct self from src (steal pointer, null source), set vtable at +8; returns self.
#include <stddef.h>
extern "C" void* bnet_DeleteObject_09e30(void* p);  // deleter callback: a CODE address (was misdeclared as data vtbl_141309e30 -> zero stub)
extern "C" void* sub_1414361f0(void** self, void** src) {
    try {
        void* v = *src;
        *src = 0;
        *self = v;
        ((void**)self)[1] = (void*)&bnet_DeleteObject_09e30;
        return self;
    } catch (...) {
        throw;
    }
}
