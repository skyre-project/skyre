// name: ActorCombat::CreateFlankPath  // src: GUESS (confidence: medium) (allocates a CombatPathFlank, attaches a movement controller, starts it with startArg, returns it)
// sub_14089bbd0: construct and start flank CombatPathT instance
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14089bbd0_searchSrc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089bbd0_searchSrc {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0xC];
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x1C];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_14089bbd0_searchSrc) == 0x58, "Struct_14089bbd0_searchSrc layout");
}

extern "C" char* CombatPathingSearchPolicyFlank_ctor(char* dst, char* other);  // 14089c4b0
extern "C" void CombatPathingSearchPolicyFlank_dtor(char* self);  // 14089c980
extern "C" void* CombatPath_ctor(void* self, void* src);  // 1408d8ba0
extern "C" void CombatPath_SetSpeed_d95e0(void* self, unsigned int speedIndex);  // 1408d95e0
extern "C" void CombatPath_BuildRequest(long long* self, void* param_2, void* resolveFlags, void* resolveContext);  // 1408da190
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_14195c8d8[];

namespace {

struct RefObj0 {
    void (**vtbl)(RefObj0*, int);
    volatile long refCount;
};

struct RefObj1 {
    void (**vtbl)(RefObj1*);
    volatile long refCount;
};

struct SmartPtr0 {
    RefObj0* p;
    __forceinline SmartPtr0() : p(nullptr) {}
    __forceinline SmartPtr0(const SmartPtr0& o) : p(o.p) {
        if (p) _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~SmartPtr0() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct SmartPtr1 {
    RefObj1* p;
    __forceinline SmartPtr1(RefObj1* in) {
        if (in) _InterlockedIncrement(&in->refCount);
        p = in;
    }
    __forceinline SmartPtr1(const SmartPtr1& o) : p(o.p) {
        if (p) _InterlockedIncrement(&p->refCount);
        p = o.p;
    }
    __forceinline ~SmartPtr1() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((void (*)(void*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: high) (read, not recorded)
        }
    }
};

struct SearchPolicy {
    char data[0x58];
    __forceinline SearchPolicy(char* src) {
        CombatPathingSearchPolicyFlank_ctor(data, src);
    }
    __forceinline SearchPolicy(const SearchPolicy& o) {
        CombatPathingSearchPolicyFlank_ctor(data, const_cast<char*>(o.data));
    }
    __forceinline ~SearchPolicy() {
        CombatPathingSearchPolicyFlank_dtor(data);
    }
};

struct GoalInput {
    uint64_t f00;
    uint16_t f08;
    uint16_t pad0A[3];
    float f10;
    float f14;
    float f18;
    uint32_t pad1C;
    RefObj1* f20;
    uint64_t f28;
    RefObj1* f30;
};

struct GoalPolicy {
    uint64_t f00;
    uint16_t f08;
    uint16_t pad0A[3];
    float f10;
    float f14;
    float f18;
    uint32_t pad1C;
    SmartPtr1 f20;
    uint64_t f28;
    SmartPtr1 f30;

    __forceinline GoalPolicy(const GoalInput& in)
        : f00(in.f00), f08(in.f08), f10(in.f10), f14(in.f14), f18(in.f18),
          f20(in.f20), f28(in.f28), f30(in.f30) {}

    __forceinline GoalPolicy(const GoalPolicy& o)
        : f00(o.f00), f08(o.f08), f10(o.f10), f14(o.f14), f18(o.f18),
          f20(o.f20), f28(o.f28), f30(o.f30) {}
};

struct PathRequest {
    SmartPtr0 sp0;
    GoalPolicy goal;
    SearchPolicy search;

    __forceinline PathRequest(const GoalInput& g, char* s)
        : sp0(), goal(g), search(s) {}

    __forceinline PathRequest(const PathRequest& o)
        : sp0(o.sp0), goal(o.goal), search(o.search) {}
};

struct FlankConfig {
    uint32_t f00;
    uint32_t f04;
    uint32_t f08;
    uint32_t f0C;
    uint32_t f10;
    uint32_t f14;
    uint64_t f18;
    uint32_t f20;
    uint32_t f24;
    uint32_t f28;
};

struct CombatPathBase {
    void* vtbl;
    char pad[0x30];
    __forceinline CombatPathBase(void* a1) {
        CombatPath_ctor(this, a1);
    }
    __forceinline ~CombatPathBase() {}
};

struct CombatPathFlank : CombatPathBase {
    PathRequest req;
    uint64_t padD0;
    uint32_t fD8;
    uint32_t fDC;
    uint32_t fE0;
    uint32_t fE4;
    uint32_t fE8;
    uint32_t fEC;
    uint64_t fF0;
    uint32_t fF8;
    uint32_t fFC;
    uint32_t f100;
    uint32_t f104;

    static __forceinline void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static __forceinline void operator delete(void*, size_t) noexcept {}

    __forceinline CombatPathFlank(void* a1, const PathRequest& r, const FlankConfig& cfg)
        : CombatPathBase(a1), req(r) {
        fD8 = cfg.f00;
        fE0 = cfg.f08;
        fE4 = cfg.f0C;
        fE8 = cfg.f10;
        fF0 = cfg.f18;
        fF8 = cfg.f20;
        *(uint64_t*)&fFC = *(const uint64_t*)&cfg.f24;
        vtbl = vtbl_14195c8d8;
    }
};

}  // namespace

extern "C" void* sub_14089bbd0(Actor* self /* src: GUESS (low) */,
                               GoalInput* goalIn /* src: GUESS (medium) */,
                               Struct_14089bbd0_searchSrc* searchSrc /* src: GUESS (medium) */,
                               FlankConfig* cfg /* src: GUESS (medium) */,
                               unsigned int startArg /* src: GUESS (low) */) {
    CombatPathFlank* flank = new CombatPathFlank((void*)self, PathRequest(*goalIn, (char*)searchSrc), *cfg);  // src: GUESS (medium)
    CombatPath_BuildRequest((long long*)flank, nullptr, nullptr, nullptr);  // src: GUESS (low)
    CombatPath_SetSpeed_d95e0(flank, startArg);  // src: GUESS (low)
    return flank;  // src: GUESS (low)
}
