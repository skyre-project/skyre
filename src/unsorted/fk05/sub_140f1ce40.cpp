// name: NiAdditionalGeometryData::NiAGDDataBlock::SaveBinary  // src: LE_MAP (?SaveBinary@NiAGDDataBlock@NiAdditionalGeometryData@@QAEXAAVNiStream@@PAVNiAGDDataStream@2@IG@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f1ce40: sort vertex element descriptors, group into streams, and write stream layouts and data
#include "types/NiStream.h"
#include <stdint.h>

namespace {
// Struct_140f1ce40_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is NiAdditionalGeometryData::NiAGDDataBlock, field names from there)
struct Struct_140f1ce40_a1 {
    unsigned char _pad_0[0x8];
    void* pucDataBlock;  // 08
};
static_assert(sizeof(Struct_140f1ce40_a1) == 0x10, "Struct_140f1ce40_a1 layout");
}

namespace {

struct ElemDesc {
    uint8_t pad0;
    uint8_t type;
    uint8_t pad2;
    uint8_t stride;
    uint32_t pad4;
    uint32_t offset;
};

struct Stream {
    void** vtbl;
    uint32_t totalWritten;
};

static __forceinline void WriteStream(void* ctx, const void* data, uint32_t bytes, const uint32_t* elemSizes, uint32_t elemCount) {
    Stream* s = *(Stream**)((char*)ctx + 0x2A0);
    typedef int(__fastcall * WriteFn)(Stream*, const void*, uint32_t, const uint32_t*, uint32_t);
    // retail call [rbx+0x18]: a function-pointer FIELD of the stream object, not a vtable slot (cellfix4; fix16 member-1)
    int r = ((WriteFn)(((void**)s)[3]))(s, data, bytes, elemSizes, elemCount);
    s->totalWritten += r;
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140f1ce40(const Struct_140f1ce40_a1* source /* src: GUESS (low) */, NiStream* stream /* src: GUESS (low) */, const ElemDesc* descriptors /* src: GUESS (low) */, uint32_t descriptorCount /* src: GUESS (low) */, uint16_t elementCount /* src: GUESS (low) */) {
    uint32_t elemSize4 = 4;
    WriteStream(stream, source, 4, &elemSize4, 1);

    const ElemDesc* ptrs[32];
    uint32_t count = 0;
    for (; count < descriptorCount; ++descriptors) {
        ptrs[count++] = descriptors;
    }

    for (uint32_t i = 0; i < count; ++i) {
        const ElemDesc* cur = ptrs[i];
        for (uint32_t j = 0; j < i; ++j) {
            const ElemDesc* other = ptrs[j];
            if (other->offset > cur->offset) {
                ptrs[j] = cur;
                cur = other;
            }
        }
        ptrs[i] = cur;
    }

    const ElemDesc* prev = ptrs[0];
    uint32_t numGroups = 1;
    uint32_t groupCount = 1;
    uint32_t groupStart[32];
    uint32_t groupOffset[32];
    groupStart[0] = 0;
    groupOffset[0] = 0;

    for (uint32_t i = 1; i < count; ++i) {
        uint32_t off = ptrs[i]->offset;
        if (off > prev->offset + (uint32_t)elementCount * prev->stride) {
            prev = ptrs[i];
            groupStart[numGroups] = i;
            groupOffset[numGroups] = off;
            groupCount = ++numGroups;
        }
    }
    groupStart[numGroups] = count;

    elemSize4 = 4;
    WriteStream(stream, &groupCount, 4, &elemSize4, 1);
    elemSize4 = 4;
    WriteStream(stream, groupOffset, 4 * groupCount, &elemSize4, 1);

    uint32_t compSizes[32];
    for (uint32_t g = 0; g < groupCount; ++g) {
        uint32_t numComps = 0;
        uint32_t start = groupStart[g];
        uint32_t end = groupStart[g + 1];
        for (uint32_t k = start; k < end; ++k) {
            switch (ptrs[k]->type) {
            case 4:
            case 8:
            case 12:
                compSizes[numComps++] = 4;
            case 3:
            case 7:
            case 11:
                compSizes[numComps++] = 4;
            case 2:
            case 6:
            case 10:
                compSizes[numComps++] = 4;
            case 1:
            case 5:
            case 9:
                compSizes[numComps++] = 4;
                break;
            case 16:
            case 20:
                compSizes[numComps++] = 2;
            case 15:
            case 19:
                compSizes[numComps++] = 2;
            case 14:
            case 18:
                compSizes[numComps++] = 2;
            case 13:
            case 17:
                compSizes[numComps++] = 2;
                break;
            case 24:
            case 28:
            case 32:
                compSizes[numComps++] = 1;
            case 23:
            case 27:
            case 31:
                compSizes[numComps++] = 1;
            case 22:
            case 26:
            case 30:
                compSizes[numComps++] = 1;
            case 21:
            case 25:
            case 29:
                compSizes[numComps++] = 1;
                break;
            default:
                break;
            }
        }

        elemSize4 = numComps;
        uint32_t elementSize = 4;
        WriteStream(stream, &elemSize4, 4, &elementSize, 1);
        elementSize = 4;
        WriteStream(stream, compSizes, 4 * elemSize4, &elementSize, 1);

        uint32_t n = elemSize4;
        const char* baseData = (const char*)source->pucDataBlock + ptrs[start]->offset;
        uint32_t strideSum = 0;
        for (uint32_t m = 0; m < n; ++m) {
            strideSum += compSizes[m];
        }
        WriteStream(stream, baseData, strideSum * elementCount, compSizes, n);
    }
}
