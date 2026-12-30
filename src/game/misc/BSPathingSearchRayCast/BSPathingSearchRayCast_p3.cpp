// BSPathingSearchRayCast: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingSearchRayCast.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSPathingSearchRayCast.cpp.
#include "types/bhkWorld.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_141240710.h"
#include "types/BSPathingSearchRayCast.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141240a20_res_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141240a20_res_2 {
    unsigned char _pad_0[0x24];
    unsigned char shapeKeys[0x4];  // 24  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141240a20_res_2) == 0x28, "Struct_141240a20_res_2 layout");
}

namespace {
// Struct_141240a20_req: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141240a20_req {
    unsigned char _pad_0[0x10];
    float rayEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x7C];
    float unk90;  // 90
};
static_assert(sizeof(Struct_141240a20_req) == 0x94, "Struct_141240a20_req layout");
}

namespace {
// Struct_141240a20_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141240a20_res {
    unsigned char _pad_0[0x8];
    unsigned int earlyOutFraction;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x14];
    unsigned int hitFraction;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x1C];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0xC];
    unsigned long long unk60;  // 60
};
static_assert(sizeof(Struct_141240a20_res) == 0x68, "Struct_141240a20_res layout");
}
extern "C" void hkLifoAllocator_slowBlockFree(void* a, void* b, int c);  // 140aa3430
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned int idx);
extern "C" unsigned int DAT_14325a844;
extern "C" float DAT_1417fde5c;
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
namespace {
__forceinline __m128 PackVec4(float x, float y, float z, __m128& slot) {
    slot.m128_i32[3] = 0;
    __m128 v = slot;
    v = _mm_move_ss(v, _mm_set_ss(x));
    v = _mm_shuffle_ps(v, v, 0xE1);
    v = _mm_move_ss(v, _mm_set_ss(y));
    v = _mm_shuffle_ps(v, v, 0xC6);
    v = _mm_move_ss(v, _mm_set_ss(z));
    v = _mm_shuffle_ps(v, v, 0xC9);
    return v;
}
}

// sub_1412404c0  name: BSPathingSearchRayCast::ReleaseBuffer  // src: GUESS (confidence: medium) (frees the block at self+0x90 and zeroes its size at +0x98; returns it to a TLS allocator record)
// Clears a block pointer/size pair at +0x90/+0x98, returning the block via the TLS allocator record (or extending its tail).
long long BSPathingSearchRayCast::ReleaseBuffer() {
    SKD_FN(1412404c0);
    char* block = (char*)this->aabbCacheBuffer;  // src: GUESS (medium) pointer stored at +0x90
    if (block) {
        int alignedSize = ((int)this->aabbCacheSize + 0x7f) & 0xffffff80;  // src: GUESS (medium) size rounded up to 128-byte multiple
        hkMemoryRouter* allocRecord = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread allocator record
        // Return the block to the allocator unless it can be merged into the record's tail.
        if (alignedSize > allocRecord->stack.slabSize || block + alignedSize != (char*)allocRecord->stack.cur || (char*)allocRecord->stack.firstNonLifoEnd == block)
            hkLifoAllocator_slowBlockFree(allocRecord, block, alignedSize);
        else
            allocRecord->stack.cur = block;
        this->aabbCacheBuffer = 0;
        this->aabbCacheSize = 0;
        return 0;
    } else {
        this->aabbCacheBuffer = 0;
        this->aabbCacheSize = 0;
        return 0;
    }
}

// sub_141240a20  name: BSPathingSearchRayCast::RayCast  // src: FO4_PDB (?RayCast@BSPathingSearchRayCast@@QEAA_NAEBVNiPoint3@@0AEAV2@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141240a20: performs a two-stage raycast query and computes the hit point
bool BSPathingSearchRayCast::RayCast(const float* startPt /* src: GUESS (medium) */, const float* endPt /* src: GUESS (medium) */, float* hitPt /* src: GUESS (medium) */) {
    SKD_FN(141240a20);
    float off = *(float*)&this->maxJump;  // src: GUESS (low)
    float upX = g_BSCubeMapCamera_SetFace_float_6 * off;  // src: GUESS (low)
    float upY = g_BSCubeMapCamera_SetFace_float_7 * off;  // src: GUESS (low)
    float upZ = g_BSCubeMapCamera_SetFace_float_8 * off;  // src: GUESS (low)

    float liftedStartX = upX + startPt[0];  // src: GUESS (low)
    float liftedStartY = upY + startPt[1];  // src: GUESS (low)
    float liftedStartZ = upZ + startPt[2];  // src: GUESS (low)

    float liftedEndX = upX + endPt[0];  // src: GUESS (low)
    float liftedEndY = upY + endPt[1];  // src: GUESS (low)
    float liftedEndZ = upZ + endPt[2];  // src: GUESS (low)

    float scale = kFloat_0p0142875;  // src: GUESS (low)

    Struct_141240710* req = (Struct_141240710*)*(char**)&this->pickData;  // src: GUESS (medium)
    req->unk80 = 0;
    req->unk40 = 0x3F800000;
    *(uint64_t*)&req->unk44 = ~0ULL;
    req->unk70 = 0;
    req->unk50 = 0xFFFFFFFF;

    Struct_141240a20_res* res = (Struct_141240a20_res*)*(char**)&this->hitCollector;  // src: GUESS (medium)
    res->unk60 = 0;
    res->hitFraction = 0x3F800000;
    *(uint64_t*)((Struct_141240a20_res_2*)res)->shapeKeys = ~0ULL;
    res->unk50 = 0;
    res->unk30 = 0xFFFFFFFF;
    res->earlyOutFraction = 0x3F800000;

    ++this->rayCastCount;

    __m128 tmp;  // src: GUESS (low)
    __m128 vStart1 = PackVec4(liftedStartX * scale, liftedStartY * scale, liftedStartZ * scale, tmp);  // src: GUESS (low)
    req = (Struct_141240710*)*(char**)&this->pickData;
    _mm_storeu_ps((float*)req, vStart1);

    req = (Struct_141240710*)*(char**)&this->pickData;
    tmp = vStart1;
    _mm_storeu_ps(&((Struct_141240a20_req*)req)->unk90, kVec4_Zero_copy2);
    __m128 vEnd1 = PackVec4(liftedEndX * scale, liftedEndY * scale, liftedEndZ * scale, tmp);  // src: GUESS (low)
    _mm_storeu_ps((float*)&req->unk10, vEnd1);
    tmp = vEnd1;

    void* world = (void*)this->havokWorld;  // src: GUESS (medium)
    typedef bool (*RayCastFn)(void*, void*);
    if (((bhkWorld*)world)->PickObject((void*)this->pickData)) {  // class: RECORDED (receiver seen in the original game)
        return false;
    }

    ++this->rayCastCount;
    float dist = (*(float*)&this->maxStep) + (*(float*)&this->maxJump);  // src: GUESS (low)

    float loweredEndX = liftedEndX - dist * g_BSCubeMapCamera_SetFace_float_6;  // src: GUESS (low)
    float loweredEndY = liftedEndY - dist * g_BSCubeMapCamera_SetFace_float_7;  // src: GUESS (low)
    float loweredEndZ = liftedEndZ - dist * g_BSCubeMapCamera_SetFace_float_8;  // src: GUESS (low)

    req = (Struct_141240710*)*(char**)&this->pickData;
    req->unk80 = 0;
    req->unk40 = 0x3F800000;
    *(uint64_t*)&req->unk44 = ~0ULL;
    req->unk70 = 0;
    req->unk50 = 0xFFFFFFFF;

    res = (Struct_141240a20_res*)*(char**)&this->hitCollector;
    res->unk60 = 0;
    res->hitFraction = 0x3F800000;
    *(uint64_t*)((Struct_141240a20_res_2*)res)->shapeKeys = ~0ULL;
    res->unk50 = 0;
    res->unk30 = 0xFFFFFFFF;
    res->earlyOutFraction = 0x3F800000;

    __m128 vStart2 = PackVec4(liftedEndX * scale, liftedEndY * scale, liftedEndZ * scale, tmp);  // src: GUESS (low)
    req = (Struct_141240710*)*(char**)&this->pickData;
    _mm_storeu_ps((float*)req, vStart2);

    req = (Struct_141240710*)*(char**)&this->pickData;
    tmp = vStart2;
    _mm_storeu_ps(&((Struct_141240a20_req*)req)->unk90, kVec4_Zero_copy2);
    __m128 vEnd2 = PackVec4(loweredEndX * scale, loweredEndY * scale, loweredEndZ * scale, tmp);  // src: GUESS (low)
    _mm_storeu_ps((float*)&req->unk10, vEnd2);

    world = (void*)this->havokWorld;
    if (!((bhkWorld*)world)->PickObject((void*)this->pickData)) {  // class: RECORDED (receiver seen in the original game)
        return false;
    }

    res = (Struct_141240a20_res*)*(char**)&this->hitCollector;
    float frac = *(float*)&res->hitFraction;  // src: GUESS (low)
    hitPt[0] = (loweredEndX - liftedEndX) * frac + liftedEndX;
    hitPt[1] = (loweredEndY - liftedEndY) * frac + liftedEndY;
    hitPt[2] = (loweredEndZ - liftedEndZ) * frac + liftedEndZ;
    return true;
}
