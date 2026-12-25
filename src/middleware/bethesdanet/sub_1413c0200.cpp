// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413c0200  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_1413c0200: move-construct {ptr, extra} from *src (nulling src), return dst
#include <windows.h>

extern "C" void** sub_1413c0200(void** self, void*** a2, void* a3) {
    try {
        void** v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = a3;
    } catch (...) {
        throw;
    }
    return self;
}
