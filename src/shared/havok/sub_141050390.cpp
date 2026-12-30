// name: UpdateChildrenWithTimestep  // src: GUESS (confidence: low) (loops over pointer array at +0xC560 with count at +0xC568, calls virtual slot 0x30 with dt if |dt| e)
#include <math.h>

namespace {
// Struct_141050390_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141050390_self {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0xC548];
    long long listeners;                  // C560  src: GUESS (low)
    int listenerCount;                        // C568  src: GUESS (low)
    unsigned char _pad_C56C[0x4];
};
static_assert(sizeof(Struct_141050390_self) == 0xC570, "Struct_141050390_self layout");
}
extern "C" __int64 sub_141050390(Struct_141050390_self* self /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */) {
    int index;  // src: GUESS (high) loop counter, compared against count
    __int64 offset;  // src: GUESS (high) byte offset into pointer array (index * 8)
    __int64 result = 0;  // src: GUESS (medium) return value, last callee result
    void* child;  // src: GUESS (medium) element pointed to by array slot
    if (self->unk10) {
        index = 0;
        if (self->listenerCount > 0) {
            offset = 0;
            do {
                result = self->listeners;
                child = *(void**)(offset + result);
                // skip null entries; only dispatch when |dt| exceeds epsilon
                if (child) {
                    if (fabs(dt) > 0.000099999997f)
                        result = (*(__int64 (**)(void*, float))(*(char**)child + 0x30))(child, dt);
                }
                ++index;
                offset += 8;
            } while (index < self->listenerCount);
        }
    }
    return result;
}
