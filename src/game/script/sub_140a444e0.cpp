// name: Papyrus_ObjectReference_ForceAddRagdollToWorld  // src: EXE (Papyrus native registration "ObjectReference"."ForceAddRagdollToWorld")
// sub_140a444e0: allocate ForceAddRemoveRagdoll functor (0x28), wrap in ref guard, invoke dispatcher, return its bool.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>

namespace {
// Struct_140a444e0_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a444e0_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    int ragdoll;                          // 0C  src: GUESS (low)
    unsigned int refHandle;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* virtualMachine;                        // 18  src: GUESS (medium)
    char isAdding;                         // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140a444e0_functor) == 0x28, "Struct_140a444e0_functor layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1419a83c8[];
extern "C" SkyrimVM* DAT_1421a36e0;

namespace {
struct RefGuard {
    char* p;  // src: GUESS (medium)
    ~RefGuard() {
        char* o = p;  // src: GUESS (medium)
        if (o && _InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1)
            ((PolymorphicObject*)o)->DeletingDtor(1);
    }
};
}

extern "C" bool sub_140a444e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, int ragdollParam /* src: GUESS (low) */, TESObjectREFR* srcRef /* src: GUESS (low) */) {
    unsigned outValue;  // src: GUESS (low)
    Struct_140a444e0_functor* functor;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    functor = (Struct_140a444e0_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
    if (functor) {
        unsigned* srcValue = srcRef->GetHandle(&outValue);  // src: GUESS (low)
        functor->refCount = 0;
        functor->ragdoll = ragdollParam;
        functor->vtbl = SkyrimScript_ForceAddRemoveRagdollFunctor_vftable;
        functor->refHandle = *srcValue;
        functor->virtualMachine = self;
        if (self)
            _InterlockedIncrement((volatile long*)&self->_refCount);
        functor->isAdding = 1;
    } else {
        functor = 0;
    }
    // Guard holds a reference on the functor for the duration of the dispatch call.
    RefGuard g;  // src: GUESS (medium)
    g.p = (char*)functor;
    if (functor)
        _InterlockedIncrement((volatile long*)&functor->refCount);
    bool dispatched = GameVM_pInstance->QueuePostRenderCall((void**)&g);  // src: GUESS (low)
    return dispatched;  // src: GUESS (low)
}
