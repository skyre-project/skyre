// name: Projectile::Manager::Update  // src: FO4_PDB (order: between 1407f7530 and 1407f87f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 964, here 1550)
// sub_1407f7de0: one step for all that flies: arrows, spells, flames and the lights of tracer bullets. They move in several threads at once; what has hit
// something or is gone is taken away afterwards. Of the kinds of which there may only be so many, the oldest have to go.
// locals: src: GUESS (confidence: high) (named from their use)
#include <windows.h>
#include "bs_spin_lock.h"
#include "bst_array_push.h"
#include "ref_handle.h"
#include "types/GarbageCollector.h"
#include "types/Projectile.h"
#include "types/ProjectileManagerState.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

struct Struct_140ebb1b0;
struct Opaque_140ebb1b0_c;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" bool TESDataHandler_IsFormIDCreated(char* a, char* b);  // 1401c3680
extern "C" void TESObjectCELL_RemoveReference_bfe20(long long* param_1, TESObjectREFR* param_2);  // 1402bfe20
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_d03f0(unsigned* h, char** out);  // 1405d03f0
extern "C" bool Projectile_WobbleControl_Update(char* a1);  // 1407f7360
extern "C" void Projectile_Kill(char* self);  // 1407f9d70
extern "C" void sub_140804f80(float a1, __int64* a2);
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSJobs_JobList_Submit(void** a, Struct_140ebb1b0* b, Opaque_140ebb1b0_c* c);
extern "C" void TaskGroupHandle_Wait(char* a);  // 140ebb1d0
extern "C" void sub_140ebb260(char* a);
extern "C" char* sub_140ebb430(char* a, void* b);
extern "C" void sub_140ebb440(char* a);
extern "C" unsigned int DAT_1420a63f8;
extern "C" char* DAT_14219ded8;
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" char* DAT_1432529a8;
extern "C" void* DAT_1432529b0;
extern "C" unsigned int DAT_1432529c0;
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;

namespace {

using refhandle::ReferencePointer;

struct Wobble {  // Projectile::WobbleControl
    unsigned char unk00[0x2C];
};
struct Manager {  // Projectile::Manager; src: COMMONLIB for the names
    void* unk00;
    clib::BSTArray<unsigned> unlimited;  // 08  handles
    clib::BSTArray<unsigned> limited;    // 20
    clib::BSTArray<unsigned> pending;    // 38
    clib::BSSpinLock lock;               // 50
    clib::BSTArray<Wobble> wobbles;      // 58  src: GUESS (high)
};
static_assert(offsetof(Manager, limited) == 0x20 && offsetof(Manager, wobbles) == 0x58, "projectile manager layout");

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};
struct JobAdder {
    char unk00[16];
    __forceinline explicit JobAdder(void* jobs) { sub_140ebb430(unk00, jobs); }
    __forceinline ~JobAdder() { sub_140ebb440(unk00); }
};

template <class T>
__forceinline T* Items(const clib::BSTArray<T>& array) {
    return *(T* const*)&array;
}
__forceinline void Find(const clib::BSTArray<unsigned>& handles, unsigned index, ReferencePointer* projectile) {
    BSPointerHandleManagerInterface_GetSmartPointer_d03f0(&Items(handles)[index], (char**)&projectile->object);
}
__forceinline void RemoveInOrder(clib::BSTArray<unsigned>* handles, unsigned index) {
    unsigned* const items = Items(*handles);
    if (handles->size == 1) {
        if (items) handles->size = 0;
        return;
    }
    BSTArrayBase_MoveItems(&handles->size, (char*)items, index, index + 1, handles->size - index - 1, sizeof(unsigned));
    --handles->size;
}
// The last one takes its place.
template <class T>
__forceinline void RemoveFast(clib::BSTArray<T>* array, unsigned index) {
    const unsigned after = array->size - index - 1;
    const unsigned moved = after < 1 ? after : 1;
    BSTArrayBase_MoveItems(&array->size, (char*)Items(*array), index, array->size - moved, moved, sizeof(T));
    --array->size;
}

__forceinline void AddJob(const ReferencePointer& projectile, float seconds) {
    long long passed = (long long)projectile.object;  // a counted pointer, which the function releases
    _InterlockedIncrement((volatile long*)&projectile.object->_refCount);
    sub_140804f80(seconds, &passed);
}
__forceinline void Move(Manager* manager, float seconds) {
    {
        const JobAdder adder(g_Projectile_Manager_ctor_ptr);
        for (unsigned i = 0; i < manager->limited.size; ++i) {
            ReferencePointer projectile;
            Find(manager->limited, i, &projectile);
            if (projectile.object)
                AddJob(projectile, seconds);
            else
                RemoveInOrder(&manager->limited, i--);
        }
        for (unsigned i = 0; i < manager->unlimited.size; ++i) {
            ReferencePointer projectile;
            Find(manager->unlimited, i, &projectile);
            if (projectile.object) AddJob(projectile, seconds);
        }
    }
    if (g_Projectile_Manager_Update_f7de0_BSTArrayBase > 0) {  // the number of jobs
        BSJobs_JobList_Submit((void**)g_Projectile_Manager_ctor_ptr, nullptr, nullptr);
        TaskGroupHandle_Wait(g_Projectile_Manager_ctor_ptr);
        sub_140ebb260(g_Projectile_Manager_ctor_ptr);
    }
}

__forceinline bool IsFinished(const Projectile* projectile) {
    const unsigned kProcessedImpacts = 1 << 22, kDestroyed = 1 << 25;  // src: COMMONLIB
    if (!projectile->parentCell) return true;
    if (!(projectile->flags & kDestroyed)) return false;
    const bool hasImpacts = projectile->impacts.next || projectile->impacts.item;
    return !hasImpacts || (projectile->flags & kProcessedImpacts);
}
__forceinline void TakeAway(TESObjectREFR* projectile) {
    Projectile_Kill((char*)projectile);
    if (TESObjectREFR_GetRefPersists((char*)projectile)) return;
    if (!TESDataHandler_IsFormIDCreated(g_pTESDataHandler, (char*)(size_t)projectile->formID)) return;
    if (projectile->parentCell) TESObjectCELL_RemoveReference_bfe20((long long*)projectile->parentCell, projectile);
    g_pGarbageCollector->Add(projectile, 1);
}

// All of them begin without a limit. "removed" counts the oldest ones that have been killed here; they stay in the list until the next step.
__forceinline void MoveToLimited(Manager* manager, unsigned index, unsigned* removed) {
    bstarray::PushBack(manager->limited, Items(manager->unlimited)[index]);
    if (manager->limited.size - *removed <= (unsigned)iProjectileMaxRefCount) return;
    ReferencePointer oldest;
    Find(manager->limited, *removed, &oldest);
    if (!oldest.object) return;
    ((Projectile*)oldest.object)->Kill();
    ++*removed;
}
__forceinline void RemoveFinished(Manager* manager) {
    for (unsigned i = 0; i < manager->limited.size; ++i) {
        ReferencePointer projectile;
        Find(manager->limited, i, &projectile);
        if (projectile.object) {
            if (!IsFinished((const Projectile*)projectile.object)) continue;
            TakeAway(projectile.object);
        }
        RemoveInOrder(&manager->limited, i--);
    }
    spinlock::ScopedUnlock lock = {nullptr};
    BSAutoLock_BSSpinLock_ctor((void**)&lock, (volatile unsigned long*)&manager->lock);
    unsigned removed = 0;
    for (unsigned i = 0; i < manager->unlimited.size; ++i) {
        ReferencePointer projectile;
        Find(manager->unlimited, i, &projectile);
        if (projectile.object) {
            if (IsFinished((const Projectile*)projectile.object))
                TakeAway(projectile.object);
            else if (((Projectile*)projectile.object)->ShouldBeLimited())
                MoveToLimited(manager, i, &removed);
            else
                continue;
        }
        RemoveFast(&manager->unlimited, i--);
    }
}

}  // namespace

extern "C" void sub_1407f7de0(ProjectileManagerState* state /* src: GUESS (high) */, float* seconds /* src: GUESS (high) */) {
    if (g_HealthDamageFunctor_QueueDamageEntry_data) g_Projectile_Manager_Update_f7de0_BSTArrayBase = 0;
    const unsigned kProjectileTag = 0x6D;
    const MemoryTag tag(kProjectileTag);
    Manager* const manager = (Manager*)state;
    Move(manager, *seconds);
    RemoveFinished(manager);
    for (unsigned i = 0; i < manager->wobbles.size; ++i)
        if (!Projectile_WobbleControl_Update((char*)&Items(manager->wobbles)[i])) RemoveFast(&manager->wobbles, i--);
}
