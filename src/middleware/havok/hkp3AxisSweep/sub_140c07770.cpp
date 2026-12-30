// name: hkp3AxisSweep::hkp3AxisSweep  // src: LE_MAP (??0hkp3AxisSweep@@QAE@ABVhkVector4@@0H@Z, grow rv6 G1)
// sub_140c07770: hkp3AxisSweep constructor
#include "types/hkMemoryRouter.h"
#include "types/hkp3AxisSweep.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/hkpBroadPhase.h"
#include "global_names.h"  // global names

namespace {
struct ArrData {
    void* data;
    int size;
    int capacityAndFlags;
};

struct BpNode {
    uint16_t min_y;
    uint16_t min_z;
    uint16_t max_y;
    uint16_t max_z;
    uint16_t min_x;
    uint16_t max_x;
    uint32_t pad;
    uint64_t udata;
};

struct Marker {
    uint16_t nodeIndex;
    uint16_t value;
    uint32_t pad;
    ArrData overlappingObjects;
};

__forceinline void PushAxisVal(ArrData* arr, const uint32_t& val) {
    uint32_t* p = (uint32_t*)arr->data + arr->size;
    if (p)
        *p = val;
    arr->size++;
}
}  // namespace

extern "C" void* vtbl_141a0ff38[];
extern "C" void** DAT_1420bce08;
extern "C" __m128 DAT_141829440;
extern "C" float DAT_141a0d850;
extern "C" float DAT_141b5be80;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" __m128 DAT_1420c6f40;
extern "C" __m128 DAT_1420c6f10;
extern "C" uint32_t DAT_14325a844;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* hkMemoryRouter_easyAlloc(void** alloc, int n);  // 140aa3a10
extern "C" hkpBroadPhase* hkpBroadPhase_ctor(hkpBroadPhase* self, short type, short size, int caps);  // 140c1ee70

extern "C" char* sub_140c07770(hkp3AxisSweep* self /* src: GUESS (medium) */, const __m128* minBounds /* src: GUESS (medium) */, const __m128* maxBounds /* src: GUESS (medium) */, int markerCount /* src: GUESS (medium) */) {
    hkpBroadPhase_ctor(self, 0, 0x110, 0x101B);
    *(void***)self = vtbl_141a0ff38;

    _mm_storeu_ps((float*)&self->aabb, *minBounds);
    _mm_storeu_ps(&self->aabb.max.x, *maxBounds);

    ArrData* nodes = (ArrData*)&self->nodes;
    nodes->data = nullptr;
    nodes->size = 0;
    nodes->capacityAndFlags = 0x80000000;

    ArrData* axis = (ArrData*)&self->axis[0];
    for (int k = 0; k < 3; ++k) {
        axis[k].data = nullptr;
        axis[k].size = 0;
        axis[k].capacityAndFlags = 0x80000000;
    }

    if (!markerCount)
        markerCount = 1;

    int ld2 = -1;
    for (; markerCount > 0; markerCount >>= 1)
        ++ld2;

    int cap = nodes->capacityAndFlags & 0x3FFFFFFF;
    if (cap < 0xFF) {
        int want = 0xFF;
        if (2 * cap > 0xFF)
            want = 2 * cap;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, nodes, want, 0x18);
    }

    __m128 zero = _mm_setzero_ps();
    __m128 scale = kVec4_1;
    __m128 maxVal = hkp3AxisSweep_MaxVal;
    __m128 bitAdd = g_hkp3AxisSweep_vector;
    float fHighInit = kFloat_11;
    float fLow = kFloat_10;
    float fHigh = fHighInit;
    float fHalf = kFloat_0p5_copy3;
    float fOne = kFloat_1_copy10;

    (*(__m128*)&self->offsetLow.x) = zero;
    (*(__m128*)&self->offsetHigh.x) = zero;
    (*(__m128*)&self->scale.x) = scale;

    for (int64_t iter = 0x17; iter != 0; --iter) {
        float mid = (fHigh + fLow) * fHalf;
        float t = mid + fOne;
        __m128 v = _mm_set_ss(t);
        v = _mm_shuffle_ps(v, v, 0);
        v = _mm_add_ps(v, zero);
        v = _mm_mul_ps(v, scale);
        v = _mm_min_ps(v, maxVal);
        v = _mm_max_ps(v, zero);
        v = _mm_add_ps(v, bitAdd);
        uint32_t bits = _mm_cvtsi128_si32(_mm_castps_si128(v));
        uint32_t q = (uint16_t)(bits >> 7) | 1u;
        if (q >= 0xC)
            fHigh = mid;
        else
            fLow = mid;
    }

    (*(__m128*)&self->scale.x) = zero;
    (*(__m128*)&self->offsetLow.x) = zero;
    (*(__m128*)&self->offsetHigh.x) = zero;
    self->intToFloatFloorCorrection = (fHigh + fLow) * fHalf - fHighInit;

    if (nodes->size == (nodes->capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, nodes, 0x18);

    int64_t idx0 = nodes->size;
    BpNode* oldNodesData = (BpNode*)nodes->data;
    nodes->size = idx0 + 1;
    BpNode* node0 = &oldNodesData[idx0];
    *(uint32_t*)&node0->min_y = 0;
    node0->min_x = 0;
    node0->udata = 0;

    int numMarkersPlus1 = 1 << ld2;
    int capX = axis[0].capacityAndFlags & 0x3FFFFFFF;
    int wantX = 2 * numMarkersPlus1 + 0x1FE;
    if (capX < wantX) {
        if (wantX < 2 * capX)
            wantX = 2 * capX;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &axis[0], wantX, 4);
    }

    ArrData* axisY = &axis[1];
    int capY = axisY->capacityAndFlags & 0x3FFFFFFF;
    if (capY < 0x200) {
        int wantY = 0x200;
        if (2 * capY > 0x200)
            wantY = 2 * capY;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, axisY, wantY, 4);
    }

    ArrData* axisZ = &axis[2];
    int capZ = axisZ->capacityAndFlags & 0x3FFFFFFF;
    if (capZ < 0x200) {
        int wantZ = 0x200;
        if (2 * capZ > 0x200)
            wantZ = 2 * capZ;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, axisZ, wantZ, 4);
    }

    uint32_t bpVal = 0;
    PushAxisVal(&axis[0], bpVal);
    PushAxisVal(axisY, bpVal);
    PushAxisVal(axisZ, bpVal);

    self->ld2NumMarkers = ld2;
    int numMarkers = numMarkersPlus1 - 1;
    self->numMarkers = numMarkers;
    self->markers = nullptr;

    if (numMarkers != 0) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        *(void**)&self->markers = hkMemoryRouter_easyAlloc((void**)tls->heap, 0x18 * numMarkers);
    }

    for (int m = 0; m < self->numMarkers; ++m) {
        int64_t offset = 0x18LL * m;
        Marker* mk = (Marker*)((char*)self->markers + offset);
        if (mk) {
            *(uint64_t*)mk = 0;
            *(uint64_t*)&mk->overlappingObjects.size = 0;
            mk->overlappingObjects.data = nullptr;
            mk->overlappingObjects.size = 0;
            mk->overlappingObjects.capacityAndFlags = 0x80000000;
        } else {
            mk = nullptr;
        }

        uint16_t nIdx = nodes->size;
        uint16_t mVal = (m + 1) << (16 - self->ld2NumMarkers);
        mk->value = mVal;
        mk->nodeIndex = nIdx;

        bpVal = ((uint32_t)nIdx << 16) | mVal;

        if (nodes->size == (nodes->capacityAndFlags & 0x3FFFFFFF))
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, nodes, 0x18);

        int64_t curIdx = nodes->size;
        BpNode* curNodes = (BpNode*)nodes->data;
        nodes->size = curIdx + 1;
        BpNode* curNode = &curNodes[curIdx];

        curNode->min_x = axis[0].size;
        PushAxisVal(&axis[0], bpVal);

        mVal |= 1;
        curNode->max_x = axis[0].size;
        bpVal = (bpVal & 0xFFFF0000u) | mVal;
        PushAxisVal(&axis[0], bpVal);

        curNode->udata = (uint64_t)offset | 1ULL;
        *(uint32_t*)&curNode->min_y = 0;
        *(uint32_t*)&curNode->max_y = 0x10001;
    }

    BpNode* firstNode = (BpNode*)nodes->data;
    *node0 = *firstNode;
    node0->max_x = axis[0].size;
    node0->max_y = axisY->size;
    node0->max_z = axisZ->size;

    bpVal = 0xFFFD;
    PushAxisVal(&axis[0], bpVal);
    PushAxisVal(axisY, bpVal);
    PushAxisVal(axisZ, bpVal);

    return (char*)self;
}
