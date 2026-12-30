// name: hkbServerDebugDisplay_CalcCharacterBounds  // src: GUESS (confidence: low) (finds a record by key and works out the box round a node and its children)
// Computes the min/max AABB vectors for a node and its children using TLS LIFO scratch storage.
#include "types/hkMemoryRouter.h"
#include "types/Struct_141105150.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141105150_res: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141105150_res {
    unsigned char _pad_0[0xC0];
    unsigned char worldFromModel[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141105150_res) == 0xC8, "Struct_141105150_res layout");
}

namespace {
struct Lifo {
    void* pad0[2];
    int32_t maxBlockSize;
    int32_t pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
};

extern "C" void* hkbBehaviorClient_getCharacterStateById(int64_t self, int64_t a2);  // 141104fb0
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" __int64 hkQsTransform_SetMulArray(int count, __m128* parent, __m128* locals, __int64 results);  // 140bf1440
extern "C" void* hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430

extern "C" uint32_t DAT_14325a844;
extern "C" __m128 DAT_141867480;
extern "C" __m128 DAT_141867490;

}  // namespace
extern "C" void* sub_141105150(int64_t clientRef /* src: GUESS (medium) */, int64_t stateId /* src: GUESS (medium) */, __m128* boundsOut /* src: GUESS (medium) */) {
    Struct_141105150* res = (Struct_141105150*)hkbBehaviorClient_getCharacterStateById(clientRef, stateId);
    __m128 minV = kVec4_3p40282e38;
    __m128 maxV = kVec4_Neg3p40282e38;
    boundsOut[0] = minV;
    boundsOut[1] = maxV;
    if (!res)
        return res;

    __m128 baseVec = *reinterpret_cast<__m128*>((char*)((Struct_141105150_res*)res)->worldFromModel);
    boundsOut[0] = _mm_min_ps(minV, baseVec);
    boundsOut[1] = _mm_max_ps(maxV, baseVec);

    int32_t count = res->contactCount;
    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t allocSize = ((count * 3) << 4) + 0x7F;
    allocSize &= ~0x7F;
    char* buf = (char*)lifo->stack.cur;
    char* nextCur = buf + allocSize;
    if (allocSize > lifo->stack.slabSize || reinterpret_cast<uintptr_t>(nextCur) > reinterpret_cast<uintptr_t>((char*)lifo->stack.end)) {
        buf = static_cast<char*>(hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, allocSize));
    } else {
        lifo->stack.cur = nextCur;
    }

    hkQsTransform_SetMulArray(
        res->contactCount,
        reinterpret_cast<__m128*>((char*)((Struct_141105150_res*)res)->worldFromModel),
        (__m128*)res->contacts,
        reinterpret_cast<__int64>(buf));

    int32_t i = 0;
    if (res->contactCount > 0) {
        __m128 curMax = boundsOut[1];
        __m128* ptr = reinterpret_cast<__m128*>(buf);
        do {
            ++i;
            __m128 v = *ptr;
            __m128 curMin = _mm_min_ps(boundsOut[0], v);
            ptr += 3;
            boundsOut[0] = curMin;
            curMax = _mm_max_ps(curMax, ptr[-3]);
            boundsOut[1] = curMax;
        } while (i < res->contactCount);
    }

    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t freeSize = (allocSize + 0xF) & ~0xF;
    if (allocSize > lifo2->stack.slabSize || buf + freeSize != (char*)lifo2->stack.cur || (char*)lifo2->stack.firstNonLifoEnd == buf) {
        return hkLifoAllocator_slowBlockFree((Lifo*)lifo2, buf, freeSize);
    }
    lifo2->stack.cur = buf;
    return lifo2;
}
