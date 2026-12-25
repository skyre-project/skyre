// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141359080  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_141359080: move-construct {ptr, extra} from *a2 (zeroing *a2), returns a1.
#include <windows.h>

extern "C" void* sub_141359080(void* self, void** a2, void* a3) {
    try {
        void* v = *a2;
        *a2 = 0;
        *(void**)self = v;
        *((void**)self + 1) = a3;
        return self;
    } catch (...) {
        throw;
    }
}
