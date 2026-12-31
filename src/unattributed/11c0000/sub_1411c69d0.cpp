// name: BuildPathNodeArray  // src: GUESS (confidence: medium) (fills output array per path node, normalizes tangents, stores squared segment lengths at +0x30)
// sub_1411c69d0: builds path node array with normalized tangents and squared segment lengths
#include "types/Struct_141204a20.h"
#include "types/BSPathingLocation.h"
#include "types/Struct_1411c69d0.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_141204a20_unk90_el.h"

namespace {
// Struct_1411c69d0_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411c69d0_data {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
}

namespace {
// Struct_1411c69d0_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411c69d0_base {
    unsigned char _pad_0[0x10];
    float positionX;                        // 10  src: GUESS (medium)
    float positionY;                        // 14  src: GUESS (medium)
    float positionZ;                        // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1411c69d0_base_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1411c69d0_base_b {
    unsigned char _pad_0[0x10];
    float positionX;                        // 10  src: GUESS (medium)
    float positionY;                        // 14  src: GUESS (medium)
    float positionZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x14];
    float segmentLengthSq;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_1411c69d0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c69d0_dst {
    unsigned char _pad_0[0x20];
    float tangentX;                        // 20  src: GUESS (medium)
    float tangentY;                        // 24  src: GUESS (medium)
    float tangentZ;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c69d0_dst) == 0x2C, "Struct_1411c69d0_dst layout");
}

namespace {
// Struct_1411c69d0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c69d0_node {
    unsigned char _pad_0[0x38];
    float tangentX;                        // 38  src: GUESS (medium)
    float tangentY;                        // 3C  src: GUESS (medium)
    float tangentZ;                        // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1411c69d0_node) == 0x48, "Struct_1411c69d0_node layout");
}

namespace {
// Struct_1411c69d0_pNext: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c69d0_pNext {
    float positionX;                        // 00  src: GUESS (medium)
    float positionY;                        // 04  src: GUESS (medium)
    float positionZ;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411c69d0_pNext) == 0x10, "Struct_1411c69d0_pNext layout");
}

namespace {
struct ScrapArr {
    void* pad0;
    char* data;
};
}

extern "C" void* BSPathingLocation_ctor_b6600(void* self, const void* other);
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" bool BSPathingLocation_GetFastNavMeshTriLocation(void* self, void* out);  // 1411b6fc0
extern "C" unsigned char BSPathingLocation_HasNavMeshData(void* a);  // 1411b7080
extern "C" void BSPathingLocation_ResolveNavMeshInfo_b70b0(void* a);  // 1411b70b0
extern "C" bool BSScrapArray_SetSize_c7770(ScrapArr* a, unsigned newCount);  // 1411c7770

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {
struct TempObj {
    char buf[0x38];
    __forceinline TempObj(const void* src) { BSPathingLocation_ctor_b6600(this, src); }
    __forceinline ~TempObj() { BSPathingLocation_dtor_b6ab0(this); }
};

__forceinline float fast_sqrt(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}
}

extern "C" bool sub_1411c69d0(Struct_1411c69d0* path /* src: GUESS (medium) */, ScrapArr* outArr /* src: GUESS (medium) */) {
    BSScrapArray_SetSize_c7770(outArr, path->nodeCount);
    bool ok = true;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    for (unsigned idx = 0; idx < path->nodeCount; ++idx) {  // src: GUESS (medium)
        if (!ok)
            return ok;
        Struct_1411c69d0_node* node = &((Struct_1411c69d0_node*)(((Struct_141204a20*)path->unk08)->pathNodes))[idx];  // src: GUESS (medium)
        ok = (node != nullptr);
        if (node) {
            size_t off;  // src: GUESS (medium)
            if (!BSPathingLocation_HasNavMeshData(node)) {
                TempObj tmp(((char*)node));  // src: GUESS (medium)
                BSPathingLocation_ResolveNavMeshInfo_b70b0(tmp.buf);
                off = 0x38ULL * idx;
                ok = BSPathingLocation_GetFastNavMeshTriLocation(tmp.buf, outArr->data + off);
            } else {
                off = 0x38ULL * idx;
                ok = BSPathingLocation_GetFastNavMeshTriLocation(node, outArr->data + off);
            }
            if (ok) {
                float dx = node->tangentX;  // src: GUESS (medium)
                float dy = node->tangentY;  // src: GUESS (medium)
                float dz = node->tangentZ;  // src: GUESS (medium)
                float len = fast_sqrt(dy * dy + dx * dx + dz * dz);  // src: GUESS (medium)
                if (len < 0.1f) {
                    // degenerate tangent: fall back to difference between neighbouring nodes
                    unsigned last = path->segmentCount;  // src: GUESS (medium)
                    char* base = (char*)((Struct_141204a20*)path->unk08)->pathNodes;  // src: GUESS (medium)
                    unsigned prev = idx ? (idx - 1) : 0;  // src: GUESS (medium)
                    unsigned next = (idx != last) ? (idx + 1) : last;  // src: GUESS (medium)
                    Struct_1411c69d0_pNext* pNext = (Struct_1411c69d0_pNext*)&((Struct_141204a20_unk90_el*)base)[next];  // src: GUESS (medium)
                    Struct_1411c69d0_pNext* pPrev = (Struct_1411c69d0_pNext*)&((Struct_141204a20_unk90_el*)base)[prev];  // src: GUESS (medium)
                    dx = pNext->positionX - pPrev->positionX;
                    dy = pNext->positionY - pPrev->positionY;
                    dz = pNext->positionZ - pPrev->positionZ;
                    len = fast_sqrt(dy * dy + dx * dx + dz * dz);
                    if (len < 0.1f) {
                        // still degenerate: store zero flag and default tangent
                        ((Struct_1411c69d0_data*)((char*)outArr->data + off))->unk2C = 0;
                        Struct_1411c69d0_dst* dst = (Struct_1411c69d0_dst*)(outArr->data + off);  // src: GUESS (medium)
                        dst->tangentX = NiPoint3_ZERO;
                        dst->tangentY = g_HighProcessData_ctor_float;
                        dst->tangentZ = g_HighProcessData_ctor_float_2;
                        continue;
                    }
                }
                float inv = 1.0f / len;  // src: GUESS (medium)
                float nx = dx * inv;  // src: GUESS (medium)
                float ny = dy * inv;  // src: GUESS (medium)
                float nz = dz * inv;  // src: GUESS (medium)
                ((Struct_1411c69d0_data*)((char*)outArr->data + off))->unk2C = 0x7F7FFFFFu;
                Struct_1411c69d0_dst* dst = (Struct_1411c69d0_dst*)(outArr->data + off);  // src: GUESS (medium)
                dst->tangentX = nx;
                dst->tangentY = ny;
                dst->tangentZ = nz;
            }
        }
    }
    if (ok && path->segmentCount > 0) {
        // accumulate squared segment lengths
        do {
            char* base = outArr->data;  // src: GUESS (medium)
            uint64_t curOff = 0x38ULL * i;  // src: GUESS (medium)
            ++i;
            uint64_t nextOff = 0x38ULL * i;  // src: GUESS (medium)
            float dx = ((Struct_1411c69d0_base*)((char*)base + nextOff))->positionX - ((Struct_1411c69d0_base_b*)((char*)base + curOff))->positionX;  // src: GUESS (medium)
            float dy = ((Struct_1411c69d0_base*)((char*)base + nextOff))->positionY - ((Struct_1411c69d0_base_b*)((char*)base + curOff))->positionY;  // src: GUESS (medium)
            float dz = ((Struct_1411c69d0_base*)((char*)base + nextOff))->positionZ - ((Struct_1411c69d0_base_b*)((char*)base + curOff))->positionZ;  // src: GUESS (medium)
            ((Struct_1411c69d0_base_b*)((char*)base + curOff))->segmentLengthSq = dy * dy + dx * dx + dz * dz;
        } while (i < path->segmentCount);
    }
    return ok;
}
