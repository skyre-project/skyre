// name: Papyrus_ObjectReference_ForceRemoveRagdollFromWorld  // src: EXE (Papyrus native registration "ObjectReference"."ForceRemoveRagdollFromWorld")
// sub_140a445e0: allocate ForceAddRemoveRagdoll functor (0x28 bytes), refcount it, dispatch via sub_1409dae10, release.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140a445e0_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a445e0_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    int flags;                          // 0C  src: GUESS (low)
    unsigned int refHandle;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* virtualMachine;                        // 18  src: GUESS (medium)
    char isAdding;                         // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140a445e0_functor) == 0x28, "Struct_140a445e0_functor layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1419a83c8[];
extern "C" SkyrimVM* DAT_1421a36e0;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" bool sub_140a445e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, int flags /* src: GUESS (low) */, TESObjectREFR* srcRef /* src: GUESS (low) */) {
    Struct_140a445e0_functor* functor;  // src: GUESS (medium)
    unsigned* srcValue;  // src: GUESS (medium)
    unsigned value;  // src: GUESS (medium)
    void* key;  // src: GUESS (medium)
    bool result;  // src: GUESS (medium)
    Struct_140a445e0_functor* releasedKey;  // src: GUESS (medium)

    // one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    functor = (Struct_140a445e0_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
    if (functor) {
        srcValue = srcRef->GetHandle(&value);
        functor->refCount = 0;
        functor->flags = flags;
        functor->vtbl = SkyrimScript_ForceAddRemoveRagdollFunctor_vftable;
        functor->refHandle = *srcValue;
        functor->virtualMachine = self;
        if (self)
            _InterlockedIncrement((volatile long*)&self->_refCount);
        functor->isAdding = 0;
    } else {
        functor = 0;
    }
    key = functor;
    if (functor)
        _InterlockedIncrement((volatile long*)&functor->refCount);
    result = GameVM_pInstance->QueuePostRenderCall(&key);
    // drop our reference; the last holder frees the functor
    releasedKey = (Struct_140a445e0_functor*)key;
    if (releasedKey && _InterlockedExchangeAdd((volatile long*)&releasedKey->refCount, -1) == 1)
        ((PolymorphicObject*)releasedKey)->DeletingDtor(1);
    return result;
}
