// name: NiAdditionalGeometryData::NiAGDDataBlock::SaveBinary  // src: LE_MAP (?SaveBinary@NiAGDDataBlock@NiAdditionalGeometryData@@QAEXAAVNiStream@@PAVNiAGDDataStream@2@IG@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f1ce40: sort vertex element descriptors, group into streams, and write stream layouts and data
#include "types/NiStream.h"
#include "types/NiAdditionalGeometryData__NiAGDDataBlock.h"
#include <stdint.h>
#include "ni_stream_binary.h"

namespace {

struct ElemDesc {
    uint8_t pad0;
    uint8_t type;
    uint8_t pad2;
    uint8_t stride;
    uint32_t pad4;
    uint32_t offset;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140f1ce40(const NiAdditionalGeometryData__NiAGDDataBlock* source /* src: GUESS (low) */, NiStream* stream /* src: GUESS (low) */, const ElemDesc* descriptors /* src: GUESS (low) */, uint32_t descriptorCount /* src: GUESS (low) */, uint16_t elementCount /* src: GUESS (low) */) {
    NiStreamSaveBinary(*stream, *(const uint32_t*)source);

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

    NiStreamSaveBinary(*stream, groupCount);
    NiStreamSaveBinary(*stream, groupOffset, groupCount);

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

        uint32_t componentCount = numComps;
        NiStreamSaveBinary(*stream, componentCount);
        NiStreamSaveBinary(*stream, compSizes, componentCount);

        uint32_t n = componentCount;
        const char* baseData = (const char*)source->pucDataBlock + ptrs[start]->offset;
        uint32_t strideSum = 0;
        for (uint32_t m = 0; m < n; ++m) {
            strideSum += compSizes[m];
        }
        NiStreamWrite(*stream, baseData, strideSum * elementCount, compSizes, n);
    }
}
