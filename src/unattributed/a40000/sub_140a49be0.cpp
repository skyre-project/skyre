// name: Papyrus_ObjectReference_SetScale  // src: EXE (Papyrus native registration "ObjectReference"."SetScale")
// sub_140a49be0: builds a SetScale functor object (0x20 bytes), dispatches it via sub_1409dae10 using the global handler, returns its result.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>

namespace {
// Struct_Ref_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140a49be0_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a49be0_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    int stackID;                          // 0C  src: GUESS (low)
    unsigned int refHandle;                 // 10  src: GUESS (medium)
    float scale;                        // 14  src: GUESS (low)
    void* virtualMachine;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a49be0_functor) == 0x20, "Struct_140a49be0_functor layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1419a8f50[];
extern "C" SkyrimVM* DAT_1421a36e0;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct Ref {
    char* p;
    Ref() : p(0) {}
    ~Ref() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_Ref_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

extern "C" bool sub_140a49be0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, int key /* src: GUESS (low) */, TESObjectREFR* src /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    Ref guard;  // src: GUESS (medium)
    unsigned srcValue;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a49be0_functor* functor = (Struct_140a49be0_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (functor) {
        unsigned* srcOut = src->GetHandle(&srcValue);  // src: GUESS (medium)
        functor->refCount = 0;
        functor->stackID = key;
        functor->vtbl = SkyrimScript_SetScaleFunctor_vftable;
        functor->refHandle = *srcOut;
        functor->scale = scale;
        functor->virtualMachine = self;
        if (self)
            _InterlockedIncrement((volatile long*)&self->_refCount);
    } else {
        functor = 0;
    }
    guard.p = (char*)functor;
    if (functor)
        _InterlockedIncrement((volatile long*)&functor->refCount);
    bool result = GameVM_pInstance->QueuePostRenderCall((void**)&guard.p);  // src: GUESS (medium)
    return result;
}
