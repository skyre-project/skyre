// name: Papyrus_ObjectReference_ApplyHavokImpulse  // src: EXE (Papyrus native registration "ObjectReference"."ApplyHavokImpulse")
// sub_140a44e70: apply a Havok impulse (normalized force vector) to a 3D object via a queued functor.
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140a44e70_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a44e70_holder {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a44e70_holder) == 0x10, "Struct_140a44e70_holder layout");
}

// Opaque_140a44e70_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a44e70_ctx;

namespace {
// Struct_140a44e70_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a44e70_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned int eventId;                 // 0C  src: GUESS (low)
    unsigned int refHandle;                 // 10  src: GUESS (medium)
    float dirX;                        // 14  src: GUESS (low)
    float dirY;                        // 18  src: GUESS (low)
    float dirZ;                        // 1C  src: GUESS (low)
    int magnitude;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    void* virtualMachine;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a44e70_functor) == 0x30, "Struct_140a44e70_functor layout");
}

extern "C" char DAT_1419a8428[];
extern "C" char DAT_1419ab0c0[];
extern "C" char DAT_1419ab0f8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_141b5bdb0;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" SkyrimVM* DAT_1421a36e0;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct RefHold {
    char* p;
    ~RefHold() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            (*(void (**)(char*))(*(char**)p))(p);
    }
};
}

extern "C" char sub_140a44e70(volatile Struct_140a44e70_holder* holder /* src: GUESS (low) */, unsigned eventId /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (medium) */, float forceX /* src: GUESS (medium) */, float forceY /* src: GUESS (medium) */, float forceZ /* src: GUESS (medium) */, int extra /* src: GUESS (low) */) {
    RefHold hold;
    float magnitude;  // src: GUESS (high)
    float dirX;  // src: GUESS (medium)
    float dirY;  // src: GUESS (medium)
    float dirZ;  // src: GUESS (medium)
    float invMagnitude;  // src: GUESS (high)
    Struct_140a44e70_functor* functor;  // src: GUESS (medium)
    char* holderVtbl;  // src: GUESS (medium)
    Opaque_140a44e70_ctx* ctx;  // src: GUESS (low)
    unsigned outId;  // src: GUESS (low)
    char result;  // src: GUESS (medium)
    hold.p = 0;
    // No 3D object: report the failure event, then take the shared no-op path.
    if (!refr->Get3D2()) {
        (*(void (**)(volatile int*, const char*, unsigned, int))(*(char**)holder + 0x10))((volatile int*)holder, str_ObjectHasNo3D, eventId, 2);
        goto noop;
    }
    // Zero force vector: nothing to apply.
    if (forceX == NiPoint3_ZERO && forceY == g_HighProcessData_ctor_float && forceZ == g_HighProcessData_ctor_float_2) {
        (*(void (**)(volatile int*, const char*, unsigned, int))(*(char**)holder + 0x10))((volatile int*)holder, str_CannotApplyAZeroLengthForceVectorToObject, eventId, 2);
        goto noop;
    }
    magnitude = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(forceY * forceY + forceX * forceX + forceZ * forceZ)));
    if (magnitude <= kFloat_1em6_copy2) {
        dirX = 0.0f;
        dirY = 0.0f;
        dirZ = 0.0f;
    } else {
        invMagnitude = 1.0f / magnitude;
        dirX = invMagnitude * forceX;
        dirY = invMagnitude * forceY;
        dirZ = invMagnitude * forceZ;
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    functor = (Struct_140a44e70_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);
    if (functor) {
        unsigned* srcId = refr->GetHandle(&outId);  // src: GUESS (low)
        functor->refCount = 0;
        functor->eventId = eventId;
        functor->vtbl = SkyrimScript_ApplyHavokImpulseFunctor_vftable;
        functor->refHandle = *srcId;
        functor->dirX = dirX;
        functor->dirY = dirY;
        functor->dirZ = dirZ;
        functor->magnitude = extra;
        *(volatile int**)&functor->virtualMachine = (volatile int*)holder;
        if (holder)
            _InterlockedIncrement((volatile long*)holder->refCount);
    }
    hold.p = (char*)functor;
    if (functor)
        _InterlockedIncrement((volatile long*)&functor->refCount);
    // Hand the functor to the render-thread queue; RefHold releases our reference on exit.
    result = GameVM_pInstance->QueuePostRenderCall((void**)&hold.p);
    return result;
noop:
    holderVtbl = *(char**)holder;
    ctx = (Opaque_140a44e70_ctx*)BSScript_GetNoneVariable();
    (*(void (**)(volatile int*, unsigned, void*))(holderVtbl + 0x158))((volatile int*)holder, eventId, ctx);
    return 1;
}
