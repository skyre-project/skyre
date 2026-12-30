// name: hkpMeshWeldingUtility::computeWeldingInfoMultiShape  // src: LE_MAP (?computeWeldingInfoMultiShape@hkpMeshWeldingUtility@@SAXABVhkTransform@@PAVhkpShapeCollection@@W4WeldingType@hkpWeldingUtility@@AAV?$hkArray@UShapeInfo@hkpMeshWeldingUtility@@UhkContainerHeapAllocator@@@@_N4@Z, matched by unique string "hkpShapeCollection must be a triangle collection...")
// sub_140b37b50: hkpMeshWeldingUtility::computeWeldingInfoMultiShape (strings from retail .rdata).
// Reviewed against the retail asm (ntD3): the per-edge record at rsp+0x58 is {float angle; hkArray<3 floats>}
// (sub_140b39dc0 reads angle at +0 and the array at +8), the hit list is an hkInplaceArray<uint,128>.
#include "types/hkpTriSampledHeightFieldCollection.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140b37b50_shapesBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b37b50_shapesBase {
    unsigned char _pad_0[0x40];
    char* shape;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_hkpCdBody_motion_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkpCdBody_motion_el {
    unsigned char unk00[0x50];  // 00
};
}

namespace {
// Struct_140b37b50_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b37b50_a2 {
    unsigned char _pad_0[0x20];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b37b50_a2) == 0x28, "Struct_140b37b50_a2 layout");
}

namespace {
// Struct_140b37b50_tri1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b37b50_tri1 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x14];
    unsigned char vertexA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexB[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexC[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b37b50_tri1) == 0x58, "Struct_140b37b50_tri1 layout");
}

namespace {
// Struct_140b37b50_tri2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b37b50_tri2 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xC];
    unsigned short weldingInfo;  // 28  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
    unsigned char vertexA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexB[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexC[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b37b50_tri2) == 0x58, "Struct_140b37b50_tri2 layout");
}

namespace {
// Struct_140b37b50_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b37b50_a4 {
    void* shapesBase;                        // 00  src: GUESS (low)
    int numShapes;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b37b50_a4) == 0x10, "Struct_140b37b50_a4 layout");
}

extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(void* self, const char* s);  // 140aaf000
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120
extern "C" long long hkArrayBase_hkEntry_insertAt_39c90(void* arr, void* alloc, int index, const float* entry);  // 140b39c90
extern "C" char* hkpTriangleUtil_isDegenerate(char* result, __m128* a2, __m128* a3, __m128* a4, float tolerance);  // 140b3e920

extern "C" unsigned short PackFiveBitSlot(unsigned short packedWord, unsigned long long slotIndex, unsigned int fiveBitValue);  // 140b388b0: uses edx only
extern "C" unsigned int hkpMeshWeldingUtility_calcEdgeAngleBitcode_388e0(float a1);  // 140b388e0
extern "C" void hkpMeshWeldingUtility_calcAntiClockwiseTriangleNormal(const __m128* vertex0, const __m128* vertex1, const __m128* vertex2, __m128* normal);  // 140b38940
extern "C" float hkpMeshWeldingUtility_CalcAngleFromEdge(const __m128* normalA, const __m128* normalB, const __m128* referenceEdge);  // 140b389f0
extern "C" char* hkpTriangleShape_HasSameVertices(char* result, void* a2, void* a3);  // 140b39460
extern "C" char* IsEdgeMatchingTriangleVertices(char* out, const __m128* a2, const __m128* a3, void* tri);  // 140b394d0
extern "C" char* IsVectorPerpendicular(char* isPerpendicular, const __m128* firstVector, const __m128* secondVector);  // 140b39590
extern "C" void calcTrianglePlanes(void* planes, void* triangle, float tolerance);  // 140b395e0
extern "C" char* clipSegment(char* result, const __m128* from, const __m128* to, int numPlanes, void* planes, float* startFraction, float* endFraction);  // 140b39920
extern "C" float hkHistogram_evaluate(void* self);  // 140b39dc0

extern "C" char DAT_1417ed698[];  // float 1e-4
extern "C" char DAT_1417ed69c[];  // float 0.05
extern "C" char DAT_1417ed6c0[];  // abs mask
extern "C" char DAT_141829404[];  // float 1e-5
extern "C" char DAT_141835a30[];  // vec 0.01
extern "C" char DAT_141867480[];  // vec +FLT_MAX
extern "C" char DAT_141867490[];  // vec -FLT_MAX
extern "C" char DAT_141b5bde4[];  // float 0.1
extern "C" char DAT_141b5be14[];  // float 0.5
extern "C" char DAT_141b5be28[];  // float 1.0
extern "C" char DAT_141b5be60[];  // float 3.0
extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator
extern "C" char DAT_14325a898[];  // hkError instance pointer

#define F32(d) (*(const float*)(d))
#define V128(d) (*(const __m128*)(d))

namespace {

typedef void (*HkFreeFn)(void* alloc, void* p, int bytes);
typedef void (*HkErrFn)(void* self, int level, unsigned int id, char* msg, const char* file, int line);

__forceinline void hkFree(void* p, int bytes) {
    (*(HkFreeFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, p, bytes);
}

__forceinline void hkError(unsigned int id, char* msg, int line) {
    void* e = *(void**)hkSingleton_hkError_s_instance;
    (*(HkErrFn*)(*(char**)e + 0x18))(e, 1, id, msg, "Util\\Welding\\hkpMeshWeldingUtility.cpp", line);
}

struct HkArray12 {  // rsp+0x58
    float m_angle;  // +0
    int pad4;
    float* m_data;  // +8  (hkArray<{min,max,angle}>)
    int m_size;                         // +0x10
    int m_capacityAndFlags;             // +0x14
};

struct HkInplaceArray128 {
    unsigned int* m_data;
    int m_size;
    int m_capacityAndFlags;
    unsigned int m_storage[128];
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140b37b50(const __m128* invXf /* src: GUESS (low) */, hkpTriSampledHeightFieldCollection* collection /* src: GUESS (low) */, unsigned int weldMode /* src: GUESS (low) */, Struct_140b37b50_a4* shapes /* src: GUESS (low) */, char angleFlag /* src: GUESS (low) */, char strictFlag /* src: GUESS (low) */) {
    unsigned char shapeType = collection->collectionType;
    char textBuf[512];

    if (shapeType == 3 || shapeType == 0 || shapeType >= 7) {
        void* ostream[5];
        hkErrStream_ctor(ostream, textBuf, 0x200);
        hkOstream_write_char_const(ostream, "hkpShapeCollection must be a triangle collection that supports welding.");
        hkError(0x3F508C6Au, textBuf, 0x10F);
        hkOstream_dtor_aeed0(ostream);
        return;
    }

    ((void (*)(char*, unsigned int))(*(hkpTriSampledHeightFieldCollection_vtbl**)collection)->InitWeldingInfo)((char*)collection, weldMode);
    if (weldMode == 6) {
        return;
    }

    char* container = (char*)((Struct_140b37b50_a2*)collection)->shapeContainer;
    unsigned int key = (*(unsigned int (**)(char*))(*(char**)container + 0x10))(container);
    uint64_t checkWinding = (weldMode != 5);

    if (key != 0xFFFFFFFFu) {
        char shapeBuf1[512];
        char shapeBuf2[512];

        do {
            Struct_140b37b50_tri1* tri1 = (Struct_140b37b50_tri1*)(*(char* (**)(char*, unsigned int, char*))(*(char**)container + 0x28))(container, key, shapeBuf1);
            if (tri1->shapeType == 3) {
                __m128* vtxPtr = (__m128*)&tri1->vertexA;
                int shapeIdx = 0;
                unsigned short weldInfo = 0;
                __m128 tri1Normal;
                hkpMeshWeldingUtility_calcAntiClockwiseTriangleNormal((const __m128*)&tri1->vertexA, (const __m128*)&tri1->vertexB, (const __m128*)&tri1->vertexC, &tri1Normal);

                for (int edgeIdx = 0; edgeIdx < 3; ++edgeIdx, ++vtxPtr) {
                    HkArray12 edges;
                    edges.m_data = nullptr;
                    edges.m_size = 0;
                    edges.m_capacityAndFlags = 0x80000000;
                    edges.m_angle = 0.0f;
                    if (!angleFlag) {
                        unsigned int piBits = 0x40490FDBu;
                        edges.m_angle = *(float*)&piBits;
                    }

                    __m128 e0 = *vtxPtr;
                    __m128 e1 = *ARRAY_ELEMENT(__m128, tri1, ((edgeIdx + 1) % 3 + 3));
                    __m128 e2 = *ARRAY_ELEMENT(__m128, tri1, ((edgeIdx + 2) % 3 + 3));

                    char degRes;
                    if (*hkpTriangleUtil_isDegenerate(&degRes, &e0, &e1, &e2, F32(kFloat_1em5))) {
                        edges.m_size = 0;
                        if (edges.m_capacityAndFlags >= 0)
                            hkFree(edges.m_data, (edges.m_capacityAndFlags & 0x3FFFFFFF) * 12);
                        continue;
                    }

                    char hasWindingErr = 0;
                    int numShapes = shapes->numShapes;
                    if (numShapes > 0) {
                        __m128 nY = _mm_shuffle_ps(tri1Normal, tri1Normal, 0x55);
                        __m128 nX = _mm_shuffle_ps(tri1Normal, tri1Normal, 0x00);
                        __m128 nZ = _mm_shuffle_ps(tri1Normal, tri1Normal, 0xAA);
                        __m128 zeroVec = _mm_setzero_ps();
                        __m128 threeVec = _mm_load_ss((const float*)kFloat_3_copy2);
                        __m128 halfVec = _mm_load_ss((const float*)kFloat_0p5_copy3);

                        int64_t shapeOffset = 0;
                        do {
                            char* shapesBase = (char*)shapes->shapesBase;
                            char* targetShape = ((Struct_140b37b50_shapesBase*)((char*)shapesBase + shapeOffset))->shape;
                            __m128 xf[4];
                            hkTransform_setMulInverseMul_a4460(xf, (const __m128*)&((Struct_hkpCdBody_motion_el*)shapesBase)[(int64_t)shapeIdx], invXf);

                            __m128 rotNormal = _mm_add_ps(_mm_add_ps(_mm_mul_ps(nY, xf[1]), _mm_mul_ps(nX, xf[0])), _mm_mul_ps(nZ, xf[2]));
                            __m128 rotNormalCopy = rotNormal;

                            __m128 vertA = _mm_add_ps(
                                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(e0, e0, 0x55), xf[1]), _mm_mul_ps(_mm_shuffle_ps(e0, e0, 0x00), xf[0])),
                                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(e0, e0, 0xAA), xf[2]), xf[3]));

                            __m128 vertB = _mm_add_ps(
                                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(e1, e1, 0x55), xf[1]), _mm_mul_ps(_mm_shuffle_ps(e1, e1, 0x00), xf[0])),
                                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(e1, e1, 0xAA), xf[2]), xf[3]));

                            __m128 vertC = _mm_add_ps(
                                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(e2, e2, 0x55), xf[1]), _mm_mul_ps(_mm_shuffle_ps(e2, e2, 0x00), xf[0])),
                                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(e2, e2, 0xAA), xf[2]), xf[3]));

                            __m128 edgeVec = _mm_sub_ps(vertB, vertA);
                            __m128 edgeSq = _mm_mul_ps(edgeVec, edgeVec);
                            __m128 lenSq = _mm_add_ss(_mm_shuffle_ps(edgeSq, edgeSq, 0xAA), _mm_add_ss(_mm_shuffle_ps(edgeSq, edgeSq, 0x55), edgeSq));
                            lenSq = _mm_shuffle_ps(lenSq, lenSq, 0x00);
                            __m128 rsqrt = _mm_rsqrt_ss(lenSq);
                            __m128 cmpZero = _mm_cmpeq_ss(lenSq, zeroVec);
                            __m128 invLen = _mm_mul_ss(_mm_mul_ss(halfVec, rsqrt), _mm_sub_ss(threeVec, _mm_mul_ss(_mm_mul_ss(lenSq, rsqrt), rsqrt)));
                            invLen = _mm_andnot_ps(cmpZero, invLen);
                            __m128 edgeDir = _mm_mul_ps(edgeVec, _mm_shuffle_ps(invLen, invLen, 0x00));
                            __m128 edgeDirCopy = edgeDir;

                            HkInplaceArray128 hits;
                            hits.m_data = hits.m_storage;
                            hits.m_size = 0;
                            hits.m_capacityAndFlags = 0x80000080;

                            __m128 aabb[2];
                            aabb[1] = _mm_max_ps(_mm_max_ps(V128(kVec4_Neg3p40282e38), vertA), vertB);
                            aabb[0] = _mm_min_ps(_mm_min_ps(V128(kVec4_3p40282e38), vertA), vertB);

                            (*(void (**)(char*, __m128*, HkInplaceArray128*))(*(char**)targetShape + 0x58))(targetShape, aabb, &hits);

                            if (hits.m_size > 0) {
                                for (int hitIdx = 0; hitIdx < hits.m_size; ++hitIdx) {
                                    unsigned int hitKey = hits.m_data[hitIdx];
                                    char* hitContainer = (*(char* (**)(char*))(*(char**)targetShape + 0x20))(targetShape);
                                    Struct_140b37b50_tri2* tri2 = (Struct_140b37b50_tri2*)(*(char* (**)(char*, unsigned int, char*))(*(char**)hitContainer + 0x28))(hitContainer, hitKey, shapeBuf2);

                                    if (tri2->shapeType == 3) {
                                        __m128* tri2Vtx = (__m128*)&tri2->vertexA;
                                        char c0, c1, c2, c3, c4;
                                        if (!*hkpTriangleUtil_isDegenerate(&c0, (__m128*)&tri2->vertexA, (__m128*)&tri2->vertexB, (__m128*)&tri2->vertexC, F32(kFloat_1em5)) &&
                                            !*hkpTriangleShape_HasSameVertices(&c1, tri1, tri2) &&
                                            !*IsEdgeMatchingTriangleVertices(&c2, &vertB, &vertC, tri2) &&
                                            !*IsEdgeMatchingTriangleVertices(&c3, &vertC, &vertA, tri2)) {
                                            __m128 tri2Normal;
                                            hkpMeshWeldingUtility_calcAntiClockwiseTriangleNormal(tri2Vtx, (const __m128*)&tri2->vertexB, (const __m128*)&tri2->vertexC, &tri2Normal);
                                            if (*IsVectorPerpendicular(&c4, &edgeDirCopy, &tri2Normal)) {
                                                __m128 edShuf1 = _mm_shuffle_ps(edgeDir, edgeDir, 0xC9);
                                                __m128 edShuf2 = _mm_shuffle_ps(edgeDir, edgeDir, 0xD2);
                                                __m128 cross = _mm_sub_ps(
                                                    _mm_mul_ps(_mm_shuffle_ps(rotNormal, rotNormal, 0xD2), edShuf1),
                                                    _mm_mul_ps(_mm_shuffle_ps(rotNormal, rotNormal, 0xC9), edShuf2));
                                                __m128 crossSq = _mm_mul_ps(cross, cross);
                                                __m128 cLenSq = _mm_add_ss(_mm_shuffle_ps(crossSq, crossSq, 0xAA), _mm_add_ss(_mm_shuffle_ps(crossSq, crossSq, 0x55), crossSq));
                                                cLenSq = _mm_shuffle_ps(cLenSq, cLenSq, 0x00);
                                                __m128 cRsqrt = _mm_rsqrt_ss(cLenSq);
                                                __m128 cCmpZero = _mm_cmpeq_ss(cLenSq, zeroVec);
                                                __m128 cInvLen = _mm_mul_ss(_mm_mul_ss(halfVec, cRsqrt), _mm_sub_ss(threeVec, _mm_mul_ss(_mm_mul_ss(cLenSq, cRsqrt), cRsqrt)));
                                                cInvLen = _mm_andnot_ps(cCmpZero, cInvLen);
                                                aabb[0] = _mm_mul_ps(cross, _mm_shuffle_ps(cInvLen, cInvLen, 0x00));

                                                float cosAngle = hkpMeshWeldingUtility_CalcAngleFromEdge(&rotNormalCopy, &aabb[0], &tri2Normal);
                                                int nextIdx = 1;
                                                char matchedEdge = 0;

                                                for (int64_t k = 3; k != 0; --k, ++nextIdx, ++tri2Vtx) {
                                                    __m128 startVtx = *tri2Vtx;
                                                    __m128 endVtx = *ARRAY_ELEMENT(__m128, tri2, (nextIdx % 3 + 3));
                                                    __m128 dVec = _mm_sub_ps(endVtx, startVtx);
                                                    __m128 dSq = _mm_mul_ps(dVec, dVec);
                                                    __m128 dLenSq = _mm_add_ss(_mm_shuffle_ps(dSq, dSq, 0xAA), _mm_add_ss(_mm_shuffle_ps(dSq, dSq, 0x55), dSq));
                                                    dLenSq = _mm_shuffle_ps(dLenSq, dLenSq, 0x00);
                                                    __m128 dRsqrt = _mm_rsqrt_ss(dLenSq);
                                                    __m128 dCmpZero = _mm_cmpeq_ss(dLenSq, zeroVec);
                                                    __m128 dInvLen = _mm_mul_ss(_mm_mul_ss(halfVec, dRsqrt), _mm_sub_ss(threeVec, _mm_mul_ss(_mm_mul_ss(dLenSq, dRsqrt), dRsqrt)));
                                                    dInvLen = _mm_andnot_ps(dCmpZero, dInvLen);
                                                    __m128 dDir = _mm_mul_ps(dVec, _mm_shuffle_ps(dInvLen, dInvLen, 0x00));

                                                    __m128 dCross = _mm_sub_ps(
                                                        _mm_mul_ps(_mm_shuffle_ps(dDir, dDir, 0xD2), edShuf1),
                                                        _mm_mul_ps(_mm_shuffle_ps(dDir, dDir, 0xC9), edShuf2));
                                                    __m128 dcSq = _mm_mul_ps(dCross, dCross);
                                                    __m128 dcLenSq = _mm_add_ss(_mm_shuffle_ps(dcSq, dcSq, 0xAA), _mm_add_ss(_mm_shuffle_ps(dcSq, dcSq, 0x55), dcSq));
                                                    dcLenSq = _mm_shuffle_ps(dcLenSq, dcLenSq, 0x00);
                                                    float sinVal = _mm_cvtss_f32(_mm_sqrt_ss(dcLenSq));

                                                    if (sinVal < F32(kFloat_0p0001)) {
                                                        __m128 rel0 = _mm_sub_ps(startVtx, vertA);
                                                        __m128 rel1 = _mm_sub_ps(endVtx, vertA);

                                                        __m128 r0Cross = _mm_sub_ps(
                                                            _mm_mul_ps(_mm_shuffle_ps(rel0, rel0, 0xC9), edShuf2),
                                                            _mm_mul_ps(_mm_shuffle_ps(rel0, rel0, 0xD2), edShuf1));
                                                        __m128 r0Sq = _mm_mul_ps(r0Cross, r0Cross);
                                                        __m128 r0LenSq = _mm_add_ss(_mm_shuffle_ps(r0Sq, r0Sq, 0xAA), _mm_add_ss(_mm_shuffle_ps(r0Sq, r0Sq, 0x55), r0Sq));
                                                        __m128 r0Dist = _mm_sqrt_ss(_mm_shuffle_ps(r0LenSq, r0LenSq, 0x00));
                                                        __m128 r0Diff = _mm_sub_ps(V128(kVec4_0p01), _mm_shuffle_ps(r0Dist, r0Dist, 0x00));

                                                        if ((_mm_movemask_ps(_mm_shuffle_ps(r0Diff, r0Diff, 0x00)) & 1) == 0) {
                                                            __m128 r1Cross = _mm_sub_ps(
                                                                _mm_mul_ps(_mm_shuffle_ps(rel1, rel1, 0xC9), edShuf2),
                                                                _mm_mul_ps(_mm_shuffle_ps(rel1, rel1, 0xD2), edShuf1));
                                                            __m128 r1Sq = _mm_mul_ps(r1Cross, r1Cross);
                                                            __m128 r1LenSq = _mm_add_ss(_mm_shuffle_ps(r1Sq, r1Sq, 0xAA), _mm_add_ss(_mm_shuffle_ps(r1Sq, r1Sq, 0x55), r1Sq));
                                                            __m128 r1Dist = _mm_sqrt_ss(_mm_shuffle_ps(r1LenSq, r1LenSq, 0x00));
                                                            __m128 r1Diff = _mm_sub_ps(V128(kVec4_0p01), _mm_shuffle_ps(r1Dist, r1Dist, 0x00));

                                                            if ((_mm_movemask_ps(_mm_shuffle_ps(r1Diff, r1Diff, 0x00)) & 1) == 0) {
                                                                __m128 dot0Vec = _mm_mul_ps(edgeVec, rel0);
                                                                __m128 eLenVec = _mm_mul_ps(edgeVec, edgeVec);
                                                                __m128 eLenTot = _mm_add_ss(_mm_shuffle_ps(eLenVec, eLenVec, 0xAA), _mm_add_ss(_mm_shuffle_ps(eLenVec, eLenVec, 0x55), eLenVec));
                                                                eLenTot = _mm_shuffle_ps(eLenTot, eLenTot, 0x00);

                                                                __m128 dot0Tot = _mm_add_ss(_mm_shuffle_ps(dot0Vec, dot0Vec, 0xAA), _mm_add_ss(_mm_shuffle_ps(dot0Vec, dot0Vec, 0x55), dot0Vec));
                                                                dot0Tot = _mm_shuffle_ps(dot0Tot, dot0Tot, 0x00);
                                                                float t0 = _mm_cvtss_f32(_mm_div_ps(dot0Tot, eLenTot));

                                                                __m128 dot1Vec = _mm_mul_ps(edgeVec, rel1);
                                                                __m128 dot1Tot = _mm_add_ss(_mm_shuffle_ps(dot1Vec, dot1Vec, 0xAA), _mm_add_ss(_mm_shuffle_ps(dot1Vec, dot1Vec, 0x55), dot1Vec));
                                                                dot1Tot = _mm_shuffle_ps(dot1Tot, dot1Tot, 0x00);
                                                                float t1 = _mm_cvtss_f32(_mm_div_ps(dot1Tot, eLenTot));

                                                                if (t0 < 0.0f) {
                                                                    t0 = 0.0f;
                                                                } else if (t0 > F32(kFloat_1_copy10)) {
                                                                    t0 = F32(kFloat_1_copy10);
                                                                }

                                                                if (t1 < 0.0f) {
                                                                    t1 = 0.0f;
                                                                } else if (t1 > F32(kFloat_1_copy10)) {
                                                                    t1 = F32(kFloat_1_copy10);
                                                                }

                                                                __m128 diffT = _mm_and_ps(_mm_sub_ss(_mm_set_ss(t1), _mm_set_ss(t0)), _mm_load_ss((const float*)kMask_AllA));
                                                                if (_mm_cvtss_f32(diffT) > F32(kFloat_0p1)) {
                                                                    if (checkWinding && t1 > t0) {
                                                                        hkErrStream_ctor((void**)aabb, textBuf, 0x200);
                                                                        char* s1 = (char*)hkOstream_write_char_const(aabb, "Inconsistent triangle winding between at least triangle ");
                                                                        char* s2 = hkOstream_write_unsigned_int(s1, key);
                                                                        char* s3 = (char*)hkOstream_write_char_const(s2, " and triangle ");
                                                                        char* s4 = hkOstream_write_unsigned_int(s3, hitKey);
                                                                        hkOstream_write_char_const(s4, ". One sided welding will not work.");
                                                                        hkError(0xABBA751Eu, textBuf, 0x1B5);
                                                                        hkOstream_dtor_aeed0((void**)aabb);
                                                                        hasWindingErr = 1;
                                                                        ((void (*)(char*, unsigned int, unsigned int))(*(hkpTriSampledHeightFieldCollection_vtbl**)collection)->SetWeldingInfo)(
                                                                            (char*)collection,
                                                                            hitKey,
                                                                            tri2->weldingInfo | 0x8000u);
                                                                    } else {
                                                                        unsigned int insIdx = edges.m_size;
                                                                        float maxT = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(t1), _mm_set_ss(t0)));
                                                                        float minT = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(t1), _mm_set_ss(t0)));
                                                                        matchedEdge = 1;
                                                                        if (edges.m_size > 0) {
                                                                            float* p = edges.m_data;
                                                                            for (int m = 0; m < edges.m_size; ++m, p += 3) {
                                                                                if (minT > *p) {
                                                                                    insIdx = m + 1;
                                                                                    break;
                                                                                }
                                                                            }
                                                                        }
                                                                        float entry[4];
                                                                        entry[0] = minT;
                                                                        entry[1] = maxT;
                                                                        entry[2] = cosAngle;
                                                                        hkArrayBase_hkEntry_insertAt_39c90(&edges.m_data, hkContainerHeapAllocator_s_alloc, insIdx, entry);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }

                                                if (!matchedEdge) {
                                                    char extraBuf[80];
                                                    calcTrianglePlanes(extraBuf, tri2, F32(kFloat_0p05));
                                                    char clipRes;
                                                    float clipMin, clipMax;
                                                    if (*clipSegment(&clipRes, &vertA, &vertB, 5, extraBuf, &clipMin, &clipMax)) {
                                                        unsigned int insIdx = edges.m_size;
                                                        if (edges.m_size > 0) {
                                                            float* p = edges.m_data;
                                                            for (int m = 0; m < edges.m_size; ++m, p += 3) {
                                                                if (clipMin > *p) {
                                                                    insIdx = m + 1;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        float entry[4];
                                                        entry[0] = clipMin;
                                                        entry[1] = clipMax;
                                                        entry[2] = cosAngle;
                                                        hkArrayBase_hkEntry_insertAt_39c90(&edges.m_data, hkContainerHeapAllocator_s_alloc, insIdx, entry);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }

                            hits.m_size = 0;
                            if (hits.m_capacityAndFlags >= 0)
                                hkFree(hits.m_data, (hits.m_capacityAndFlags & 0x3FFFFFFF) * 4);

                            ++shapeIdx;
                            shapeOffset += 0x50;
                        } while (shapeIdx < shapes->numShapes);
                    }

                    unsigned int edgeCode;
                    if (strictFlag && hasWindingErr) {
                        edgeCode = 0x1F;
                    } else {
                        float angle = hkHistogram_evaluate(&edges);
                        edgeCode = hkpMeshWeldingUtility_calcEdgeAngleBitcode_388e0(angle);
                    }

                    weldInfo = PackFiveBitSlot(weldInfo, (unsigned)edgeIdx, edgeCode);
                    if (hasWindingErr) {
                        weldInfo |= 0x8000u;
                    }

                    shapeIdx = 0;
                    edges.m_size = 0;
                    if (edges.m_capacityAndFlags >= 0)
                        hkFree(edges.m_data, (edges.m_capacityAndFlags & 0x3FFFFFFF) * 12);
                }

                ((void (*)(char*, unsigned int, unsigned int))(*(hkpTriSampledHeightFieldCollection_vtbl**)collection)->SetWeldingInfo)((char*)collection, key, weldInfo);
            }

            key = (*(unsigned int (**)(char*, unsigned int))(*(char**)container + 0x18))(container, key);
        } while (key != 0xFFFFFFFFu);
    }

    collection->disableWelding = 1;
}
