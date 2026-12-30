// name: Papyrus_Spell_Cast  // src: EXE (Papyrus native registration "Spell"."Cast")
// Builds a CastFunctor (0x30 bytes) from args, wraps it in a refcounted holder, and dispatches via sub_1409dad40.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SpellItem.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_RefGuard_q: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_q {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
struct SkyrimVM;

namespace {
// Struct_140a32e90_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a32e90_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    int stackID;                          // 0C  src: GUESS (low)
    void* context;                        // 10  src: GUESS (low)
    unsigned int casterHandle;                 // 18  src: GUESS (low)
    unsigned int targetHandle;                 // 1C  src: GUESS (low)
    int cfg;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    void* virtualMachine;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a32e90_functor) == 0x30, "Struct_140a32e90_functor layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14219e55c;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char DAT_1419a2ec0[];

#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool SkyrimVM_QueueRenderSafeCall(void* f, void** arg);  // 1409dad40

namespace {
struct RefGuard {
    char* p;  // src: GUESS (low) (refcounted object pointer)
    char* spill;  // src: GUESS (low) (copy of the allocated functor)
    ~RefGuard() {
        char* q = p;
        if (q && _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_q*)q)->unk08[0], -1) == 1)
            ((PolymorphicObject*)q)->DeletingDtor(1);
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140a32e90(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, int tag /* src: GUESS (low) */, SpellItem* context /* src: GUESS (low) */, TESObjectREFR* inB /* src: GUESS (low) */, TESObjectREFR* inA /* src: GUESS (low) */) {
    RefGuard g;  // src: GUESS (low) (scope guard releasing the functor on exit)
    int outA;  // src: GUESS (low)
    int outB;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a32e90_functor* functor = (Struct_140a32e90_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) (allocated 0x30-byte object)
    g.spill = (char*)functor;
    if (functor) {
        int cfg = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low) (global config value copied into functor)
        unsigned* valA = inA->GetHandle((unsigned*)&outA);  // src: GUESS (low)
        unsigned* valB = inB->GetHandle((unsigned*)&outB);  // src: GUESS (low)
        functor->refCount = 0;
        functor->stackID = tag;
        functor->vtbl = SkyrimScript_CastFunctor_vftable;
        functor->context = context;
        functor->casterHandle = *valB;
        functor->targetHandle = *valA;
        functor->cfg = cfg;
        functor->virtualMachine = self;
        if (self)
            _InterlockedIncrement((volatile long*)&self->_refCount);
    } else {
        functor = 0;
    }
    g.p = (char*)functor;
    if (functor)
        _InterlockedIncrement((volatile long*)&functor->refCount);
    bool ok = SkyrimVM_QueueRenderSafeCall(GameVM_pInstance, (void**)&g.p);  // src: GUESS (low) (dispatch call)
    return (unsigned int)(bool)(ok);
}
