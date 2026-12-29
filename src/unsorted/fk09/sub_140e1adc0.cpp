// name: GFxCompactedFont<GArrayPagedLH_POD<unsigned char, 12, 256, 261> >::GetKerningAdjustment  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.640; declared float GFxCompactedFont<GArrayPagedLH_POD<unsigned char,12,256,261> >::GetKerningAdjustment(unsigned int,unsigned int)const)
// Kerning table binary search over a paged byte stream
#include <stdint.h>

namespace {
struct PagedStream {
    char pad0[0x18];
    const uint8_t* const* pages;

    __forceinline uint8_t ReadU8(uint32_t pos) const {
        return pages[(uint64_t)pos >> 12][pos & 0xFFF];
    }

    __forceinline uint16_t ReadU16(uint32_t pos) const {
        return (uint16_t)ReadU8(pos) | ((uint16_t)ReadU8(pos + 1) << 8);
    }

    __forceinline int16_t ReadS16(uint32_t pos) const {
        return (int16_t)((uint16_t)ReadU8(pos) | ((uint16_t)ReadU8(pos + 1) << 8));
    }
};

struct KerningTable {
    char pad0[0x10];
    const PagedStream* stream;
    uint64_t pad18;
    int32_t count;
    uint32_t baseOffset;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_140e1adc0(const KerningTable* self, uint32_t leftCode /* src: GUESS (medium) */, uint32_t rightCode /* src: GUESS (medium) */) {
    int32_t hi = self->count - 1;
    int32_t lo = 0;
    if (hi < 0)
        return 0.0f;

    uint32_t base = self->baseOffset;
    const PagedStream* s = self->stream;
    do {
        int32_t mid = (lo + hi) / 2;
        uint32_t pos = base + 6 * mid;
        uint32_t tableLeft = s->ReadU16(pos);
        uint32_t tableRight = s->ReadU16(pos + 2);
        if (tableLeft == leftCode && tableRight == rightCode)
            return (float)s->ReadS16(pos + 4);

        bool gt = (tableLeft == leftCode) ? (tableRight > rightCode) : (tableLeft > leftCode);
        if (gt)
            hi = mid - 1;
        else
            lo = mid + 1;
    } while (lo <= hi);

    return 0.0f;
}
