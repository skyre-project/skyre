// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14143cc50  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-transfer a qword out of *a2 into a1[0], store a3 in a1[1], return a1.
#include <stddef.h>
extern "C" long long* sub_14143cc50(long long* self, long long* a2, long long a3) {
    try {
        long long v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
