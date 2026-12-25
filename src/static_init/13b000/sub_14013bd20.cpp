// name: DestroyNodeValue_14013bd20  // src: GUESS (confidence: medium) (frees the vector at +0x28 of the second argument; the first, an allocator, is not read)
// Destroys the value of a container node; only the vector in it owns memory.
#include "msvc_std.h"

namespace {
struct Value {
    char unk00[0x28];
    msvc::Vector<void*> items;  // 28
};
}

extern "C" long long sub_14013bd20(void* /*allocator*/, Value* value) {
    value->items.Tidy();
    return 0;
}
