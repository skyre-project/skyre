// name: VCombatObject::StartCombatPath  // src: GUESS (confidence: medium) (resolves thread-local target handle, allocates a 0x70 CombatPath, swaps it into outRef, then calls C)
// Reconstructed sub_1408bc7f0 from SkyrimSE.exe 1.7.104.0
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408bc7f0_resObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bc7f0_resObj {
    unsigned char _pad_0[0xD0];
    unsigned int flags;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_1408bc7f0_resObj) == 0xD8, "Struct_1408bc7f0_resObj layout");
}

namespace {
// Struct_1408bc7f0_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bc7f0_threadBlock {
    unsigned char _pad_0[0x6A0];
    unsigned long long currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408bc7f0_threadBlock) == 0x6A8, "Struct_1408bc7f0_threadBlock layout");
}

namespace {
// Struct_1408bc7f0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bc7f0_tlsSlot {
    unsigned char _pad_0[0x158];
    unsigned long long tlsSub;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bc7f0_tlsSlot) == 0x160, "Struct_1408bc7f0_tlsSlot layout");
}

namespace {
// Struct_1408bc7f0_tlsSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bc7f0_tlsSub {
    unsigned char _pad_0[0x20];
    void* handleSrc;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bc7f0_tlsSub) == 0x28, "Struct_1408bc7f0_tlsSub layout");
}

namespace {
// Struct_1408bc7f0_handleSrc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bc7f0_handleSrc {
    unsigned char _pad_0[0x28];
    unsigned int handleId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;  // D0  src: GUESS (low) (field of CombatController)
};
static_assert(sizeof(Struct_1408bc7f0_handleSrc) == 0xD8, "Struct_1408bc7f0_handleSrc layout");
}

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

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void* CombatPath_ctor(void* self, void* src);  // 1408d8ba0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void CombatPath_SetSpeed_d95e0(void* p, unsigned int speedIndex);  // 1408d95e0
extern "C" void CombatPath_BuildRequest(long long* self, void* param_2, void* resolveFlags, void* resolveContext);  // 1408da190
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141962b70[];

namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct HandlePair {
    unsigned int h;
    unsigned int pad;
    char* ptr;
};

struct HandleGuard {
    char* p0;
    char* p1;
    __forceinline HandleGuard() : p0(nullptr), p1(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p0) {
            char* rc = p0 + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)(rc + 8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct Temp128 {
    uint64_t lo;
    uint16_t w4;
    uint8_t pad10;
    uint8_t b11;
    uint32_t pad12;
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

    __forceinline AllocatedObj(char* src, const TempData& td) {
        CombatPath_ctor(this, src);
        f38 = 0;
        f40 = 0;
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

extern "C" void sub_1408bc7f0(RefObj** outRef /* src: GUESS (medium) */) {
    // thread-local block -> per-thread state chain (offsets from the TLS index DAT_14369a278)
    Struct_1408bc7f0_threadBlock* threadBlock = (Struct_1408bc7f0_threadBlock*)((uintptr_t*)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    Struct_1408bc7f0_tlsSlot* tlsSlot = (Struct_1408bc7f0_tlsSlot*)threadBlock->currentThread;  // src: GUESS (medium)
    Struct_1408bc7f0_tlsSub* tlsSub = (Struct_1408bc7f0_tlsSub*)tlsSlot->tlsSub;  // src: GUESS (medium)
    Struct_1408bc7f0_handleSrc* handleSrc = (Struct_1408bc7f0_handleSrc*)tlsSub->handleSrc;  // src: GUESS (medium)

    char* refPtr;  // src: GUESS (medium)
    unsigned int handleId;  // src: GUESS (medium)
    if (handleSrc->cacheCount != 0) {
        refPtr = (char*)handleSrc->cachedAttacker;
        handleId = 0;
    } else {
        handleId = handleSrc->handleId;
        refPtr = nullptr;
    }

    HandlePair handlePair;  // src: GUESS (medium)
    handlePair.h = handleId;
    handlePair.ptr = refPtr;

    HandleGuard handleGuard;  // src: GUESS (medium)
    if (handleId != 0) {
        // resolve the handle to a live object pointer
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair.h, &handleGuard.p0);
        refPtr = handleGuard.p0;
    }
    handleGuard.p1 = refPtr;

    float initX = NiPoint3_ZERO;  // src: GUESS (low)
    float initY = g_HighProcessData_ctor_float;  // src: GUESS (low)
    float initZ = g_HighProcessData_ctor_float_2;  // src: GUESS (low)

    Temp128 zeroBlock;  // src: GUESS (medium)
    zeroBlock.lo = 0;
    zeroBlock.w4 = 0;
    zeroBlock.b11 = 0;

    AllocatedObj* allocObj = new AllocatedObj(refPtr, TempData{nullptr, 0, initX, initY, initZ, 0, _mm_loadu_ps((const float*)&zeroBlock)});  // src: GUESS (medium)

    CombatPath_BuildRequest((long long*)allocObj, nullptr, nullptr, nullptr);
    CombatPath_SetSpeed_d95e0(allocObj, 3);

    // swap the held reference to the new object and release the old one
    RefObj* oldRef = *outRef;  // src: GUESS (medium)
    if (oldRef != (RefObj*)allocObj) {
        if (allocObj) {
            _InterlockedIncrement(&allocObj->refCount);
        }
        *outRef = (RefObj*)allocObj;
        if (oldRef && _InterlockedExchangeAdd(&oldRef->refCount, -1) == 1) {
            ((NiRefObject*)oldRef)->DeleteThis();
        }
    }

    RefObj* curRef = *outRef;  // src: GUESS (medium)
    Struct_1408bc7f0_resObj* resObj = (Struct_1408bc7f0_resObj*)(*(char* (**)(void*))((uintptr_t)curRef->vtbl + 0x28))(curRef);  // src: GUESS (low)
    resObj->flags |= 0x20u;
    CombatPath_Start((long long*)*outRef);  // CombatPath::Start
}
