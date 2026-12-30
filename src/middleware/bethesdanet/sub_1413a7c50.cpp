// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_1413a7c50  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// move-constructs a handle from *src (nulls src), installs vtable ((char*)&sub_141309e30) at +8, returns this
#include <windows.h>
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)
extern "C" void** sub_1413a7c50(void** self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = (void*)(&bnet_DeleteObject_09e30);
        return self;
    } catch (...) {
        throw;
    }
}
