// name: VCombatPathDestinationNone::Create  // src: GUESS (confidence: medium) (allocates a 0x70 object with the VCombatPathDestinationNone vtable dtor sub_1408c0020, attaches move)
// Reconstructed sub_1408c1190 from SkyrimSE.exe 1.7.104.0
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct CombatPath;
struct MemoryManager;

// 16 bytes kept at a 4/8-aligned offset by retail: __m128 & co would force 16-byte alignment and shift the
// fields after them, so these hold the bytes and convert with unaligned loads / stores
struct M128U {
    float v[4];
    M128U() = default;
    __forceinline M128U(__m128 x) { _mm_storeu_ps(v, x); }
    __forceinline operator __m128() const { return _mm_loadu_ps(v); }
    __forceinline M128U& operator=(__m128 x) {
        _mm_storeu_ps(v, x);
        return *this;
    }
};
struct M128IU {
    float v[4];
    M128IU() = default;
    __forceinline M128IU(__m128i x) { _mm_storeu_si128((__m128i*)v, x); }
    __forceinline operator __m128i() const { return _mm_loadu_si128((const __m128i*)v); }
    __forceinline M128IU& operator=(__m128i x) {
        _mm_storeu_si128((__m128i*)v, x);
        return *this;
    }
};
struct M128DU {
    float v[4];
    M128DU() = default;
    __forceinline M128DU(__m128d x) { _mm_storeu_pd((double*)v, x); }
    __forceinline operator __m128d() const { return _mm_loadu_pd((const double*)v); }
    __forceinline M128DU& operator=(__m128d x) {
        _mm_storeu_pd((double*)v, x);
        return *this;
    }
};

extern "C" CombatPath* CombatPath_ctor(CombatPath* self, Actor* src);  // 1408d8ba0
extern "C" void CombatPath_SetSpeed_d95e0(void* p, int speedIndex);  // 1408d95e0
extern "C" void CombatPath_BuildRequest(void* self, void* param_2, void* resolveFlags, void* resolveContext);  // 1408da190
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141962b70[];

namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SrcStruct {
    uint64_t p1;
    float f0;
    float f1;
    float f2;
};

struct TempData {
    RefObj* p0;
    uint64_t p1;
    float f0;
    float f1;
    float f2;
    uint32_t pad;
    __m128 m;

    __forceinline ~TempData() {
        if (p0) {
            if (_InterlockedExchangeAdd(&p0->refCount, -1) == 1) {
                ((PolymorphicObject*)p0)->DeletingDtor(1);
            }
        }
    }
};

struct AllocatedObj {
    void* vtbl;
    volatile long refCount;
    uint32_t pad0C;
    char baseData[0x28];
    uint64_t f38;
    uint64_t f40;
    float f48;
    float f4C;
    float f50;
    uint32_t pad54;
    M128U f58;
    // +0x68: retail allocates 0x70 (sub_1408bc7f0 / sub_1408c1190 / sub_1408be1d0 all pass 0x70 to
    // sub_140cde250; the deleting dtor sub_1408c0020 frees 0x70). No ctor stores it and no function of
    // vtable 0x141962b70 (slots 0x1408c0020..0x1408c01f0) or of the base (sub_1408d8ba0/8c20/91d0/
    // da190/95e0/9000) touches it: tail slot, kept so the heap block is retail-sized.
    uint64_t f68;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline AllocatedObj(void* src, const TempData& td) {
        CombatPath_ctor((CombatPath*)this, (Actor*)src);
        f38 = 0;
        f40 = td.p1;
        f48 = td.f0;
        f4C = td.f1;
        f50 = td.f2;
        f58 = td.m;
        vtbl = CombatPathT_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_vftable;
    }
};
static_assert(sizeof(AllocatedObj) == 0x70, "AllocatedObj layout");
static_assert(offsetof(AllocatedObj, f68) == 0x68, "AllocatedObj layout");
static_assert(offsetof(AllocatedObj, f58) == 0x58, "AllocatedObj layout");

}  // namespace

extern "C" void* sub_1408c1190(void* src /* src: GUESS (high) */, SrcStruct* srcData /* src: GUESS (medium) */, const float* vec4 /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    (void)extra;
    AllocatedObj* obj = new AllocatedObj(src, TempData{nullptr, srcData->p1, srcData->f0, srcData->f1, srcData->f2, 0, _mm_loadu_ps(vec4)});  // src: GUESS (high)
    CombatPath_BuildRequest(obj, nullptr, nullptr, nullptr);
    CombatPath_SetSpeed_d95e0(obj, flags);
    return obj;
}
