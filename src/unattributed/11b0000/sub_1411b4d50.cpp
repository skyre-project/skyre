// name: ResetStringPair  // src: GUESS (confidence: low) (reassigns sentinel global into self+0x10 via callee, then resets self+0x28 to the same sentinel)
#include "global_names.h"  // global names

namespace {
// Struct_1411b4d50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b4d50_self {
    unsigned char _pad_0[0x10];
    unsigned char queue[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* currentType;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1411b4d50_self) == 0x30, "Struct_1411b4d50_self layout");
}

// Opaque_1411b4d50_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b4d50_value;
extern "C" char DAT_1420d3cb0[];
extern "C" long long BSTPriorityQueue_Insert(char* self /* src: GUESS (medium) */, void** pp /* src: GUESS (medium) */);  // 1411b5140

extern "C" long long sub_1411b4d50(Struct_1411b4d50_self* self /* src: GUESS (medium) */) {
    // Sentinel value shared by both slots below
    Opaque_1411b4d50_value* value = (Opaque_1411b4d50_value*)g_BSIMusicType;  // src: GUESS (low)
    long long ret = BSTPriorityQueue_Insert((char*)&self->queue, (void**)&value);  // src: GUESS (medium)
    self->currentType = g_BSIMusicType;
    return ret;  // src: GUESS (low)
}
