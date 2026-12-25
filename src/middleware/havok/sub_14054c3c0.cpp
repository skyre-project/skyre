// name: BSTArray<CachedRaycastData>::ConstructElements  // src: GUESS (confidence: high) (constructs count CachedRaycastData objects (0x38 bytes) from an index on; BSTArray::Resize calls it)
// sub_14054c3c0: constructs a contiguous range of CachedRaycastData elements (stride 0x38) in-place.
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"

extern "C" char vtbl_1418e9d40[];

namespace {

struct CachedRaycastData {
    void* vtbl;
    uint32_t unk08;
    uint32_t pad0C;
    uint64_t unk10;
    uint64_t unk18;
    uint64_t unk20;
    uint32_t unk28;
    uint32_t unk2C;
    uint16_t unk30;
    uint16_t pad32;
    uint32_t pad34;

    __forceinline CachedRaycastData()
        : vtbl(vtbl_1418e9d40),
          unk08(0),
          unk10(0),
          unk18(0),
          unk20(0),
          unk28(0),
          unk2C(0x10101),
          unk30(0) {}
};

}  // namespace

extern "C" CachedRaycastData* sub_14054c3c0(CachedRaycastData** base, uint32_t startIdx, uint32_t count) {
    CachedRaycastData* p = *base + startIdx;
    if (count) {
        u64 n = count;
        do {
            new (p) CachedRaycastData();
            ++p;
            --n;
        } while (n);
    }
    return p;
}
