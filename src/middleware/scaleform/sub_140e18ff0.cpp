// name: GFxCompactedFont<GArrayUnsafeLH_POD<unsigned char, 261> >::AcquireFont  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.720; declared unsigned int GFxCompactedFont<GArrayUnsafeLH_POD<unsigned char,261> >::AcquireFont(unsigned int))
// sub_140e18ff0: parses a serialized header block from a byte buffer at offset a2
#include <stdint.h>

extern "C" void GArrayUnsafeBase_char_GAllocatorGH_POD_char_2_Reserve(unsigned long long* self, unsigned long long capacity, unsigned long long extraTail);  // 140e1f050

namespace {
struct Buffer {
    const uint8_t* data;
    uint32_t size;
};

struct Obj {
    char pad00[0x10];
    Buffer* buf;
    uint32_t field18;
    uint32_t field1C;
    uint32_t field20;
    uint32_t field24;
    uint8_t* strData;
    uint64_t strSize;
    uint64_t strCap;
    uint32_t field40;
    uint32_t field44;
    float field48;
    float field4C;
    float field50;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint32_t sub_140e18ff0(Obj* self, uint32_t offset) {
    Buffer* buf = self->buf;
    if (buf->size < offset + 15) {
        return 0;
    }

    const uint8_t* data = buf->data;
    uint32_t i = 0;
    uint32_t len = 0;
    if (data[offset] != 0) {
        uint32_t pos = offset;
        do {
            ++len;
            ++pos;
        } while (data[pos] != 0);
    }

    GArrayUnsafeBase_char_GAllocatorGH_POD_char_2_Reserve(reinterpret_cast<unsigned long long*>(&self->strData), len + 1, 0);

    uint64_t strSize = self->strSize;
    if (strSize != 0) {
        uint64_t idx = 0;
        do {
            uint32_t srcPos = i + offset;
            ++i;
            self->strData[idx] = self->buf->data[srcPos];
            strSize = self->strSize;
            idx = i;
        } while (idx < strSize);
    }

    uint32_t cur = static_cast<uint32_t>(strSize) + offset;

    const uint8_t* p = self->buf->data;
    uint32_t v40 = p[cur] | (static_cast<uint32_t>(p[cur + 1]) << 8);
    cur += 2;
    self->field40 = v40;

    p = self->buf->data;
    uint32_t v44 = p[cur] | (static_cast<uint32_t>(p[cur + 1]) << 8);
    cur += 2;
    self->field44 = v44;

    p = self->buf->data;
    int16_t v48 = static_cast<uint16_t>(p[cur]) | (static_cast<uint16_t>(p[cur + 1]) << 8);
    cur += 2;
    self->field48 = v48;

    p = self->buf->data;
    int16_t v4C = static_cast<uint16_t>(p[cur]) | (static_cast<uint16_t>(p[cur + 1]) << 8);
    cur += 2;
    self->field4C = v4C;

    p = self->buf->data;
    int16_t v50 = static_cast<uint16_t>(p[cur]) | (static_cast<uint16_t>(p[cur + 1]) << 8);
    cur += 2;
    self->field50 = v50;

    p = self->buf->data;
    uint32_t recordCount = p[cur] | ((p[cur + 1] | ((p[cur + 2] | (static_cast<uint32_t>(p[cur + 3]) << 8)) << 8)) << 8);
    cur += 4;
    self->field18 = recordCount;

    p = self->buf->data;
    uint32_t v1C_rel = p[cur] | ((p[cur + 1] | ((p[cur + 2] | (static_cast<uint32_t>(p[cur + 3]) << 8)) << 8)) << 8);
    uint32_t v1C = cur + 4 + v1C_rel;
    self->field1C = v1C;

    uint32_t pos = v1C + 8 * recordCount;
    p = self->buf->data;
    uint32_t b0 = p[pos];
    uint32_t val;
    uint32_t advance;

    switch (b0 & 3) {
    case 0:
        val = b0 >> 2;
        advance = 1;
        break;
    case 1:
        val = (b0 >> 2) | (static_cast<uint32_t>(p[pos + 1]) << 6);
        advance = 2;
        break;
    case 2:
        val = (b0 >> 2) | ((p[pos + 1] | (static_cast<uint32_t>(p[pos + 2]) << 8)) << 6);
        advance = 3;
        break;
    default:
        val = (b0 >> 2) | ((p[pos + 1] | ((p[pos + 2] | (static_cast<uint32_t>(p[pos + 3]) << 8)) << 8)) << 6);
        advance = 4;
        break;
    }

    pos += advance;
    self->field20 = val;
    self->field24 = pos;
    return pos + 6 * val - offset;
}
