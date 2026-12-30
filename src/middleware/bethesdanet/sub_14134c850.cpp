// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14134c850  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-transfers a qword from *src into a 16-byte pair at dst, sets second qword to a3, returns dst.
#include <windows.h>
struct Pair16 {
    long long first;
    long long second;
};
extern "C" Pair16* sub_14134c850(Pair16* self, long long* source /* src: GUESS (high) */, long long a3) {
    try {
        long long v = *source;
        *source = 0;
        self->first = v;
        self->second = a3;
    } catch (...) {
        throw;
    }
    return self;
}
