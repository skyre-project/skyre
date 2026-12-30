// name: Papyrus_Actor_MoveToPackageLocation  // src: EXE (Papyrus native registration "Actor"."MoveToPackageLocation")
// sub_140a01640: move-to-pack-location request; validates target, queues MoveToPackLocFunctor, returns bool.
#include "polymorphic_object.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/Actor.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct MemoryManager;
struct TESForm;

namespace {
// Struct_140a01640_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a01640_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned int flags;                 // 0C  src: GUESS (low)
    unsigned int actorHandle;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* virtualMachine;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a01640_functor) == 0x20, "Struct_140a01640_functor layout");
}

struct VObj;

extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" char DAT_141993cb8[];
extern "C" void* DAT_1431df300;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

__forceinline void release_ref(void* refObj /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd((volatile long*)((char*)refObj + 8), -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
}

struct Hold {
    void* held;  // src: GUESS (medium) refcounted functor kept alive for this scope
    ~Hold() {
        if (held) release_ref(held);
    }
};

__forceinline char finish(volatile int* owner /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */) {
    char* vtbl = *(char**)owner;
    void* arg = BSScript_GetNoneVariable();
    (*(void (**)(volatile int*, unsigned, void*))(vtbl + 0x158))(owner, flags, arg);
    return 1;
}

}  // namespace

extern "C" char sub_140a01640(BSScript__Internal__VirtualMachine* owner /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, Actor* ref /* src: GUESS (high) */) {  // src: GUESS (confidence: medium) (read off the code: owner -> BSScript__Internal__VirtualMachine)
    bool isPlayer = (void*)ref == TESObjectREFR_pPlayerRefr;  // src: GUESS (medium)
    unsigned refId;  // src: GUESS (low)
    if (!ref->CanBeMoved()) {
        SkyrimScript_LogFormError((const TESForm*)ref, "cannot be moved", owner, flags, 2);
        return finish((volatile int*)owner, flags);
    }
    if (isPlayer && ref->IsDead(0)) {
        ((void (*)(volatile int*, const char*, unsigned, int))(*(BSScript__Internal__VirtualMachine_vtbl**)owner)->PostErrorToLogger_2)(
            (volatile int*)owner, "Cannot move the player because they are dead", flags, 2);
        return finish((volatile int*)owner, flags);
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a01640_functor* functor = (Struct_140a01640_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) MoveToPackLocFunctor
    if (functor) {
        unsigned* formIdPtr = ((Actor*)ref)->GetActorHandle(&refId);  // src: GUESS (low)
        functor->refCount = 0;
        functor->flags = flags;
        functor->vtbl = SkyrimScript_MoveToPackLocFunctor_vftable;
        functor->actorHandle = *formIdPtr;
        functor->virtualMachine = owner;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->_refCount);
    } else {
        functor = 0;
    }
    void* functorRef = functor;  // src: GUESS (medium)
    if (functor)
        _InterlockedIncrement((volatile long*)&functor->refCount);
    Hold g = {(char*)functor};
    bool queued = GameVM_pInstance->QueuePostRenderCall(&functorRef);  // src: GUESS (medium)
    return queued;  // src: GUESS (low)
}
