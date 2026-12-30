// name: ContainsKey  // src: GUESS (confidence: medium) (linear scan of 8-byte keys at self+0x60 up to count at self+0x70, returns match flag)
#include "types/BSAnimationGraphEvent.h"

namespace {
// Struct_140737040_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140737040_self {
    unsigned char _pad_0[0x60];
    void* entries;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    unsigned int count;  // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140737040_self) == 0x78, "Struct_140737040_self layout");
}
extern "C" bool sub_140737040(Struct_140737040_self* self /* src: GUESS (medium) */, BSAnimationGraphEvent* key /* src: GUESS (medium) */) {
    unsigned long long count = self->count;  // src: GUESS (medium)
    int flags = 0;  // src: GUESS (low)
    bool found = false;  // src: GUESS (medium)
    unsigned long long* cur = (unsigned)count ? (unsigned long long*)self->entries : 0;  // src: GUESS (medium)
    // walk the key array until a match is found or the end is reached
    while (1) {
        bool keepGoing = false;  // src: GUESS (low)
        if (!found) {
            flags |= 1u;
            unsigned long long end = (unsigned)count ? (unsigned long long)(&((unsigned long long*)self->entries)[count]) : 0;  // src: GUESS (medium)
            if (cur != (unsigned long long*)end) keepGoing = true;
        }
        if (flags & 1) flags &= ~1u;
        if (!keepGoing) break;
        found = (unsigned long long)key->tag.data == *cur++;
    }
    return found;  // src: GUESS (low)
}
