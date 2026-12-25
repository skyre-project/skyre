// name: hkCalcMultiPenetrationDepth  // src: LE_MAP (hkCalcMultiPenetrationDepth, matched by call graph: the one unmatched callee of a matched caller)
// sub_140cc4de0: the penetration depth of one convex shape against several others at once, along one common direction
// (the caller uses two): for every pair an expanding-polytope search starts (GJK simplex, then the first polytope); pairs
// that do not overlap drop out. With two left, both polytopes grow until they agree on the plane of least penetration;
// each pair then gets its point and normal (in the caller's space) and the depth along that common plane.
// Returns 1 when fewer than two pairs overlap or a search fails, else 0.
#include <xmmintrin.h>
#include "havok_simd.h"
#include "havok_stack_memory.h"

namespace {
struct Struct_140cc4de0_shape {  // hkpConvexShape, as far as used
    unsigned char _pad_0[0x20];
    float radius;  // 20
};

struct Struct_140cc4de0_output {  // where a pair's result goes
    __m128 position;                    // 00
    __m128 normal;                      // 10 w: the distance
};

struct Struct_140cc4de0_vertex {  // a vertex of the polytope (see sub_140cc5310)
    __m128 vertex;                      // 00
    __m128 supportA;                    // 10
    __m128 supportB;                    // 20
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140cc4de0_vertex) == 0x40, "Struct_140cc4de0_vertex layout");

struct Struct_140cc4de0_face;  // a face of the polytope

typedef Struct_140cc4de0_shape Shape;
typedef Struct_140cc4de0_output Output;
typedef Struct_140cc4de0_vertex Vertex;
typedef Struct_140cc4de0_face Face;
}  // namespace

namespace {
// The record, laid out as one: the search (0x160 bytes), the polytope (0x4300), the face being expanded, padding.
struct Struct_140cc4de0_record {
    __m128 transform[4];                // 00
    __m128 tolerance;                   // 40
    float epsilon;                      // 50
    unsigned char _pad_54[0x4];
    const Shape* shapeA;                // 58
    const Shape* shapeB;                // 60
    int retries;                        // 68
    unsigned char _pad_6C[0x4];
    __m128* simplexA;                   // 70
    __m128* simplexB;                   // 78
    __m128* simplex;                    // 80
    int unk88;                          // 88
    unsigned char _pad_8C[0x4];
    __m128 simplexPoints[3][4];         // 90
    const Shape* shapeBCopy;            // 150
    Output* output;                     // 158
    unsigned long long polytopeUnk00;   // 160 the polytope (sub_140cc5310's workspace) starts here
    int numVertices;                    // 168
    unsigned char _pad_16C[0x14];
    Vertex vertices[67];  // 180
    unsigned char _pad_1240[0x20];
    unsigned char faces[0x3200];        // 1260
    Face* bestFace;                     // 4460
    unsigned char _pad_4468[0x8];
};
static_assert(sizeof(Struct_140cc4de0_record) == 0x4470, "Struct_140cc4de0_record layout");

typedef Struct_140cc4de0_record Record;

struct Struct_140cc4de0_result {  // what the polytope search hands back (hkpPenetrationResult-like)  src: GUESS (low)
    __m128 normal;                      // 00
    __m128 position;                    // 10
    __m128 unk20;                       // 20
};

const int kMaxVertices = 0x37;
const int kStatusFailed = 3;  // src: GUESS (medium)
const int kStatusFull = 2;  // src: GUESS (medium)

__forceinline void* PolytopeOf(Record* record) { return &record->polytopeUnk00; }
}  // namespace

extern "C" int BuildFirstTetrahedron(Record* search, Struct_140cc4de0_result* result, int* status);  // 140cc5600: BuildFirstTetrahedron
extern "C" void sub_140cc6520(void* polytope, __m128* simplexA, __m128* simplexB, __m128* simplex);  // the first polytope from the simplex  src: GUESS (medium)
extern "C" void sub_140cc8840(void* polytope0, void* polytope1, __m128* plane, Face** bestFace0, Face** bestFace1);  // the common plane of least penetration  src: GUESS (medium)
extern "C" void GetSupportingVertex_c6280(Record* search, Face* direction, Vertex* result);  // 140cc6280: GetSupportingVertex
extern "C" int hkGskPenetration_AddVertex(Record* search, void* polytope, Face* face, Vertex* vertex, int* status);  // 140cc6130: adds the vertex to the polytope  src: GUESS (medium)
extern "C" void hkGskPenetration_CalcContactFromFace(Record* search, void* polytope, Face* face, Struct_140cc4de0_result* result);  // 140cc5f90: the result from a face  src: GUESS (medium)

extern "C" int sub_140cc4de0(const clib::hkTransformf* transformA /* src: GUESS (high) */, const Shape* shapeA /* src: GUESS (high) */,
                             const Shape* const* shapesB /* src: GUESS (high) */, int numPairs /* src: GUESS (high) */,
                             const __m128* bInA /* src: GUESS (high) */, Output* const* outputs /* src: GUESS (high) */) {
    using namespace hksimd;
    havok::StackArray<Record> records(numPairs);
    alignas(16) int statuses[2] = {0, 0};
    alignas(16) __m128 plane;
    alignas(16) Struct_140cc4de0_result found;

    int numLeft = numPairs;
    Record* record = records.items;
    const __m128 tolerance = _mm_set1_ps(0.0001f);
    for (int i = 0; i < numLeft; ++i, ++shapesB) {
        record->shapeBCopy = *shapesB;
        record->output = outputs[i];
        for (int k = 0; k < 4; ++k)
            record->transform[k] = bInA[k];
        record->shapeB = *shapesB;
        record->simplexA = record->simplexPoints[0];
        record->simplexB = record->simplexPoints[1];
        record->shapeA = shapeA;
        record->simplex = record->simplexPoints[2];
        record->tolerance = tolerance;
        record->epsilon = 1e-8f;
        record->retries = 0;
        record->unk88 = 0;
        if (BuildFirstTetrahedron(record, &found, statuses) == 1) {
            --numLeft;  // these two do not overlap: the record takes the next pair
        } else {
            Record* started = record++;
            sub_140cc6520(PolytopeOf(started), started->simplexPoints[0], started->simplexPoints[1], started->simplexPoints[2]);
        }
    }

    if (numLeft < 2)
        return 1;
    if (numLeft > 2)
        numLeft = 2;

    Record* pairs = records.items;
    *(unsigned long long*)statuses = 0;
    bool grown;
    do {
        sub_140cc8840(PolytopeOf(&pairs[0]), PolytopeOf(&pairs[1]), &plane, &pairs[0].bestFace, &pairs[1].bestFace);
        grown = false;
        for (long long k = 0; k < numLeft; ++k) {
            Record* pair = &pairs[k];
            if (statuses[k] == kStatusFull)
                continue;
            const int count = pair->numVertices;
            if (count < kMaxVertices)  // as retail: only a polytope with 55 or more vertices grows here
                continue;
            pair->numVertices = count + 1;
            Vertex* vertex = &pair->vertices[count];
            vertex->unk30 = 0;
            GetSupportingVertex_c6280(pair, pair->bestFace, vertex);
            if (hkGskPenetration_AddVertex(pair, PolytopeOf(pair), pair->bestFace, vertex, &statuses[k]) == 1) {
                if (statuses[k] == kStatusFailed)
                    return 1;
            } else {
                grown = true;
            }
        }
    } while (grown);

    const __m128 normal = _mm_xor_ps(plane, _mm_set1_ps(-0.0f));
    const float depth = -W(plane) - shapeA->radius;
    const __m128 nx = Splat<0>(normal);
    const __m128 ny = Splat<1>(normal);
    const __m128 nz = Splat<2>(normal);
    const __m128* columns = (const __m128*)&transformA->rotation;
    for (long long k = 0; k < numLeft; ++k) {
        Record* pair = &pairs[k];
        hkGskPenetration_CalcContactFromFace(pair, PolytopeOf(pair), pair->bestFace, &found);
        Output* output = pair->output;
        output->normal = _mm_add_ps(_mm_add_ps(_mm_mul_ps(nx, columns[0]), _mm_mul_ps(ny, columns[1])), _mm_mul_ps(nz, columns[2]));
        output->position = TransformPoint(*transformA, found.position);
        output->normal.m128_f32[3] = depth - pair->shapeBCopy->radius;
    }
    return 0;
}
