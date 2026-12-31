// GroundPathPathingNodeGenerator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GroundPathPathingNodeGenerator.h
#include "types/Struct_141243470.h"
#include "types/Struct_141241da0.h"
#include "types/BSPathingLocation.h"
#include "types/GroundPathPathingNodeGenerator.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412419a0_vecBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412419a0_vecBuf {
    unsigned char _pad_0[0x4];
    float y;                        // 04  src: GUESS (medium)
    char* z;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1412419a0_vecBuf) == 0x10, "Struct_1412419a0_vecBuf layout");
}

namespace {
// Struct_1412419a0_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412419a0_a3 {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
};
static_assert(sizeof(Struct_1412419a0_a3) == 0x14, "Struct_1412419a0_a3 layout");
}

namespace {
// Struct_1412419a0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412419a0_a2 {
    unsigned char _pad_0[0x10];
    int isClockwise;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1412419a0_a2) == 0x14, "Struct_1412419a0_a2 layout");
}
extern "C" float AngleSinCosArc_GetAngleLength(char* self);  // 141244080
extern "C" long long sub_1412431f0(void* ctx, char* a3, char* pt, long long xf, long long a5, float lim);
extern "C" long long FindArcMidPoint(char* rec, char* a2, long long a4, void* vec, void* loc);  // 141243d70
extern "C" char* BSPathingLocation_ctor_b6760(char* self, char* arLoc);  // 1411b6760
extern "C" unsigned BSTArray_Add_42160(char* a1, void* aP0, float* aP1);  // 141242160
extern "C" float DAT_14331c460;
namespace {
struct Loc {
    long long p;  // +0
    unsigned short w;  // +8
    char pad1[6];
    int d;  // +0x10
    int pad2;
    long long q;                        // +0x18 (two floats)
    int r;                              // +0x20 (float)
};
}
namespace {
struct ScrapArray {
    void* allocator;
    void* data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

struct NavLocScrapArray {
    ScrapArray arr;
    float* startLoc;
    float* endLoc;
    float* dir;
    float param18;
    float scaledParam1C;
    char* field28;

    __forceinline NavLocScrapArray(float* a2, float* a3, float* d, float p18, float sp1C, char* f8);
    __forceinline ~NavLocScrapArray();
};

struct RayInput {
    float* startLoc;
    float* endPos;
};

struct NavLoc {
    char pad00[0x18];
    uint64_t field18;
    uint32_t field20;
};

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" bool CombatNavmeshSearchT_RaycastNavmesh_42250(RayInput* rayIn, void* unusedCtx, NavLocScrapArray* scrapArray, NavLoc* outLoc);  // 141242250
extern "C" char* BSScrapArray_ctor_436f0(char* self, unsigned int count);  // 1412436f0
extern "C" unsigned BSTArray_BSFastNavmeshEdgeLocation_BSScrapArrayAllocator_Add(void* obj, void* record);  // 141243c90
extern "C" bool GenerateLocationsAndTangents(char* recordSet, char* scrapArray, float* scaleVec, float a4, float a5);  // 141243e70
extern "C" bool BSScrapArray_Insert_44110(char* scrap, unsigned index, char* record);  // 141244110

extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420d4bf8;

__forceinline NavLocScrapArray::NavLocScrapArray(float* a2, float* a3, float* d, float p18, float sp1C, char* f8) {
    BSScrapArray_ctor_436f0((char*)this, 0x20);
    startLoc = a2;
    endLoc = a3;
    dir = d;
    param18 = p18;
    scaledParam1C = sp1C;
    field28 = f8;
}

__forceinline NavLocScrapArray::~NavLocScrapArray() {
    if (arr.data) {
        BSScrapArrayAllocator_Deallocate(&arr);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
}

}
extern "C" char DAT_141acaf68[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1412419a0  name: GroundPathPathingNodeGenerator::GenerateNodesForArc  // src: FO4_PDB (GroundPathPathingNodeGenerator::GenerateNodesForArc, grow rv6 G2)
// Range-gated steering helper: with d = sub_141244080(startPoint), out of the [a1->limits] band hands everything to sub_1412431f0;
// otherwise runs sub_141243d70 and, on success, pushes the resulting 3-vector (x/y swapped+negated by startPoint+0x10, scaled by
// endPoint[0x10] * 3.0, z from DAT_14331c460 * scale) through sub_141242160.
long long GroundPathPathingNodeGenerator::GenerateNodesForArc(char* startPoint /* src: GUESS (low) */, char* endPoint /* src: GUESS (low) */, Struct_141243470* a4, long long a5) {
    SKD_FN(1412419a0);
    clib::BSScrapArray<void>* ctx = (clib::BSScrapArray<void>*)this->outNodes;  // src: GUESS (medium) [retyped ctx -> clib::BSScrapArray<void>: GUESS (confidence: medium), read off the code]
    float* limits = (float*)this->arcParameters;  // src: GUESS (medium)
    char vecBuf[16];  // src: GUESS (medium) {ctx, &((char*)this)-homeslot} / out vector {x, y, z}
    *(char**)(vecBuf) = (char*)ctx;
    ((Struct_1412419a0_vecBuf*)vecBuf)->z = (char*)&((char*)this);
    float dist = AngleSinCosArc_GetAngleLength(startPoint);  // src: GUESS (medium)
    if ((dist > limits[0] && limits[1] < ((Struct_1412419a0_a3*)endPoint)->unk10) || dist > limits[2])
        return sub_1412431f0(vecBuf, endPoint, startPoint, (long long)a4, a5, limits[3]);
    Loc loc;  // src: GUESS (medium)
    loc.q = 0;
    loc.r = 0;
    unsigned char ok = FindArcMidPoint(endPoint, startPoint, (long long)a4, vecBuf, &loc);  // src: GUESS (medium)
    if (ok) {
        bool negateX = ((Struct_1412419a0_a2*)startPoint)->isClockwise == 0;  // src: GUESS (low)
        Loc locCopy;  // src: GUESS (medium)
        locCopy.p = loc.p;
        locCopy.w = loc.w;
        locCopy.d = loc.d;
        locCopy.q = loc.q;
        locCopy.r = loc.r;
        float vx = ((Struct_1412419a0_vecBuf*)vecBuf)->y;  // src: GUESS (low)
        float vy = *(float*)(vecBuf);  // src: GUESS (low)
        if (negateX)
            vx = -vx;
        else
            vy = -vy;
        float scale = ((Struct_1412419a0_a3*)endPoint)->unk10 * 3.0f;  // src: GUESS (low)
        float vz = g_HighProcessData_ctor_float_2 * scale;  // src: GUESS (low)
        char buf[48];  // src: GUESS (low)
        BSPathingLocation* node = (BSPathingLocation*)BSPathingLocation_ctor_b6760(buf, (char*)&locCopy);  // src: GUESS (low)
        *(float*)(vecBuf) = vx * scale;
        ((Struct_1412419a0_vecBuf*)vecBuf)->y = vy * scale;
        *(float*)&((Struct_1412419a0_vecBuf*)vecBuf)->z = vz;
        BSTArray_Add_42160((char*)ctx, node, (float*)vecBuf);
    }
    return ok;  // src: GUESS (low)
}

// sub_141241b70  name: GroundPathPathingNodeGenerator::GenerateNodesForSegment  // src: FO4_PDB (GroundPathPathingNodeGenerator::GenerateNodesForSegment, vtable sim 0.67)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141241b70: navmesh raycast path validation helper
bool GroundPathPathingNodeGenerator::GenerateNodesForSegment(float* startLoc /* src: GUESS (medium) */, float* endLoc /* src: GUESS (medium) */) {
    SKD_FN(141241b70);
    float* endPos = endLoc + 6;  // src: GUESS (medium) (segment end point, offset 6 into endLoc)
    float dx = endPos[0] - startLoc[6];  // src: GUESS (medium) (segment delta x)
    float dy = endPos[1] - startLoc[7];  // src: GUESS (medium) (segment delta y)
    float dz = endPos[2] - startLoc[8];  // src: GUESS (medium) (segment delta z)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dy * dy + dx * dx) + dz * dz)));  // src: GUESS (medium) (segment length)

    union {
        u64 q;
        float f[3];
    } dir;  // src: GUESS (medium) (normalized direction, zeroed when segment is degenerate)

    if (len > kFloat_1em6_copy2) {
        float inv = kFloat_1_copy10 / len;  // src: GUESS (medium) (inverse length)
        dir.f[0] = dx * inv;
        dir.f[1] = dy * inv;
        dir.f[2] = dz * inv;
    } else {
        dir.q = 0;
        dir.f[2] = 0.0f;
    }

    float p1C = this->actorHeight;  // src: GUESS (low) (scale parameter read from this)
    float agentRadius = this->actorRadius;  // src: GUESS (low) (threshold parameter read from this)
    Struct_141241da0* nodeStore = (Struct_141241da0*)this->outNodes;  // src: GUESS (low) (context pointer read from this)

    NavLocScrapArray state(startLoc, endLoc, dir.f, agentRadius, fMaxDistanceFromNavmeshMult_Pathfinding * p1C, (char*)nodeStore);  // src: GUESS (medium) (scrap array holding raycast state)

    RayInput ray;  // src: GUESS (medium) (ray start and end for navmesh cast)
    ray.startLoc = startLoc;
    ray.endPos = endPos;

    NavLoc navLoc;  // src: GUESS (low) (navmesh location out-parameter)
    navLoc.field18 = 0;
    navLoc.field20 = 0;

    char dummy;  // src: GUESS (low) (unused output slot for the cast)
    CombatNavmeshSearchT_RaycastNavmesh_42250(&ray, &dummy, &state, &navLoc);

    bool res = state.arr.size != 0;  // src: GUESS (medium) (true when the cast produced hits)
    if (state.arr.size != 0) {
        BSScrapArray_Insert_44110((char*)&state, 0, (char*)state.startLoc);
        BSTArray_BSFastNavmeshEdgeLocation_BSScrapArrayAllocator_Add(&state, state.endLoc);
        res = GenerateLocationsAndTangents((char*)&state, state.field28, state.dir, state.scaledParam1C, state.param18);
    }
    return res;
}

// sub_141243b70  name: GroundPathPathingNodeGenerator::`scalar deleting destructor'  // src: FO4_PDB (GroundPathPathingNodeGenerator::`scalar deleting destructor', vtable sim 0.73)
// sub_141243b70: IPathingNodeGenerator scalar deleting dtor (set vtbl; if (flags&1) delete this, size 0x20; return this)
GroundPathPathingNodeGenerator* GroundPathPathingNodeGenerator::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141243b70);
    *(void**)this = IPathingNodeGenerator_vftable;  // set IPathingNodeGenerator vtable
    if ((flags & 1) != 0)  // bit 0 = free the object (scalar deleting dtor)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
