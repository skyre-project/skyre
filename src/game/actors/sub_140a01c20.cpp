// name: Papyrus_Actor_Resurrect  // src: EXE (Papyrus native registration "Actor"."Resurrect")
// sub_140a01c20: if a3 is dead, report via sub_1409cf6e0 and call vfunc 0x158; else allocate a ResurrectFunctor and submit it via sub_1409dae10.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>

// Opaque_140a01c20_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a01c20_ctx;

namespace {
// Struct_140a01c20_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a01c20_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned int flags;                 // 0C  src: GUESS (low)
    unsigned int actorHandle;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* virtualMachine;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a01c20_functor) == 0x20, "Struct_140a01c20_functor layout");
}

extern "C" bool TESObjectREFR_GetEditorDead(TESObjectREFR* obj);  // 1402e3c90
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct MemoryManager;
struct TESForm;
struct TESObjectREFR;
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char DAT_141993c58[];

namespace {
struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}

extern "C" char sub_140a01c20(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, Actor* ref /* src: GUESS (medium) */) {
    if (ref && TESObjectREFR_GetEditorDead(ref)) {
        SkyrimScript_LogFormError(ref, "is dead from the editor and cannot be resurrected", self, flags, 2);
        char* vtbl = *(char**)self;  // src: GUESS (high) (object's vtable pointer)
        Opaque_140a01c20_ctx* ctx = (Opaque_140a01c20_ctx*)BSScript_GetNoneVariable();  // src: GUESS (low) (context from global lookup)
        ((void (*)(char*, unsigned int, void*))((const BSScript__Internal__VirtualMachine_vtbl*)vtbl)->ReturnFromLatent)((char*)self, flags, ctx);
        return 1;
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a01c20_functor* functor = (Struct_140a01c20_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) (32-byte allocated functor)
    if (functor) {
        int outValue;  // src: GUESS (low) (out param of sub_140687400)
        unsigned* formId = ((Actor*)ref)->GetActorHandle((unsigned*)&outValue);  // src: GUESS (low) (id read from ref)
        functor->refCount = 0;
        functor->flags = flags;
        functor->vtbl = SkyrimScript_ResurrectFunctor_vftable;
        functor->actorHandle = *formId;
        functor->virtualMachine = self;
        if (self)
            _InterlockedIncrement((volatile long*)&self->_refCount);
    } else {
        functor = 0;
    }
    Struct_140a01c20_functor* functorRef = functor;  // src: GUESS (medium) (ref-held copy of functor)
    if (functor)
        _InterlockedIncrement((volatile long*)&functor->refCount);
    RefGuard refGuard = {(char*)functorRef};  // src: GUESS (medium) (scope guard releasing the functor ref)
    bool submitted = GameVM_pInstance->QueuePostRenderCall((void**)&functorRef);  // src: GUESS (medium) (submit result)
    return submitted;  // src: GUESS (low)
}
