// name: ActorCombat::CreateCombatPath  // src: GUESS (confidence: medium) (allocates 0x70 object, runs CombatPath ctor, attaches movement controller, then sets flags)
// sub_1408a5d30: allocate and initialize 0x70-byte combat path object (vtbl_14195e228)
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct Actor;
struct CombatPath;
struct MemoryManager;

// Opaque_1408a5d30_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a5d30_ctx;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" CombatPath* CombatPath_ctor(CombatPath* self, Actor* src);  // 1408d8ba0
extern "C" void CombatPath_BuildRequest(void* self, void* param_2, void* resolveFlags, void* resolveContext);  // 1408da190
extern "C" void CombatPath_SetSpeed_d95e0(void* self, int speedIndex);  // 1408d95e0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_14195e228[];

namespace {

struct RefObj0 {
    void** vtbl;
    volatile long rc;
};

struct InputLoc {
    float x;
    float y;
    float z;
    float w;
    uint64_t q10;
};

struct TempArg2 {
    RefObj0* p0;
    float x;
    float y;
    float z;
    float w;
    uint64_t q10;
    __m128 vec;

    __forceinline TempArg2(const InputLoc* loc /* src: GUESS (high) */, const __m128* in_vec /* src: GUESS (medium) */)
        : p0(nullptr),
          x(loc->x),
          y(loc->y),
          z(loc->z),
          w(loc->w),
          q10(loc->q10),
          vec(*in_vec) {}

    __forceinline ~TempArg2() {
        if (p0 && _InterlockedExchangeAdd(&p0->rc, -1) == 1) {
            ((PolymorphicObject*)p0)->DeletingDtor(1);
        }
    }
};

struct PathObj2 {
    void* base_data[7];
    RefObj0* f38;
    float x;
    float y;
    float z;
    float w;
    uint64_t q50;
    float vec[4];  // retail: +0x58 and allocates 0x70; an __m128 member was 16-aligned to +0x60 (0x80)
    char pad[8];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline PathObj2(void* src /* src: GUESS (medium) */, TempArg2 tmp) {
        CombatPath_ctor((CombatPath*)this, (Actor*)src);
        f38 = nullptr;
        x = tmp.x;
        y = tmp.y;
        z = tmp.z;
        w = tmp.w;
        q50 = tmp.q10;
        _mm_storeu_ps(vec, tmp.vec);
        *(void***)this = vtbl_14195e228;
    }
};

}  // namespace

extern "C" void* sub_1408a5d30(void* src /* src: GUESS (medium) */, const InputLoc* loc /* src: GUESS (high) */, const __m128* vec /* src: GUESS (medium) */, Opaque_1408a5d30_ctx* ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    PathObj2* obj = new PathObj2(src, TempArg2(loc, vec));
    CombatPath_BuildRequest(obj, (void*)loc, (void*)vec, ctx);
    CombatPath_SetSpeed_d95e0(obj, flags);
    return obj;
}
