// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141359080  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_141359080: move-construct {ptr, extra} from *source (zeroing *source), returns a1.
#include <windows.h>

extern "C" void* sub_141359080(void* self, void** source /* src: GUESS (medium) */, void* deleter /* src: GUESS (medium) */) {
    try {
        void* v = *source;
        *source = 0;
        *(void**)self = v;
        *((void**)self + 1) = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
