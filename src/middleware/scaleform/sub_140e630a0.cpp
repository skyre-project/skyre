// name: GCompoundShape::PointInShape  // src: GUESS (confidence: medium) (counts the crossings of a ray from a point with all edges, by the non-zero or the even-odd rule)
// sub_140e630a0: point-in-path test (non-zero winding or even-odd)
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
struct PointPageTable {
    char pad0[0x20];
    float** pages;
};

struct PathSegment {
    PointPageTable* table;
    uint32_t count;
    uint32_t start;
    int32_t leftStyle;
    int32_t rightStyle;
    uint64_t pad18;
};

struct PathContainer {
    char pad0[0x28];
    uint32_t numSegments;
    char pad2c[0x14];
    PathSegment** segmentPages;
};
}  // namespace

extern "C" bool sub_140e630a0(const PathContainer* pathContainer /* src: GUESS (medium) */, float x, float y, bool nonZero) {
    uint32_t count = pathContainer->numSegments;
    int32_t winding = 0;
    if (count != 0) {
        uint64_t segCount = count;
        uint64_t i = 0;
        PathSegment** segPages = pathContainer->segmentPages;
        do {
            const PathSegment* seg = &segPages[i >> 6][i & 0x3F];
            int32_t styleL = seg->leftStyle;
            int32_t styleR = seg->rightStyle;
            if (styleL != styleR) {
                uint32_t ptCount = seg->count;
                if (ptCount > 1) {
                    uint32_t idx = seg->start + 1;
                    uint64_t rem = ptCount - 1;
                    float** pages = seg->table->pages;
                    do {
                        uint32_t prevIdx = idx - 1;
                        float* pPrev = pages[prevIdx >> 8] + 2 * (uint8_t)prevIdx;
                        float y1 = pPrev[1];
                        float x1 = pPrev[0];
                        float origY1 = y1;

                        float* pCurr = pages[idx >> 8] + 2 * (uint8_t)idx;
                        float y2 = pCurr[1];
                        float x2 = pCurr[0];
                        float origY2 = y2;

                        if (y1 != y2) {
                            if (y1 > y2) {
                                float tmpX = x1;
                                float tmpY = y1;
                                x1 = x2;
                                y1 = y2;
                                x2 = tmpX;
                                y2 = tmpY;
                            }
                            if (y >= y1 && y2 > y && ((y2 - y1) * (x - x2) - (x2 - x1) * (y - y2)) > 0.0f) {
                                if (nonZero) {
                                    if (styleL >= 0) {
                                        int32_t d = -(styleL + 1);
                                        if (origY1 <= origY2) {
                                            d = styleL + 1;
                                        }
                                        winding += d;
                                    }
                                    if (styleR >= 0) {
                                        int32_t d = -(styleR + 1);
                                        if (origY1 <= origY2) {
                                            d = styleR + 1;
                                        }
                                        winding -= d;
                                    }
                                } else {
                                    int32_t nextW = winding ^ 1;
                                    if (styleL < 0) {
                                        nextW = winding;
                                    }
                                    winding = nextW;
                                    if (styleR >= 0) {
                                        winding = nextW ^ 1;
                                    }
                                }
                            }
                        }
                        ++idx;
                        --rem;
                    } while (rem != 0);
                }
            }
            ++i;
            --segCount;
        } while (segCount != 0);
    }
    return winding != 0;
}
