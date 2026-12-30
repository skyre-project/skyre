// name: Papyrus_ObjectReference_DamageObject  // src: EXE (Papyrus native registration "ObjectReference"."DamageObject")
// sub_140a45250: allocate DamageObjectFunctor (0x20 bytes), fill it, dispatch via sub_1409dae10, release refs.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_Ref_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140a45250_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a45250_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    int damage;                          // 0C  src: GUESS (low)
    unsigned int refHandle;                 // 10  src: GUESS (medium)
    float multiplier;                        // 14  src: GUESS (low)
    void* virtualMachine;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a45250_functor) == 0x20, "Struct_140a45250_functor layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_1419a80c8_dummy;
extern "C" char DAT_1419a80c8[];
extern "C" SkyrimVM* DAT_1421a36e0;

namespace {
struct Ref {
    char* p;  // src: GUESS (medium) refcounted object pointer, released in dtor
    Ref() : p(0) {}
    ~Ref() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_Ref_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

extern "C" bool sub_140a45250(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, int damage /* src: GUESS (medium) */, TESObjectREFR* source /* src: GUESS (medium) */, float multiplier /* src: GUESS (medium) */) {
    Ref guard;  // src: GUESS (high) RAII release of the functor reference
    Struct_140a45250_functor* functor;  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    functor = (Struct_140a45250_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
    if (functor) {
        unsigned value;  // src: GUESS (high)
        unsigned* valuePtr = source->GetHandle(&value);  // src: GUESS (high)
        functor->refCount = 0;
        functor->damage = damage;
        functor->vtbl = SkyrimScript_DamageObjectFunctor_vftable;
        functor->refHandle = *valuePtr;
        functor->multiplier = multiplier;
        functor->virtualMachine = self;
        if (self)
            _InterlockedIncrement((volatile long*)&self->_refCount);
    } else {
        functor = 0;
    }
    guard.p = (char*)functor;
    if (functor)
        _InterlockedIncrement((volatile long*)&functor->refCount);
    bool result = GameVM_pInstance->QueuePostRenderCall((void**)&guard.p);  // src: GUESS (medium) queue result, SkyrimVM::QueuePostRenderCall
    return result;
}
