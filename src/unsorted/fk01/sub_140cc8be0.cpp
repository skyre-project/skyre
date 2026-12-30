// name: hkGskPolytope_FindHorizon  // src: GUESS (confidence: medium) (walks from face to neighbour faces seen by the new vertex and links horizon edges, which hkGskPolytope_ConnectHorizon then uses)
// sub_140cc8be0: recursive 3-edge face plane clipping and traversal
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140cc8be0_a1_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cc8be0_a1_h {
    unsigned char _pad_0[0xDE0];
    unsigned char visitedNodes[0x8];  // DE0  src: GUESS (low)
};
}

namespace {
// Struct_140cc8be0_edge_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cc8be0_edge_b {
    unsigned char _pad_0[0x30];
    unsigned long long adjacentEdge;  // 30  src: GUESS (low)
};
}

namespace {
// Struct_140cc8be0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc8be0_a2 {
    unsigned char _pad_0[0x20];
    unsigned char edges[0x50];  // +20  src: GUESS (medium)
    unsigned int closestDistance;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140cc8be0_a2) == 0x74, "Struct_140cc8be0_a2 layout");
}

namespace {
// Struct_140cc8be0_edge: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc8be0_edge {
    unsigned char _pad_0[0x18];
    unsigned char adjacentFace[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140cc8be0_edge) == 0x20, "Struct_140cc8be0_edge layout");
}

namespace {
// Struct_140cc8be0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc8be0_a1 {
    float lowerBound;                        // 00  src: GUESS (low)
    float dot;                        // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int count;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140cc8be0_a1) == 0x10, "Struct_140cc8be0_a1 layout");
}

namespace {
// Struct_140cc8be0_adj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc8be0_adj {
    unsigned char _pad_0[0x10];
    void* vertex;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x5C];
    unsigned int state;  // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc8be0_adj) == 0x78, "Struct_140cc8be0_adj layout");
}

extern "C" unsigned int sub_140cc8be0(
    Struct_140cc8be0_a1* searchCtx /* src: GUESS (low) */,
    Struct_140cc8be0_a2* simplexNode /* src: GUESS (low) */,
    const __m128* queryPoint /* src: GUESS (low) */,
    uint32_t* hitCount /* src: GUESS (low) */,
    u64* lastEdge /* src: GUESS (low) */) {
    uintptr_t* edge_ptr = (uintptr_t*)&simplexNode->edges[0];
    unsigned int result = 0;
    ptrdiff_t i = 0;

    while (1) {
        Struct_140cc8be0_edge* edge = (Struct_140cc8be0_edge*)*edge_ptr;
        Struct_140cc8be0_adj* adj = (Struct_140cc8be0_adj*)*(uintptr_t*)&edge->adjacentFace;
        uint32_t state = adj->state;

        if (!state) {
            const __m128* pt = (const __m128*)adj->vertex;
            __m128 diff = _mm_sub_ps(*queryPoint, *pt);
            state = 1;
            __m128 prod = _mm_mul_ps(diff, *(const __m128*)adj);

            __m128 y = _mm_shuffle_ps(prod, prod, 0x55);
            __m128 xy = _mm_add_ss(y, prod);
            __m128 z = _mm_shuffle_ps(prod, prod, 0xAA);
            __m128 xyz = _mm_add_ss(z, xy);

            volatile float dot_spill;
            _mm_store_ss((float*)&dot_spill, xyz);
            float dot = dot_spill;

            float min_val = searchCtx->lowerBound;
            if (dot > min_val) {
                if (dot < searchCtx->dot)
                    searchCtx->dot = dot;
            } else {
                float eps_dot = dot + 1.0e-7f;
                if (eps_dot > min_val)
                    searchCtx->lowerBound = eps_dot;
                state = 2;
            }

            if (!(searchCtx->dot > searchCtx->lowerBound))
                state = 4;

            adj->state = state;

            if (state == 1) {
                result = sub_140cc8be0(searchCtx, (Struct_140cc8be0_a2*)adj, queryPoint, hitCount, lastEdge);
                if (result == 2)
                    goto finish;
                goto next_iter;
            }
            // only what this call finds out ends the search, not a state from before
            if (state == 4) {
                result = 2;
                goto finish;
            }
        }

        if (state == 2) {
            ((Struct_140cc8be0_edge_b*)(*(uintptr_t*)edge))->adjacentEdge = (uintptr_t)edge;
            ++(*hitCount);
            *lastEdge = (uintptr_t)edge;
        }

    next_iter:
        ++i;
        edge_ptr += 4;
        if (i >= 3)
            goto finish;
    }

finish:
    simplexNode->closestDistance = 0x7F7FFFEE;
    int64_t count = searchCtx->count;
    if ((int32_t)count >= 100)
        return 2;

    ((uintptr_t*)((Struct_140cc8be0_a1_h*)searchCtx)->visitedNodes)[count] = (uintptr_t)simplexNode;
    ++(*(uint32_t*)&searchCtx->count);
    return result;
}
