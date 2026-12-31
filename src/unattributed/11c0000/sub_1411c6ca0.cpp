// name: PathingSpline::BuildNodeArray  // src: GUESS (confidence: low) (builds 0x38-stride output array, normalizes tangents at 0x38 offsets, stores squared segment lengths)
// sub_1411c6ca0: builds path/spline node array and computes normalized tangents and squared segment lengths
#include "types/BSPathingLocation.h"
#include "types/Struct_1411c74c0.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411c6ca0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c6ca0_unk08 {
    unsigned char _pad_0[0x90];
    char* nodes;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c6ca0_unk08) == 0x98, "Struct_1411c6ca0_unk08 layout");
}

namespace {
// Struct_1411c6ca0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c6ca0_elem {
    unsigned char _pad_0[0x38];
    float tangentX;                        // 38  src: GUESS (medium)
    float tangentY;                        // 3C  src: GUESS (medium)
    float tangentZ;                        // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1411c6ca0_elem) == 0x48, "Struct_1411c6ca0_elem layout");
}

namespace {
struct ScrapArr {
    void* pad0;
    char* data;
};
}

extern "C" void* BSPathingLocation_ctor_b6600(void* self, const void* src);
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" bool BSPathingLocation_GetFastNavMeshTriLocation(void* self, void* out);  // 1411b6fc0
extern "C" unsigned char BSPathingLocation_HasNavMeshData(void* a);  // 1411b7080
extern "C" void BSPathingLocation_ResolveNavMeshInfo_b70b0(void* a);  // 1411b70b0
extern "C" bool BSScrapArray_SetSize_c7770(ScrapArr* a, unsigned newCount);  // 1411c7770

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {
struct TempNode {
    char buf[0x48];
    __forceinline TempNode(const void* src) {
        BSPathingLocation_ctor_b6600(buf, src);
    }
    __forceinline ~TempNode() {
        BSPathingLocation_dtor_b6ab0(buf);
    }
};

__forceinline float fast_sqrt(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}
}

// path: node-list header; count at +0x10, last index at +0x14, owner at +8
extern "C" bool sub_1411c6ca0(Struct_1411c74c0* path /* src: GUESS (low) */, ScrapArr* outArr /* src: GUESS (medium) */) {
    BSScrapArray_SetSize_c7770(outArr, path->nodeCount);
    bool ok = true;  // src: GUESS (medium)
    unsigned j = 0;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (path->nodeCount != 0) {
        while (ok) {
            char* base = ((Struct_1411c6ca0_unk08*)path->unk08)->nodes;  // src: GUESS (medium)
            Struct_1411c6ca0_elem* elem = (Struct_1411c6ca0_elem*)(base + 0x48ULL * i);  // src: GUESS (medium)
            ok = (elem != nullptr);
            if (elem != nullptr) {
                size_t off = 0x38ULL * i;  // src: GUESS (medium)
                if (BSPathingLocation_HasNavMeshData(elem)) {
                    ok = BSPathingLocation_GetFastNavMeshTriLocation(elem, outArr->data + off);
                } else {
                    TempNode tmp(((char*)elem));  // src: GUESS (medium)
                    BSPathingLocation_ResolveNavMeshInfo_b70b0(tmp.buf);
                    ok = BSPathingLocation_GetFastNavMeshTriLocation(tmp.buf, outArr->data + off);
                }
                if (ok) {
                    float vx = elem->tangentX;  // src: GUESS (medium)
                    float vy = elem->tangentY;  // src: GUESS (medium)
                    float vz = elem->tangentZ;  // src: GUESS (medium)
                    float len = fast_sqrt((vy * vy + vx * vx) + vz * vz);  // src: GUESS (medium)
                    if (len < 0.1f) {
                        // degenerate tangent: fall back to neighbour difference
                        unsigned lastIdx = path->segmentCount;  // src: GUESS (medium)
                        char* arr = ((Struct_1411c6ca0_unk08*)path->unk08)->nodes;  // src: GUESS (medium)
                        unsigned prevIdx = (i != 0) ? (i - 1) : 0;  // src: GUESS (medium)
                        unsigned nextIdx = (i != lastIdx) ? (i + 1) : lastIdx;  // src: GUESS (medium)
                        float* pNext = (float*)(arr + 0x48ULL * nextIdx);  // src: GUESS (medium)
                        float* pPrev = (float*)(arr + 0x48ULL * prevIdx);  // src: GUESS (medium)
                        vx = pNext[0] - pPrev[0];
                        vy = pNext[1] - pPrev[1];
                        vz = pNext[2] - pPrev[2];
                        len = fast_sqrt((vy * vy + vx * vx) + vz * vz);
                        if (len < 0.1f) {
                            *(unsigned*)(outArr->data + off + 0x2C) = 0;
                            char* d = outArr->data;  // src: GUESS (medium)
                            *(float*)(d + off + 0x20) = NiPoint3_ZERO;
                            *(float*)(d + off + 0x24) = g_HighProcessData_ctor_float;
                            *(float*)(d + off + 0x28) = g_HighProcessData_ctor_float_2;
                            goto next_iter;
                        }
                    }
                    float inv = 1.0f / len;  // src: GUESS (medium)
                    vx *= inv;
                    vy *= inv;
                    vz *= inv;
                    *(unsigned*)(outArr->data + off + 0x2C) = 0x7F7FFFFF;
                    char* d = outArr->data;  // src: GUESS (medium)
                    *(float*)(d + off + 0x20) = vx;
                    *(float*)(d + off + 0x24) = vy;
                    *(float*)(d + off + 0x28) = vz;
                }
            }
        next_iter:
            if (++i >= path->nodeCount) {
                break;
            }
        }
    }
    if (ok && path->segmentCount > 0) {
        do {
            char* d = outArr->data;  // src: GUESS (medium)
            size_t off0 = 0x38ULL * j;  // src: GUESS (medium)
            ++j;
            size_t off1 = 0x38ULL * j;  // src: GUESS (medium)
            float dx = *(float*)(d + off1 + 0x10) - *(float*)(d + off0 + 0x10);  // src: GUESS (medium)
            float dy = *(float*)(d + off1 + 0x14) - *(float*)(d + off0 + 0x14);  // src: GUESS (medium)
            float dz = *(float*)(d + off1 + 0x18) - *(float*)(d + off0 + 0x18);  // src: GUESS (medium)
            *(float*)(d + off0 + 0x30) = (dy * dy + dx * dx) + dz * dz;
        } while (j < path->segmentCount);
    }
    return ok;
}
