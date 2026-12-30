// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_1413a4680  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-constructs {ptr, vtable} from *src (nulling *src); returns self.
#include <windows.h>
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)
extern "C" void* sub_1413a4680(void* self, void** source /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *(void**)self = v;
        *((void**)self + 1) = (void*)(&bnet_DeleteObject_09e30);
    } catch (...) {
        throw;
    }
    return self;
}
