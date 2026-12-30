// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413c0200  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_1413c0200: move-construct {ptr, extra} from *src (nulling src), return dst
#include <windows.h>

extern "C" void** sub_1413c0200(void** self, void*** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
    try {
        void** v = *source;
        *source = 0;
        *self = v;
        self[1] = deleter;
    } catch (...) {
        throw;
    }
    return self;
}
