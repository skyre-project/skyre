// name: Papyrus_ObjectReference_SetPosition  // src: EXE (Papyrus native registration "ObjectReference"."SetPosition")
// sub_140a49470: SkyrimScript::SetPosition (queues SetPositionFunctor)
#include "types/TESBoundObject.h"
#include "types/BSScript__IVirtualMachine.h"
#include "polymorphic_object.h"
#include "types/TESForm.h"
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include "types/_enums.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct MemoryManager;
struct SkyrimScript___A0xa72c052e__SetPositionFunctor;
struct TESForm;

namespace {
// Struct_140a49470_vtbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a49470_vtbl_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a49470_vtbl_2) == 0x18, "Struct_140a49470_vtbl_2 layout");
}

namespace {
// Struct_140a49470_vtbl_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a49470_vtbl_3 {
    unsigned char _pad_0[0x158];
    unsigned char unk158[0x8];  // 158  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a49470_vtbl_3) == 0x160, "Struct_140a49470_vtbl_3 layout");
}

// Opaque_140a49470_unk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a49470_unk;

namespace {
// Struct_140a49470_vtbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a49470_vtbl {
    unsigned char _pad_0[0x158];
    void* unk158;  // 158
};
static_assert(sizeof(Struct_140a49470_vtbl) == 0x160, "Struct_140a49470_vtbl layout");
}

namespace {
struct VObj {
    void** vtbl;
    volatile long refCount;
};
}  // namespace

extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char* DAT_1431df300;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_1419a82a8[];

namespace {

struct SetPositionFunctor {
    void* vtbl;
    volatile long refCount;
    unsigned int stackId;
    unsigned int handle;
    float x;
    float y;
    float z;
    VObj* vm;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void* p, size_t size) noexcept {
        operator_delete_sized(p, size);
    }

    __forceinline SetPositionFunctor(unsigned int a_stackId, unsigned int a_handle, float a_x, float a_y, float a_z, VObj* a_vm)
        : vtbl(vtbl_1419a82a8),
          refCount(0),
          stackId(a_stackId),
          handle(a_handle),
          x(a_x),
          y(a_y),
          z(a_z),
          vm(a_vm) {
        if (a_vm) {
            _InterlockedIncrement(&a_vm->refCount);
        }
    }
};

struct FunctorPtr {
    SetPositionFunctor* p;

    __forceinline explicit FunctorPtr(SetPositionFunctor* a_p) : p(a_p) {
        if (a_p) {
            _InterlockedIncrement(&a_p->refCount);
        }
    }

    __forceinline ~FunctorPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

}  // namespace

extern "C" bool sub_140a49470(VObj* vm /* src: GUESS (medium) */, unsigned int stackId /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (high) */, float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, float z /* src: GUESS (medium) */) {
    TESObjectREFR* actor = nullptr;  // src: GUESS (medium) -- set only when the target is an actor character
    if (target->formType == FormType::kActorCharacter) {
        actor = target;
    }
    // Compares the target against the cached player reference.
    bool isPlayer = (((char*)target) == TESObjectREFR_pPlayerRefr);  // src: GUESS (medium)
    if (!target->CanBeMoved() || ((TESBoundObject*)target->data.objectReference)->formType == 0x57) {
        SkyrimScript_LogFormError((const TESForm*)target, "cannot be moved", (BSScript__IVirtualMachine*)vm, stackId, 2);
    } else if (isPlayer && actor->IsDead(0)) {
        // Player is dead: report the error instead of queueing the move.
        ((BSScript__IVirtualMachine*)vm)->PostErrorToLogger_2("Cannot move the player because they are dead", stackId, 2);
    } else {
        SetPositionFunctor* func = new SetPositionFunctor(
            stackId, *target->GetHandle((unsigned*)&((char*)target)), x, y, z, vm);
        FunctorPtr ptr(func);
        return GameVM_pInstance->QueuePostRenderCall((void**)&ptr.p);
    }

    Struct_140a49470_vtbl_3* vtbl = (Struct_140a49470_vtbl_3*)vm->vtbl;
    Opaque_140a49470_unk* unk = (Opaque_140a49470_unk*)BSScript_GetNoneVariable();  // src: GUESS (low) -- opaque value passed to the VM callback
    ((void (*)(VObj*, unsigned int, void*))((const BSScript__IVirtualMachine_vtbl*)vtbl)->ReturnFromLatent)(vm, stackId, unk);
    return true;
}
