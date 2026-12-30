// BSProceduralGeometry__Lightning: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSProceduralGeometry__Lightning.h
#include "types/BSProceduralGeometry__Lightning.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "types/Struct_141005640.h"
#include "types/ScrapHeap.h"
#include <xmmintrin.h>
#include <emmintrin.h>
#include <windows.h>
#include "skd_ints.h"
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_141005640_unk40_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141005640_unk40_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_141006000_pos_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141006000_pos_el {
    unsigned char position[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141006000_uv_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141006000_uv_el {
    unsigned char texCoord[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141005640_unk20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141005640_unk20_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1410068e0_nodes: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410068e0_nodes {
    int parentIndex;                          // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
};
}

namespace {
// Struct_141006a40_buf_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141006a40_buf_el {
    unsigned char unk00[0x8];  // 00
};
}
// sub_141005c70: compares five float fields (+0x00..+0x10) and two byte fields (+0x18, +0x19) for equality.
namespace {

struct Record {
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    int pad;
    unsigned char b0;
    unsigned char b1;
};

}
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" long long BSProceduralGeometry_Lightning_CreateBranches(void* self /* src: GUESS (medium) */, int parentIndex /* src: GUESS (medium) */, unsigned short rangeHi /* src: GUESS (low) */, unsigned short rangeLo /* src: GUESS (low) */, unsigned short attr /* src: GUESS (low) */, short depth /* src: GUESS (medium) */);  // 1410068e0
// 1410068e0
namespace {

struct GridEntry {
    uint16_t f0;
    uint16_t f2;
    uint16_t baseVertex;
    uint8_t shift;
    uint8_t pad[5];
};

struct GridData {
    void* buf0;                         // +0x00
    void* buf1;                         // +0x08
    void* buf2;                         // +0x10
    uint16_t* indices;                  // +0x18
    void* buf4;                         // +0x20
    uint16_t numVerts;                  // +0x28
    uint16_t numTris;                   // +0x2A
    uint32_t pad2C;                     // +0x2C
    uint64_t pad30;                     // +0x30
    uint64_t pad38;                     // +0x38
    GridEntry* entries;                 // +0x40
    void* unk48;                        // +0x48
    uint32_t count;                     // +0x50
};

}
namespace {
// Struct_141006000_arParams: the fields this code uses; src: SHAPE (11 accesses, class not known)
struct Struct_141006000_arParams {
    float length;                        // 00  src: GUESS (medium)
    float lengthVariation;                        // 04  src: GUESS (medium)
    float width;                        // 08  src: GUESS (medium)
    float widthFalloff;                        // 0C  src: GUESS (medium)
    float displacement;                        // 10  src: GUESS (medium)
    float collapseScale;                        // 14  src: GUESS (medium)
    unsigned char isMainBoltFading;                // 18  src: GUESS (medium)
    unsigned char isBranchFading;                // 19  src: GUESS (medium)
    unsigned char isCollapsing;                // 1A  src: GUESS (medium)
    unsigned char isRegenerating;                // 1B  src: GUESS (medium)
};
static_assert(sizeof(Struct_141006000_arParams) == 0x1C, "Struct_141006000_arParams layout");
}
namespace {
// Struct_141006000_e: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_141006000_e {
    int parentIndex;                          // 00  src: GUESS (medium)
    unsigned short firstVertex;               // 04  src: GUESS (medium)
    unsigned char subdivisionShift;                // 06  src: GUESS (medium)
    unsigned char _pad_7[0x3];
    unsigned short generation;  // 0A  src: GUESS (medium)
};
static_assert(sizeof(Struct_141006000_e) == 0xC, "Struct_141006000_e layout");
}
namespace {
// Struct_141006000_pe: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141006000_pe {
    unsigned char _pad_0[0x4];
    unsigned short pbase;               // 04  src: GUESS (low)
    unsigned short subdivisionShift;               // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_141006000_pe) == 0x8, "Struct_141006000_pe layout");
}
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);  // 140ce44e0
extern "C" float crt_powf(float x, float y);  // 1415a98ca
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" long long BSProceduralGeometry_Lightning_OffsetHelper(void* buf, unsigned short a2, unsigned short a3, float amp);  // 141006a40
extern "C" void NiBound_Merge(void* dst, void* src);  // 140efeca0
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be00;
extern "C" float DAT_1417ff7c4;
extern "C" char DAT_141829440[];
namespace {
// Struct_1410068e0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410068e0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1410068e0_unk00_el) == 0xC, "Struct_1410068e0_unk00_el layout");
}
// Opaque_1410068e0_rng: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410068e0_rng;
namespace {
// Struct_1410068e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410068e0_node {
    int parentIndex;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x2];
    unsigned short attr;               // 06  src: GUESS (low)
    unsigned short childCount;               // 08  src: GUESS (low)
    unsigned short depth;               // 0A  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1410068e0_node) == 0x10, "Struct_1410068e0_node layout");
}
namespace {
// Struct_1410068e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410068e0_self {
    Struct_1410068e0_unk00_el* nodes;   // 00  src: GUESS (low)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410068e0_self) == 0x18, "Struct_1410068e0_self layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" unsigned short BSProceduralGeometry_Lightning_GetBranchSubdivisions(unsigned short a);  // 1410068c0
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
}
// Opaque_141006a40_rngState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141006a40_rngState;
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float DAT_1417ed6c0;
extern "C" float DAT_1417fde58;
// sub_141006bd0: look up index via rng, average two consecutive vec3 records of a2 into a3 (out float[3]).
// Opaque_141006bd0_rngState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141006bd0_rngState;
namespace {
// Struct_141006bd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141006bd0_self {
    unsigned char _pad_0[0x6];
    unsigned short subdivisionCount;  // 06  src: GUESS (low)
};
static_assert(sizeof(Struct_141006bd0_self) == 0x8, "Struct_141006bd0_self layout");
}

// sub_141005c70  name: BSProceduralGeometry::Lightning::operator==  // src: FO4_PDB (BSProceduralGeometry::Lightning::operator==, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_141005c70: compares five float fields (+0x00..+0x10) and two byte fields (+0x18, +0x19) for equality.
// static
bool BSProceduralGeometry__Lightning::sub_141005c70(void* a1__p, void* a2__p) {
    SKD_FN(141005c70);
    const Record* lhs = (const Record*)a1__p;
    const Record* rhs = (const Record*)a2__p;
    if (lhs->f0 == rhs->f0 &&
        lhs->f1 == rhs->f1 &&
        lhs->f2 == rhs->f2 &&
        lhs->f3 == rhs->f3 &&
        lhs->f4 == rhs->f4 &&
        lhs->b0 == rhs->b0 &&
        lhs->b1 == rhs->b1) {
        return true;
    }
    return false;
}

// sub_141005cd0  name: BSProceduralGeometry::Lightning::CreateInstance  // src: FO4_PDB (?CreateInstance@Lightning@BSProceduralGeometry@@YA_NAEBUGenerationParams@12@AEAVInstance@12@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 13.5)
// Checked against retail 2026-11-18 (fk05 draft): entry layout (0xC bytes, shift at +6, base vertex at +4), buffer split
// (verts*12 | verts*8 | verts*16 | tris*6), index pattern and the failure path match. Lightning bolt mesh (beam spells).
// sub_141005cd0: builds subdivided grid vertex/index buffers from a2+0x40 entries
// static
bool BSProceduralGeometry__Lightning::CreateInstance(const uint16_t* spec /* src: GUESS (low) */, void* grid__p) {
    SKD_FN(141005cd0);
    GridData* grid /* src: GUESS (medium) */ = (GridData*)grid__p;
    uint16_t kind = spec[0];  // src: GUESS (medium)
    if (static_cast<uint16_t>(kind - 1) > 0xBu)
        return false;

    if (grid->entries) {
        BSTArrayHeapAllocator_Deallocate(&grid->entries);
        grid->count = 0;
        kind = spec[0];
    }

    BSProceduralGeometry_Lightning_CreateBranches(reinterpret_cast<char*>(&grid->entries), -1, spec[1], spec[2], kind, 0);

    uint32_t count = grid->count;
    uint32_t totalVerts = 0;
    uint32_t totalTris = 0;
    GridEntry* it = count ? grid->entries : nullptr;

    while (true) {
        GridEntry* end = count ? (grid->entries + count) : nullptr;
        if (it == end)
            break;
        uint16_t tris = (1u << it->shift) << 2;
        totalTris += tris;
        totalVerts += static_cast<uint16_t>(tris + 4);
        ++it;
    }

    uint32_t size16 = totalVerts << 4;
    uint32_t size12 = totalVerts * 12;
    uint32_t size8 = totalVerts * 8;
    uint32_t totalBytes = size16 + totalTris * 6 + size8 + size12;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* mem = static_cast<char*>(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, totalBytes, 0x10u, true));
    char* volatile memSpill = mem;
    if (!mem) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, nullptr, true);
        return false;
    }

    memset(mem, 0, totalBytes);
    char* base = memSpill;
    char* curVert = base;

    grid->numVerts = totalVerts;
    grid->numTris = totalTris;
    grid->buf2 = base + size12;
    grid->buf0 = base;
    grid->buf1 = base;
    grid->buf4 = base + size12 + size8;
    uint16_t* curIdx = reinterpret_cast<uint16_t*>(base + size16 + size12 + size8);
    grid->indices = curIdx;

    uint16_t baseIdx = 0;
    GridEntry* cur = grid->count ? grid->entries : nullptr;

    while (true) {
        uint32_t c = grid->count;
        GridEntry* end = c ? (grid->entries + c) : nullptr;
        if (cur == end)
            break;

        intptr_t diff = curVert - base;
        uint16_t quads = 1u << cur->shift;
        uint16_t tris = quads << 2;
        cur->baseVertex = diff / 12;
        uint16_t verts = tris + 4;

        uint16_t q = 0;
        if (quads != 0) {
            uint16_t v = baseIdx + 4;
            do {
                uint32_t idx = q;
                uint16_t v2 = v + 2;
                ++q;
                uint16_t* p = &curIdx[idx * 12];
                p[0] = v - 4;
                p[1] = v - 3;
                p[3] = v - 3;
                p[4] = v + 1;
                p[6] = v - 2;
                p[7] = v - 1;
                p[9] = v - 1;
                uint16_t v3 = v + 3;
                p[2] = v;
                p[5] = v;
                v = v + 4;
                p[8] = v2;
                p[10] = v3;
                p[11] = v2;
            } while (q < quads);
            base = memSpill;
        }

        baseIdx = baseIdx + verts;
        ++cur;
        curVert += static_cast<size_t>(verts) * 12;
        curIdx += static_cast<size_t>(tris) * 3;
    }

    return true;
}

// sub_141006000  name: BSProceduralGeometry::Lightning::Process  // src: LE_MAP (?Process@Lightning@BSProceduralGeometry@@YAXABUProcessParams@12@AAVInstance@12@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141006000 -- lightning bolt mesh: fill the vertex positions / texture coordinates / colours of every branch and
// the bounding sphere (beam spells; callers sub_140ffcec0 +0x70a / +0x81c and sub_140ffe8f0). Written from the retail
// asm (2161 bytes); Hex-Rays agrees except that it shows the random number signed (retail: mov edi,eax; cvtsi2ss xmm2,rdi).
//
// settings (a1): +0x00 length, +0x04 length variation, +0x08 width, +0x0c width falloff per generation,
//   +0x10 displacement amplitude, +0x14 scale of the "collapse" path, +0x18 fade main bolt, +0x19 fade branches,
//   +0x1a collapse flag, +0x1b regenerate flag.
// mesh (a2, sub_141005cd0's GridData): +0x08 positions (12 bytes / vertex), +0x10 texture coordinates (8), +0x18 indices,
//   +0x20 colours (16), +0x28 vertex count (u16), +0x2c bound centre xyz + radius, +0x40 branch entries (0xc each:
//   +0 parent index or -1, +4 first vertex, +6 subdivision shift, +0xa generation), +0x50 entry count.
// Per branch: n = 1 << shift segments, n + 1 rings of 4 vertices (a cross of two quads: x +- w, z +- w around the
// displaced centre line), the centre line starts at a random segment midpoint of the parent branch.
// static
void BSProceduralGeometry__Lightning::Process(void* arParams__p, Struct_141005640* arInstance /* name src: FO4_PDB */) {
    SKD_FN(141006000);
    Struct_141006000_arParams* arParams /* name src: FO4_PDB */ = (Struct_141006000_arParams*)arParams__p;
    float bound[4];  // retail [rsp+0x40]: centre xyz, radius // src: GUESS (medium)
    bound[0] = NiPoint3_ZERO;
    bound[1] = g_HighProcessData_ctor_float;
    bound[2] = g_HighProcessData_ctor_float_2;
    bound[3] = 0.0f;
    float bx = bound[0], by = bound[1], bz = bound[2], br;  // src: GUESS (medium)

    char* pos;  // src: GUESS (high)
    char* uv;  // src: GUESS (medium)
    if (arParams->isRegenerating != 0 && (pos = ((char*)arInstance->positions)) != 0 && ((void*)arInstance->unk18) != 0 &&
        (uv = ((char*)arInstance->unk10)) != 0) {
        char* col = ((char*)arInstance->unk20);  // src: GUESS (medium)
        char* e = 0;  // branch entry cursor // src: GUESS (medium)
        if (arInstance->unk50 != 0)
            e = ((char*)arInstance->branches);
        const float half = kFloat_0p5_copy3;  // src: GUESS (high)
        const float one = kFloat_1_copy10;  // src: GUESS (high)
        for (;;) {
            unsigned cnt = arInstance->unk50;  // src: GUESS (medium)
            char* end = cnt ? (char*)&((Struct_141005640_unk40_el*)arInstance->branches)[(unsigned long long)cnt] : 0;  // src: GUESS (medium)
            if (e == end)
                break;
            unsigned long long base = ((Struct_141006000_e*)e)->firstVertex;  // src: GUESS (medium)
            float* vp = (float*)&((Struct_141006000_pos_el*)pos)[base];  // src: GUESS (medium)
            float* tp = (float*)&((Struct_141006000_uv_el*)uv)[base];  // src: GUESS (medium)
            float* cp = (float*)&((Struct_141005640_unk20_el*)col)[base];  // src: GUESS (medium)
            float gen = (float)(int)((Struct_141006000_e*)e)->generation;  // src: GUESS (medium)
            unsigned short n = 1u << (((Struct_141006000_e*)e)->subdivisionShift & 31);  // src: GUESS (medium)
            unsigned rnd = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xFFFFFFFFu);  // src: GUESS (medium)
            float halfPow = crt_powf(half, gen);  // src: GUESS (low)
            float quarterPow = crt_powf(kFloat_0p25, gen);  // src: GUESS (low)
            unsigned segmentCount = n;  // src: GUESS (medium)
            float inv = one / (float)(int)segmentCount;  // src: GUESS (medium)
            float len = quarterPow * (((float)rnd * kFloat_4p656613em10 - one) * arParams->lengthVariation) + halfPow * arParams->length;  // src: GUESS (medium)
            float step = inv * len;  // src: GUESS (medium)
            float w = crt_powf(arParams->widthFalloff, gen) * arParams->width * half;  // src: GUESS (medium)

            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            unsigned ringCount = segmentCount + 1;  // src: GUESS (medium)
            float* line = (float*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Allocate(8ull * segmentCount + 8, 8);  // src: GUESS (medium)
            if (ringCount != 0) {
                unsigned short k = 0;  // src: GUESS (medium)
                do {
                    unsigned i = k;  // src: GUESS (medium)
                    ++k;
                    line[2 * i] = NiPoint2_ZERO;
                    line[2 * i + 1] = g_PlayerControls_Ctor_float;
                } while ((unsigned)k < ringCount);
            }
            float amp = halfPow * arParams->displacement;  // src: GUESS (medium)
            BSProceduralGeometry_Lightning_OffsetHelper(line, 0, n, amp);

            int parent = ((Struct_141006000_e*)e)->parentIndex;  // src: GUESS (medium)
            float cx = NiPoint3_ZERO, cy = g_HighProcessData_ctor_float, cz = g_HighProcessData_ctor_float_2;  // centre line point // src: GUESS (medium)
            if (parent >= 0) {
                Struct_141006000_pe* pe = (Struct_141006000_pe*)&((Struct_141005640_unk40_el*)arInstance->branches)[(unsigned long long)(unsigned)parent];  // src: GUESS (medium)
                unsigned long long pbase = pe->pbase;  // src: GUESS (medium)
                unsigned range = 1u << ((pe->subdivisionShift - 1) & 31);  // src: GUESS (medium)
                unsigned randomSegment = BSRandom_UnsignedInt(GetSharedRandomGenerator(), range) << 2;  // src: GUESS (medium)
                float* b = (float*)&((Struct_141006000_pos_el*)pos)[((unsigned long long)(randomSegment + 1) + pbase)];  // src: GUESS (medium)
                float* a = (float*)&((Struct_141006000_pos_el*)pos)[((unsigned long long)randomSegment + pbase)];  // src: GUESS (medium)
                cx = (a[0] + b[0]) * half;
                cy = (a[1] + b[1]) * half;
                cz = (a[2] + b[2]) * half;
            }
            {
                unsigned short j = 0;  // src: GUESS (medium)
                do {
                    unsigned jj = j;  // src: GUESS (medium)
                    ++j;
                    float lx = line[2 * jj], lz = line[2 * jj + 1];  // src: GUESS (medium)
                    float* v = vp + (unsigned long long)(jj * 4) * 3;  // src: GUESS (medium)
                    float y = (float)(int)jj * step + cy;  // src: GUESS (medium)
                    v[2] = cz + lz;
                    v[0] = (lx - w) + cx;
                    v[1] = y;
                    v[4] = y;
                    v[5] = cz + lz;
                    v[3] = (w + lx) + cx;
                    v[7] = y;
                    v[6] = cx + lx;
                    v[8] = (w + lz) + cz;
                    v[10] = y;
                    v[9] = cx + lx;
                    v[11] = (lz - w) + cz;
                } while (j <= n);
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Deallocate((unsigned long long)line);
            {
                unsigned short j = 0;  // src: GUESS (medium)
                do {
                    unsigned jj = j;  // src: GUESS (medium)
                    ++j;
                    float t = (float)(int)jj * inv;  // src: GUESS (medium)
                    float* u = tp + (unsigned long long)(jj * 4) * 2;  // src: GUESS (medium)
                    u[0] = 0.0f;
                    u[2] = 1.0f;
                    u[4] = 0.0f;
                    u[6] = 1.0f;
                    u[1] = t;
                    u[3] = t;
                    u[5] = t;
                    u[7] = t;
                } while (j <= n);
            }
            __m128 c = _mm_loadu_ps((float*)kVec4_1);  // src: GUESS (medium)
            float cs[4];  // retail [rsp+0x20] (the slot that held vp) // src: GUESS (medium)
            _mm_storeu_ps(cs, c);
            parent = ((Struct_141006000_e*)e)->parentIndex;
            bool fade;  // src: GUESS (medium)
            if (arParams->isMainBoltFading != 0 && parent == -1)
                fade = true;
            else if (arParams->isBranchFading != 0 && parent >= 0)
                fade = true;
            else
                fade = false;
            float invsq = one / (float)(int)(segmentCount * segmentCount);  // src: GUESS (medium)
            {
                unsigned short k = 1;  // src: GUESS (medium)
                if (k < n) {
                    do {
                        unsigned kk = k;  // src: GUESS (medium)
                        if (fade) {
                            float f = (float)(int)kk;  // src: GUESS (medium)
                            cs[3] = one - f * invsq * f;
                            c = _mm_loadu_ps(cs);
                        }
                        ++k;
                        float* q = cp + (unsigned long long)(kk * 4) * 4;  // src: GUESS (medium)
                        _mm_storeu_ps(q, c);
                        _mm_storeu_ps(q + 4, c);
                        _mm_storeu_ps(q + 8, c);
                        _mm_storeu_ps(q + 12, c);
                    } while (k < n);
                    parent = ((Struct_141006000_e*)e)->parentIndex;
                }
            }
            cs[3] = 0.0f;
            if (parent != -1)
                cs[3] = 1.0f;
            __m128 first = _mm_loadu_ps(cs);  // src: GUESS (medium)
            cs[3] = 0.0f;
            float hl = len * half;  // src: GUESS (medium)
            float rad = amp + w;  // src: GUESS (medium)
            _mm_storeu_ps(cp, first);
            _mm_storeu_ps(cp + 4, first);
            _mm_storeu_ps(cp + 8, first);
            _mm_storeu_ps(cp + 12, first);
            __m128 last = _mm_loadu_ps(cs);  // src: GUESS (medium)
            rad = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(rad), _mm_set_ss(hl)));
            float* q = cp + (unsigned long long)(segmentCount * 4) * 4;  // src: GUESS (medium)
            _mm_storeu_ps(q, last);
            _mm_storeu_ps(q + 4, last);
            _mm_storeu_ps(q + 8, last);
            _mm_storeu_ps(q + 12, last);
            float sph[4];  // retail [rsp+0x50] // src: GUESS (medium)
            sph[0] = cx;
            sph[2] = cz;
            sph[3] = rad;
            sph[1] = hl + cy;
            NiBound_Merge(bound, sph);
            e += 0xc;
        }
        bx = bound[0];
        by = bound[1];
        bz = bound[2];
        br = bound[3];
    } else if (arParams->isCollapsing == 0) {
        br = bound[3];
    } else {
        unsigned short cnt = arInstance->unk28 >> 2;  // src: GUESS (medium)
        float* p = ((float*)arInstance->positions);  // src: GUESS (medium)
        const float half = kFloat_0p5_copy3;  // src: GUESS (high)
        unsigned short i = 0;  // src: GUESS (medium)
        if (i < cnt) {
            do {
                float s = arParams->collapseScale;  // src: GUESS (medium)
                float* v = p + (unsigned long long)i * 12;  // src: GUESS (medium)
                ++i;
                float mz = (v[5] + v[2]) * half;  // src: GUESS (medium)
                float mx = (v[0] + v[3]) * half;  // src: GUESS (medium)
                float dz = s * mz - mz;  // src: GUESS (medium)
                float dx = s * mx - mx;  // src: GUESS (medium)
                float frontX = v[0] + dx;  // src: GUESS (medium)
                v[2] = dz + v[2];
                v[0] = frontX;
                float rightZ = dz + v[5];  // src: GUESS (medium)
                float rightX = dx + v[3];  // src: GUESS (medium)
                v[5] = rightZ;
                v[3] = rightX;
                float leftX = dx + v[6];  // src: GUESS (medium)
                float leftZ = dz + v[8];  // src: GUESS (medium)
                v[6] = leftX;
                v[8] = leftZ;
                float backX = dx + v[9];  // src: GUESS (medium)
                float backZ = dz + v[11];  // src: GUESS (medium)
                v[9] = backX;
                v[11] = backZ;
            } while (i < cnt);
        }
        br = arInstance->unk38 * arParams->collapseScale;
        bx = arInstance->unk2C;
        by = arInstance->unk30;
        bz = arInstance->unk34;
    }
    arInstance->unk2C = bx;
    arInstance->unk30 = by;
    arInstance->unk34 = bz;
    arInstance->unk38 = br;
}

// sub_1410068c0  name: BSProceduralGeometry::Lightning::GetBranchSubdivisions  // src: FO4_PDB (order: between 141006000 and 141007970; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 15, here 15)
// Returns (branchSegments - 1) if branchSegments > 1, otherwise 0.
// static
unsigned int BSProceduralGeometry__Lightning::GetBranchSubdivisions(unsigned short branchSegments /* src: GUESS (medium) */) {
    SKD_FN(1410068c0);
    if (branchSegments > 1)
        return branchSegments - 1;
    return 0;
}

// sub_1410068e0  name: BSProceduralGeometry::Lightning::CreateBranches  // src: FO4_PDB (?CreateBranches@Lightning@BSProceduralGeometry@@YAXAEAV?$BSTArray@UBranchInfo@Instance@Lightning@BSProceduralGeometry@@VBSTArrayHeapAllocator@@@@HGGGG@Z, matched within its source file (tools: small pool), confidence: medium: score 20.0, gap 14.9)
// Recursive tree-node split: alloc node index into BSTArray, fill 12-byte record, recurse on children.
// static
long long BSProceduralGeometry__Lightning::CreateBranches(void* self__p, int parentIndex /* src: GUESS (medium) */, unsigned short rangeHi /* src: GUESS (low) */, unsigned short rangeLo /* src: GUESS (low) */, unsigned short attr /* src: GUESS (low) */, short depth /* src: GUESS (medium) */) {
    SKD_FN(1410068e0);
    Struct_1410068e0_self* self /* src: GUESS (medium) */ = (Struct_1410068e0_self*)self__p;
    AllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = self;
    unsigned reservedIndex = BSTArrayBase_AddUninitialized(&self->count, &allocator, self->capacity, 0xC);  // src: GUESS (medium)
    unsigned nodeIndex = reservedIndex;  // src: GUESS (medium)
    if (reservedIndex != 0xFFFFFFFFu) {
        // Reserved slot: initialise its header (-1 marker, zeroed trailer).
        u64 slotOffset = 3ull * nodeIndex;  // src: GUESS (low)
        char* nodes = (char*)self->nodes;  // src: GUESS (medium)
        ((Struct_1410068e0_nodes*)(&((unsigned int*)nodes)[slotOffset]))->parentIndex = -1;
        *(unsigned long long*)&((Struct_1410068e0_nodes*)(&((unsigned int*)nodes)[slotOffset]))->unk04 = 0;
    }
    Struct_1410068e0_node* node = (Struct_1410068e0_node*)(self->nodes)[reservedIndex].unk00;  // src: GUESS (medium)
    int lowBias;  // src: GUESS (low)
    if (rangeHi <= rangeLo)
        lowBias = 0;
    else
        lowBias = rangeHi - rangeLo;
    Opaque_1410068e0_rng* rng = (Opaque_1410068e0_rng*)GetSharedRandomGenerator();  // src: GUESS (medium)
    unsigned short childCount = lowBias + ((unsigned int (*)(void* rng /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */))BSRandom_UnsignedInt)(rng, (unsigned)rangeHi - lowBias + rangeLo + 1);  // src: GUESS (medium)
    node->childCount = childCount;
    node->attr = attr;
    node->depth = depth;
    node->parentIndex = parentIndex;
    long long lastChildResult = 0;  // src: GUESS (medium)
    if (childCount != 0) {
        unsigned short childAttr = BSProceduralGeometry_Lightning_GetBranchSubdivisions(attr);  // src: GUESS (low)
        unsigned short childRangeLo = rangeLo >> 1;  // src: GUESS (low)
        unsigned short childRangeHi = rangeHi >> 1;  // src: GUESS (low)
        u64 remaining = childCount;  // src: GUESS (medium)
        do {
            // Each child covers half of the parent's range, one level deeper.
            lastChildResult = BSProceduralGeometry_Lightning_CreateBranches(self, nodeIndex, childRangeHi, childRangeLo, childAttr, depth + 1);  // src: GUESS (low)
            --remaining;
        } while (remaining);
    }
    return lastChildResult;  // src: GUESS (low)
}

// sub_141006a40  name: BSProceduralGeometry::Lightning::OffsetHelper  // src: LE_MAP (?OffsetHelper@Lightning@BSProceduralGeometry@@YAXPAVNiPoint2@@GGM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Recursive half-split pass: accumulates weighted samples into (a1 + 8*i) pairs over [a2,a3).
// static
long long BSProceduralGeometry__Lightning::OffsetHelper(char* buf /* src: GUESS (medium) */, unsigned short lo /* src: GUESS (medium) */, unsigned short hi /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(141006a40);
    float decay = kFloat_0p5_copy3;  // src: GUESS (low) per-level scale factor
    float one = kFloat_1_copy10;  // src: GUESS (high) 1.0 constant
    float absMask = kMask_AllA;  // src: GUESS (high) abs bit mask for _mm_and_ps
    float rngScale = kFloat_1p462918em9;  // src: GUESS (medium) converts raw RNG to float
    unsigned hiLimit = hi;  // src: GUESS (medium)
    unsigned rightEnd;  // src: GUESS (medium)
    for (;;) {
        Opaque_141006a40_rngState* rngState = (Opaque_141006a40_rngState*)GetSharedRandomGenerator();  // src: GUESS (medium)
        unsigned rawRand = ((unsigned int (*)(void* rng, unsigned int n))BSRandom_UnsignedInt)(rngState, 0xFFFFFFFFu);  // src: GUESS (medium)
        __m128 sample = sincosf_a8050((float)rawRand * rngScale);  // src: GUESS (medium)
        float yWeight = _mm_cvtss_f32(_mm_shuffle_ps(sample, sample, 1)) * scale;  // src: GUESS (medium)
        unsigned short span = hi - lo;  // src: GUESS (medium)
        unsigned short k = 1;  // src: GUESS (low)
        float xWeight = _mm_cvtss_f32(sample) * scale;  // src: GUESS (medium)
        float invSpan = one / (float)span;  // src: GUESS (medium)
        if (span > 1u) {
            float* out = (float*)&((Struct_141006a40_buf_el*)buf)[(lo + 1)];  // src: GUESS (medium)
            do {
                unsigned idx = k++;  // src: GUESS (low)
                float offset = (float)idx * invSpan - decay;  // src: GUESS (low)
                float ab = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(offset), _mm_set_ss(absMask)));
                float w = one - (ab + ab);  // src: GUESS (low)
                float newA = (w * yWeight) + *out;  // src: GUESS (low)
                out[1] = (w * xWeight) + out[1];
                *out = newA;
                out += 2;
            } while (k < span);
        }
        unsigned short mid = lo + (span >> 1);  // src: GUESS (medium)
        rightEnd = (unsigned)mid + 1;
        if (rightEnd >= hiLimit)
            break;
        scale = scale * decay;
        BSProceduralGeometry_Lightning_OffsetHelper(buf, lo, mid, scale);
        lo = mid;
    }
    return rightEnd;
}

// sub_141006bd0  name: BSProceduralGeometry::Lightning::GetRandomBranchPos  // src: FO4_PDB (?GetRandomBranchPos@Lightning@BSProceduralGeometry@@YAXAEBUBranchInfo@Instance@12@PEBVNiPoint3@@AEAV5@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.3, 5.6 above the next one)
// sub_141006bd0: look up index via rng, average two consecutive vec3 records of a2 into a3 (out float[3]).
// static
__int64 BSProceduralGeometry__Lightning::GetRandomBranchPos(void* self__p, float* vec3Records /* src: GUESS (medium) */, float* outVec /* src: GUESS (high) */) {
    SKD_FN(141006bd0);
    Struct_141006bd0_self* self /* src: GUESS (medium) */ = (Struct_141006bd0_self*)self__p;
    unsigned slotCount = 1u << (self->subdivisionCount - 1);  // src: GUESS (low)
    Opaque_141006bd0_rngState* rngState = (Opaque_141006bd0_rngState*)GetSharedRandomGenerator();  // src: GUESS (medium)
    unsigned pairIndex = 4u * ((unsigned int (*)(void* rng, unsigned int n))BSRandom_UnsignedInt)(rngState, slotCount);  // src: GUESS (medium)
    // average the vec3 at pairIndex and the next one
    float avgX = (vec3Records[3u * (pairIndex + 1)] + vec3Records[3u * pairIndex]) * 0.5f;  // src: GUESS (medium)
    float avgY = (vec3Records[3u * (pairIndex + 1) + 1] + vec3Records[3u * pairIndex + 1]) * 0.5f;  // src: GUESS (medium)
    float avgZ = (vec3Records[3u * (pairIndex + 1) + 2] + vec3Records[3u * pairIndex + 2]) * 0.5f;  // src: GUESS (medium)
    outVec[0] = avgX;
    outVec[1] = avgY;
    outVec[2] = avgZ;
    return pairIndex;
}
