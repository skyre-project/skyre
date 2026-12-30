// name: Papyrus_Spell_RemoteCast  // src: EXE (Papyrus native registration "Spell"."RemoteCast")
// Builds a CastFunctor (refcounted, vtable DAT_1419a2ec0) and runs it via sub_1409dad40; returns its bool result.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_140a32fd0_140a32fd0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a32fd0_140a32fd0 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140a32fd0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a32fd0_a0 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
struct SkyrimVM;

namespace {
// Struct_140a32fd0_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a32fd0_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    int castFlags;                          // 0C  src: GUESS (low)
    void* spell;                        // 10  src: GUESS (low)
    unsigned int sourceHandle;                 // 18  src: GUESS (low)
    unsigned int targetHandle;                 // 1C  src: GUESS (low)
    unsigned int casterHandle;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    void* owner;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a32fd0_functor) == 0x30, "Struct_140a32fd0_functor layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1419a2ec0[];
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" unsigned int* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, void* out);  // 1402f60c0
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct MemoryManager;
struct TESObjectREFR;
extern "C" unsigned int* Actor_GetActorHandle(Actor* obj, void* out);  // 140687400
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool SkyrimVM_QueueRenderSafeCall(void* self, void* out);  // 1409dad40

extern "C" bool sub_140a32fd0(char* owner /* src: GUESS (low) */,
                              int castFlags /* src: GUESS (low) */,
                              char* target /* src: GUESS (low) */,
                              char* srcA /* src: GUESS (low) */,
                              char* srcB /* src: GUESS (low) */,
                              char* srcC /* src: GUESS (low) */) {
    // Scoped reference to the functor; released in the destructor.
    struct Rel {
        char* p;  // src: GUESS (medium)
        ~Rel() {
            if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_140a32fd0_140a32fd0*)p)->refCount[0], 0xFFFFFFFF) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    } guard;
    guard.p = 0;
    int tmpB, tmpC, tmpA;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a32fd0_functor* functor = (Struct_140a32fd0_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
    if (functor) {
        unsigned* valA = Actor_GetActorHandle((Actor*)srcB, &tmpA);  // src: GUESS (low)
        unsigned* valC = TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)srcC, &tmpC);  // src: GUESS (low)
        unsigned* valB = TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)srcA, &tmpB);  // src: GUESS (low)
        functor->refCount = 0;
        functor->castFlags = castFlags;
        functor->vtbl = SkyrimScript_CastFunctor_vftable;
        functor->spell = target;
        functor->sourceHandle = *valB;
        functor->targetHandle = *valC;
        functor->casterHandle = *valA;
        functor->owner = owner;
        if (owner)
            _InterlockedIncrement((volatile long*)&((Struct_140a32fd0_a0*)owner)->refCount[0]);  // owner is held by the functor
    } else {
        functor = 0;
    }
    guard.p = (char*)functor;
    if (functor)
        _InterlockedIncrement((volatile long*)&functor->refCount);  // extra ref for the call
    bool result = SkyrimVM_QueueRenderSafeCall(GameVM_pInstance, &guard.p);  // src: GUESS (medium)
    return result;
}
