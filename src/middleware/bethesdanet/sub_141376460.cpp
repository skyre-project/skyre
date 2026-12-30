// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_141376460  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-construct: *a1 = *a2 (source zeroed), a1[1] = vtable ((char*)&sub_141309e30), returns a1.
#include <windows.h>
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)
extern "C" void* sub_141376460(void** self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = (void*)(&bnet_DeleteObject_09e30);
    } catch (...) {
        throw;
    }
    return self;
}
