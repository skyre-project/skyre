// name: Tessellator::CheckMonotoneChainVertex  // src: GUESS (confidence: medium) (Two monotone chains A/B with cross-product orientation tests, direction latching, and a mode LUT for)
// sub_140e92a30: Scaleform GFx tessellator monotone chain vertex orientation check
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" __m128i DAT_141a40740;

namespace {

struct Vertex {
    float x;
    float y;
};

struct Chain {
    uint64_t size;
    uint64_t pad08;
    uint64_t pad10;
    uint32_t** pages;
};

struct TessState {
    char pad000[0x1F8];
    Vertex** vertexPages;  // 0x1F8
    char pad200[0xF8];
    Chain chainA;                       // 0x2F8 (size at 0x2F8, pages at 0x310)
    Chain chainB;                       // 0x318 (size at 0x318, pages at 0x330)
    char pad338[0x24];
    int mode;                           // 0x35C
    int dirA;                           // 0x360
    int dirB;                           // 0x364
};

__forceinline uint32_t GetChainIdx(const Chain& c, uint64_t idx) {
    return c.pages[idx >> 8][(uint8_t)idx];
}

__forceinline const Vertex& GetVertex(Vertex** pages, uint32_t idx) {
    return pages[idx >> 10][idx & 0x3FF];
}

__forceinline float CrossDiff(const Vertex& p0, const Vertex& p1, const Vertex& v) {
    return (p1.y - p0.y) * (v.x - p1.x) - (p1.x - p0.x) * (v.y - p1.y);
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140e92a30(TessState* self, uint32_t idx) {
    Vertex** vPages = self->vertexPages;
    uint32_t cleanIdx = idx & 0xBFFFFFFFu;
    bool flag = ((idx >> 30) & 1) != 0;
    const Vertex& v = vPages[cleanIdx >> 10][cleanIdx & 0x3FF];

    if (flag) {
        uint64_t sz = self->chainA.size;
        if (sz < 2)
            return true;
        uint32_t prevIndex = GetChainIdx(self->chainA, sz - 2);
        const Vertex& prevVertex = GetVertex(vPages, prevIndex);
        uint32_t lastIndex = GetChainIdx(self->chainA, sz - 1);
        const Vertex& lastVertex = GetVertex(vPages, lastIndex);
        float cross = CrossDiff(prevVertex, lastVertex, v);
        if (cross == 0.0f)
            return true;
        int d = self->dirA;
        if (d == 0) {
            self->dirA = !(cross < 0.0f) ? 4 : 3;
        } else {
            if ((d == 3) != (cross < 0.0f))
                return false;
        }
    } else {
        uint64_t sz = self->chainB.size;
        if (sz < 2)
            return true;
        uint32_t prevIndex = GetChainIdx(self->chainB, sz - 2);
        const Vertex& prevVertex = GetVertex(vPages, prevIndex);
        uint32_t lastIndex = GetChainIdx(self->chainB, sz - 1);
        const Vertex& lastVertex = GetVertex(vPages, lastIndex);
        float cross = CrossDiff(prevVertex, lastVertex, v);
        if (cross == 0.0f)
            return true;
        int d = self->dirB;
        if (d == 0) {
            self->dirB = !(cross < 0.0f) ? 4 : 3;
        } else {
            if ((d == 3) != (cross < 0.0f))
                return false;
        }
    }

    int mode = self->mode;
    if (mode == 0) {
        int dA = self->dirA;
        mode = 0;
        if (dA != 0) {
            int dB = self->dirB;
            if (dB != 0) {
                __m128i lut = _mm_load_si128(&kInt4_3_1_2_4);
                int tbl[4];
                _mm_storeu_si128((__m128i*)tbl, lut);
                size_t idxA = (dA == 4) ? 2 : 0;
                size_t idxB = (dB == 4) ? 1 : 0;
                mode = tbl[idxA | idxB];
                self->mode = mode;
            }
        }
    }

    if (mode == 2) {
        if (flag) {
            uint64_t sz = self->chainB.size;
            uint32_t prevIndex = GetChainIdx(self->chainB, sz - 2);
            const Vertex& prevVertex = GetVertex(vPages, prevIndex);
            uint32_t lastIndex = GetChainIdx(self->chainB, sz - 1);
            const Vertex& lastVertex = GetVertex(vPages, lastIndex);
            return CrossDiff(prevVertex, lastVertex, v) <= 0.0f;
        } else {
            uint64_t sz = self->chainA.size;
            uint32_t prevIndex = GetChainIdx(self->chainA, sz - 2);
            const Vertex& prevVertex = GetVertex(vPages, prevIndex);
            uint32_t lastIndex = GetChainIdx(self->chainA, sz - 1);
            const Vertex& lastVertex = GetVertex(vPages, lastIndex);
            return CrossDiff(prevVertex, lastVertex, v) >= 0.0f;
        }
    } else if (mode == 3) {
        uint64_t sz = self->chainB.size;
        uint32_t prevIndex = GetChainIdx(self->chainB, sz - 2);
        const Vertex& prevVertex = GetVertex(vPages, prevIndex);
        uint32_t lastIndex = GetChainIdx(self->chainB, sz - 1);
        const Vertex& lastVertex = GetVertex(vPages, lastIndex);
        if (!flag)
            return true;
        return CrossDiff(prevVertex, lastVertex, v) <= 0.0f;
    } else if (mode == 4) {
        uint64_t sz = self->chainA.size;
        uint32_t prevIndex = GetChainIdx(self->chainA, sz - 2);
        const Vertex& prevVertex = GetVertex(vPages, prevIndex);
        uint32_t lastIndex = GetChainIdx(self->chainA, sz - 1);
        const Vertex& lastVertex = GetVertex(vPages, lastIndex);
        if (flag)
            return true;
        return CrossDiff(prevVertex, lastVertex, v) >= 0.0f;
    }

    return true;
}
