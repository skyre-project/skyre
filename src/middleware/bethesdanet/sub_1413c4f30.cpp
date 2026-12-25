// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413c4f30  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-construct a 16-byte handle pair: *out = *src (src nulled), out[1] = tag; returns out.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

extern "C" void* sub_1413c4f30(void* self, long long* a2, long long a3) {
    try {
        long long v = *a2;
        *a2 = 0;
        *(long long*)self = v;
        ((long long*)self)[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
