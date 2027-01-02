// name: std::_Destroy_range<0x20>  // src: GUESS (confidence: high) (for each 0x20-byte record in [a2,a3): if record ptr nonnull and fn at +0x18 nonnull, call fn(+0x10); zero +0x10)
// sub_1413093e0: for each 0x20-byte record in [begin,last): if record ptr nonnull and fn at +0x18 nonnull, call fn(+0x10); zero +0x10.
#include "bnet_scoped_pointer.h"

namespace {
struct Record {
    char unknown00[0x10];         // 00
    bnet::ScopedPointer resource;  // 10
};
}

extern "C" void sub_1413093e0(void* /*allocator*/, Record* begin, Record* end) throw(...) {
    for (Record* record = begin; record != end; ++record)
        if (record)
            record->~Record();
}
