// name: ActorCombat::CreateCombatPath  // src: GUESS (confidence: medium) (allocates and constructs CombatPath, attaches it to the controller, then sets its priority)
// Allocates and constructs a 0x68-byte CombatPathT object with vtable 0x14195b450.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct CombatPath;
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_14195b450[];

extern "C" CombatPath* CombatPath_ctor(CombatPath* self, Actor* src);  // 1408d8ba0: CombatPath::CombatPath
extern "C" void CombatPath_BuildRequest(void* self, void* param_2, void* resolveFlags, void* resolveContext);  // 1408da190: ActorCombat::AttachMovementController
extern "C" void CombatPath_SetSpeed_d95e0(void* self, int speedIndex);  // 1408d95e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap

namespace {

struct RefObj0 {
    void (**vtbl)(RefObj0*, unsigned int);
    volatile long refCount;
};

struct DestSrc {
    float f00;
    float f04;
    float f08;
    float f0c;
};

struct SearchPolicy {
    float f00[4];
};

struct TempRequest {
    RefObj0* p00;
    float f08;
    float f0c;
    float f10;
    float f14;
    SearchPolicy sp;

    __forceinline TempRequest(const DestSrc* d, const SearchPolicy* s)
        : p00(nullptr),
          f08(d->f00),
          f0c(d->f04),
          f10(d->f08),
          f14(d->f0c),
          sp(*s) {}

    __forceinline ~TempRequest() {
        if (p00 && _InterlockedExchangeAdd(&p00->refCount, -1) == 1) {
            ((PolymorphicObject*)p00)->DeletingDtor(1);
        }
    }
};

struct CombatPathObj {
    char base[0x38];
    RefObj0* p38;
    float f40;
    float f44;
    float f48;
    float f4c;
    SearchPolicy sp50;
    uint64_t pad60;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline CombatPathObj(void* src /* src: GUESS (low) */, const TempRequest& req) {
        CombatPath_ctor((CombatPath*)this, (Actor*)src);
        p38 = nullptr;
        f40 = req.f08;
        f44 = req.f0c;
        f48 = req.f10;
        f4c = req.f14;
        sp50 = req.sp;
        *(void**)this = vtbl_14195b450;
    }
};

}  // namespace

extern "C" void* sub_140887820(void* owner /* src: GUESS (low) */,
                               const DestSrc* destSrc /* src: GUESS (low) */,
                               const SearchPolicy* searchPolicy /* src: GUESS (low) */,
                               void* unusedArg /* src: GUESS (high) */,
                               unsigned int priority /* src: GUESS (low) */) {
    (void)unusedArg;
    CombatPathObj* obj = new CombatPathObj(owner, TempRequest(destSrc, searchPolicy));  // src: GUESS (medium)
    CombatPath_BuildRequest(obj, nullptr, nullptr, nullptr);
    CombatPath_SetSpeed_d95e0(obj, priority);
    return obj;
}
