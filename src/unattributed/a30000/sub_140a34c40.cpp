// name: Papyrus_Faction_SendPlayerToJail  // src: EXE (Papyrus native registration "Faction"."SendPlayerToJail")
// sub_140a34c40: allocate SendPlayerToJailFunctor (0x20B), init fields, dispatch via sub_1409dae10, release local ref.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESFaction.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140a34c40_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a34c40_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    int param;                          // 0C  src: GUESS (low)
    int factionID;                          // 10  src: GUESS (medium)
    unsigned char flags;                // 14  src: GUESS (medium)
    unsigned char _pad_15[0x3];
    void* virtualMachine;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a34c40_functor) == 0x20, "Struct_140a34c40_functor layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1419a3be0[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct RefGuard {
    void* p;
    RefGuard(void* q) : p(q) {}
    ~RefGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140a34c40(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, int param /* src: GUESS (low) */, TESFaction* source /* src: GUESS (low) */, bool flagA /* src: GUESS (low) */, bool flagB /* src: GUESS (low) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a34c40_functor* functor = (Struct_140a34c40_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20ull, 0u, false);  // src: GUESS (medium)
    if (functor) {
        int sourceField = source->formID;  // src: GUESS (low)
        functor->refCount = 0;
        functor->param = param;
        functor->vtbl = SkyrimScript_SendPlayerToJailFunctor_vftable;
        functor->factionID = sourceField;
        functor->flags = 0;
        functor->virtualMachine = self;
        if (self)
            _InterlockedIncrement((volatile long*)&self->_refCount);
        if (flagA)
            functor->flags |= 1u;
        if (flagB)
            functor->flags |= 2u;
    }
    if (functor)
        _InterlockedIncrement((volatile long*)&functor->refCount);
    RefGuard guard(((void*)functor));  // src: GUESS (medium)
    bool dispatched = GameVM_pInstance->QueuePostRenderCall(&guard.p);  // src: GUESS (medium)
    return (unsigned int)(bool)(dispatched);
}
