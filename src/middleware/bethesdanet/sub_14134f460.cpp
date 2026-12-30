// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14134f460  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-construct a two-word pair from *src (zeroing *src), set second word, return dest.
#include <windows.h>
struct MovePair {
    unsigned long long first;
    unsigned long long second;
};
extern "C" MovePair* sub_14134f460(MovePair* self, unsigned long long* source /* src: GUESS (high) */, unsigned long long a3) {
    try {
        unsigned long long v = *source;
        *source = 0;
        self->first = v;
        self->second = a3;
        return self;
    } catch (...) {
        throw;
    }
}
