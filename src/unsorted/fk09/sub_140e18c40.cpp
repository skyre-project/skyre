// name: GFxCompactedFont<GArrayPagedLH_POD<unsigned char, 12, 256, 261> >::AcquireFont  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.686; declared unsigned int GFxCompactedFont<GArrayPagedLH_POD<unsigned char,12,256,261> >::AcquireFont(unsigned int))
// sub_140e18c40: reads a null-terminated name, header fields, and offset table from a 4KB-paged stream
#include <stdint.h>

extern "C" long long GFxPathDataDecoder_GArrayPagedLH_POD_ReadUInt30(const char* self, unsigned int position, void* out);  // 140e1e960
extern "C" void GArrayUnsafeBase_char_GAllocatorGH_POD_char_2_Reserve(void* self, unsigned long long capacity, unsigned long long extraTail);  // 140e1f050

namespace {

struct PagedStream {
    uint32_t size;
    uint32_t pad04;
    uint64_t unk08;
    uint64_t unk10;
    uint8_t** pages;

    __forceinline uint8_t ReadByte(uint32_t offset) const {
        return pages[(uint64_t)offset >> 12][offset & 0xFFF];
    }

    __forceinline uint32_t ReadU16(uint32_t offset) const {
        uint8_t** p = pages;
        return ((uint32_t)p[(uint64_t)(offset + 1) >> 12][(offset + 1) & 0xFFF] << 8) | (uint32_t)p[(uint64_t)offset >> 12][offset & 0xFFF];
    }

    __forceinline int16_t ReadS16(uint32_t offset) const {
        uint8_t** p = pages;
        return ((uint16_t)p[(uint64_t)(offset + 1) >> 12][(offset + 1) & 0xFFF] << 8) | (uint16_t)p[(uint64_t)offset >> 12][offset & 0xFFF];
    }

    __forceinline uint32_t ReadU32(uint32_t offset) const {
        uint8_t** p = pages;
        uint32_t b3 = p[(uint64_t)(offset + 3) >> 12][(offset + 3) & 0xFFF];
        uint32_t b2 = p[(uint64_t)(offset + 2) >> 12][(offset + 2) & 0xFFF];
        uint32_t b1 = p[(uint64_t)(offset + 1) >> 12][(offset + 1) & 0xFFF];
        uint32_t b0 = p[(uint64_t)offset >> 12][offset & 0xFFF];
        return (((((b3 << 8) | b2) << 8) | b1) << 8) | b0;
    }
};

struct Obj140E18C40 {
    uint64_t unk00;
    uint64_t unk08;
    PagedStream* stream;
    uint32_t field18;
    uint32_t field1C;
    int32_t field20;
    uint32_t field24;
    uint8_t* strData;
    uint64_t strLen;
    uint64_t unk38;
    uint32_t field40;
    uint32_t field44;
    float field48;
    float field4C;
    float field50;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint32_t sub_140e18c40(Obj140E18C40* self, uint32_t offset) {
    PagedStream* s = self->stream;
    if (s->size < offset + 15) {
        return 0;
    }

    uint32_t len = 0;
    uint32_t cur = offset;
    uint8_t** pages = s->pages;
    while (pages[(uint64_t)cur >> 12][cur & 0xFFF] != 0) {
        ++cur;
        ++len;
    }

    GArrayUnsafeBase_char_GAllocatorGH_POD_char_2_Reserve(&self->strData, len + 1, 0);

    uint64_t count = self->strLen;
    uint32_t i = 0;
    if (count != 0) {
        do {
            uint32_t pos = i + offset;
            ++i;
            self->strData[i - 1] = self->stream->ReadByte(pos);
            count = self->strLen;
        } while (i < count);
    }

    uint32_t p = (uint32_t)count + offset;
    self->field40 = self->stream->ReadU16(p);
    p += 2;
    self->field44 = self->stream->ReadU16(p);
    p += 2;
    self->field48 = self->stream->ReadS16(p);
    p += 2;
    self->field4C = self->stream->ReadS16(p);
    p += 2;
    self->field50 = self->stream->ReadS16(p);
    p += 2;

    uint32_t entryCount = self->stream->ReadU32(p);
    p += 4;
    self->field18 = entryCount;

    uint32_t v1C = self->stream->ReadU32(p) + 4 + p;
    self->field1C = v1C;

    uint32_t nextOff = v1C + 8 * entryCount;
    nextOff += (uint32_t)GFxPathDataDecoder_GArrayPagedLH_POD_ReadUInt30((char*)&self->stream, nextOff, &self->field20);
    int32_t trailerCount = self->field20;
    self->field24 = nextOff;
    return nextOff + 6 * trailerCount - offset;
}
