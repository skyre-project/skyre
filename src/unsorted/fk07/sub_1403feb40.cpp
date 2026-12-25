// name: HavokMessageFilter_AcceptAllStub  // src: GUESS (confidence: low) (returns 0 for a message id given by value; both HavokError message functions ask it)
// sub_1403feb40: stub returning 0 (homes R8/R9 16-byte by-value parameter)
#include <stdint.h>
struct Opaque_1403feb40_a1;
struct Opaque_1403feb40_a2;

namespace {
struct ByVal16 {
    uint64_t a;
    uint64_t b;
};
}

extern "C" uint64_t sub_1403feb40(Opaque_1403feb40_a1* log /* src: GUESS (medium) */, Opaque_1403feb40_a2* unusedArg1 /* src: GUESS (low) */, ByVal16 unusedArg2 /* src: GUESS (low) */) {
    (void)log;
    (void)unusedArg1;
    (void)unusedArg2;
    return 0;
}
