// name: GFxConstShapeNoStyles::IsEqualPath_140e7ee00  // src: GUESS (confidence: medium) (compares the packed edges of two paths, whose data is in pages of 1000 bytes)
// Says whether two paths have the same edges.
#include <stddef.h>
#include "global_names.h"

extern "C" const unsigned char DAT_141a3df20[16];  // how many bytes follow the first one of an edge; its lowest four bits tell the kind

namespace {
struct PathData {  // GFxPathAllocator's pages
    static constexpr unsigned kPageShift = 12;
    static constexpr unsigned kPageMask = (1u << kPageShift) - 1;
    char unk00[0x18];                   // 00
    const unsigned char** pages;        // 18

    __forceinline unsigned char operator[](unsigned position) const { return pages[position >> kPageShift][position & kPageMask]; }
};
struct Shape {  // GFxConstShapeNoStyles
    char unk00[0x18];                   // 00
    const PathData* data;               // 18
};
struct PackedEdge {
    static constexpr int kMaxBytes = 16;
    unsigned char bytes[kMaxBytes];  // 00

    // Returns the number of bytes.
    __forceinline unsigned Read(const PathData& data, unsigned position) {
        constexpr unsigned kKindMask = 0xF;
        bytes[0] = data[position];
        const unsigned numMore = GFxPathDataDecoder_EdgeSizes[bytes[0] & kKindMask];
        for (unsigned i = 1; i <= numMore; ++i)
            bytes[i] = data[position + i];
        return numMore + 1;
    }
};
}  // namespace

extern "C" unsigned GFxPathDataDecoder_GArrayPagedLH_POD_ReadUInt30(const PathData* const* data, unsigned position, unsigned* value);  // 140e1e960: reads a number; returns its bytes
extern "C" int crt_memcmp(const void* left, const void* right, size_t byteCount);  // 1415a9804: memcmp

extern "C" bool sub_140e7ee00(const Shape* left, unsigned leftPosition, const Shape* right, unsigned rightPosition) {
    unsigned leftHeader, rightHeader;  // the number of edges, and a flag in the lowest bit
    leftPosition += GFxPathDataDecoder_GArrayPagedLH_POD_ReadUInt30(&left->data, leftPosition, &leftHeader);
    rightPosition += GFxPathDataDecoder_GArrayPagedLH_POD_ReadUInt30(&right->data, rightPosition, &rightHeader);
    if (leftHeader != rightHeader)
        return false;
    for (unsigned numEdges = leftHeader >> 1; numEdges != 0; --numEdges) {
        PackedEdge leftEdge, rightEdge;
        const unsigned leftSize = leftEdge.Read(*left->data, leftPosition);
        const unsigned rightSize = rightEdge.Read(*right->data, rightPosition);
        if (leftSize != rightSize || crt_memcmp(leftEdge.bytes, rightEdge.bytes, leftSize) != 0)
            return false;
        leftPosition += leftSize;
        rightPosition += rightSize;
    }
    return true;
}
