// name: Papyrus_ObjectReference_MoveTo  // src: EXE (Papyrus native registration "ObjectReference"."MoveTo")
// sub_140a46420: SkyrimScript::MoveTo native function implementation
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

namespace {
// Struct_140a46420_MoveToFunctor_a_vm: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a46420_MoveToFunctor_a_vm {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_140a46420_MoveToFunctor_a_vm) == 0x10, "Struct_140a46420_MoveToFunctor_a_vm layout");
}

struct BSScript__IVirtualMachine;
struct MemoryManager;
struct TESForm;

// Opaque_140a46420_resultPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a46420_resultPtr;

namespace {
// Struct_140a46420_vtable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a46420_vtable {
    unsigned char _pad_0[0x158];
    void* unk158;  // 158
};
static_assert(sizeof(Struct_140a46420_vtable) == 0x160, "Struct_140a46420_vtable layout");
}

struct VObj;

extern "C" unsigned int* ExtraDataList_GetContainerReferenceHandle(void* a, void* out);  // 140164c80
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" char vtbl_1419a8008[];
extern "C" unsigned int DAT_14219e55c;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char* DAT_1431df300;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct MoveToFunctor {
    void* vftable;
    volatile long refCount;
    unsigned int stackId;
    unsigned int sourceHandle;
    unsigned int targetHandle;
    float offsetX;
    float offsetY;
    float offsetZ;
    float rotX;
    float rotY;
    float rotZ;
    bool matchRotation;
    bool exactTranslate;
    VObj* vm;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) noexcept {}

    __forceinline MoveToFunctor(
        unsigned int a_stackId,
        char* a_source,
        unsigned int a_targetHandle,
        float a_offsetX,
        float a_offsetY,
        float a_offsetZ,
        bool a_matchRotation,
        VObj* a_vm) {
        unsigned int tmp;
        unsigned int* h = ((TESObjectREFR*)a_source)->GetHandle(&tmp);
        refCount = 0;
        stackId = a_stackId;
        vftable = vtbl_1419a8008;
        sourceHandle = *h;
        targetHandle = a_targetHandle;
        offsetX = a_offsetX;
        offsetY = a_offsetY;
        offsetZ = a_offsetZ;
        rotX = NiPoint3_ZERO;
        rotY = g_HighProcessData_ctor_float;
        rotZ = g_HighProcessData_ctor_float_2;
        matchRotation = a_matchRotation;
        exactTranslate = false;
        vm = a_vm;
        if (a_vm) {
            _InterlockedIncrement((volatile long*)((Struct_140a46420_MoveToFunctor_a_vm*)a_vm)->unk08);
        }
    }
};

struct FunctorPtr {
    MoveToFunctor* p;

    __forceinline FunctorPtr(MoveToFunctor* a_p) : p(a_p) {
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

extern "C" bool sub_140a46420(VObj* vmObj /* src: GUESS (medium) */, unsigned int stackId /* src: GUESS (medium) */, TESObjectREFR* movedRef /* src: GUESS (high) */, TESObjectREFR* targetLoc /* src: GUESS (medium) */, float offsetX /* src: GUESS (medium) */, float offsetY /* src: GUESS (medium) */, float offsetZ /* src: GUESS (medium) */, bool matchRotation /* src: GUESS (medium) */) {
    TESObjectREFR* actor = 0;  // src: GUESS (medium)
    if (movedRef->formType == FormType::kActorCharacter) {
        actor = movedRef;
    }
    bool isPlayer = (((char*)movedRef) == TESObjectREFR_pPlayerRefr);  // src: GUESS (medium)

    if (!movedRef->CanBeMoved() || ((TESBoundObject*)movedRef->data.objectReference)->formType == 0x57) {
        SkyrimScript_LogFormError((const TESForm*)movedRef, "cannot be moved", (BSScript__IVirtualMachine*)vmObj, stackId, 2);
    } else if (isPlayer && actor->IsDead(0)) {
        ((BSScript__IVirtualMachine*)vmObj)->PostErrorToLogger_2("Cannot move the player because they are dead", stackId, 2);
    } else if (!targetLoc) {
        SkyrimScript_LogFormError((const TESForm*)movedRef, "cannot be moved to a None object's location", (BSScript__IVirtualMachine*)vmObj, stackId, 2);
    } else {
        unsigned int targetHandle;
        ExtraDataList_GetContainerReferenceHandle(&targetLoc->extraList, &targetHandle);
        if (targetHandle == BSUntypedPointerHandle_16_10_hNull) {
            unsigned int tmp;
            targetHandle = *targetLoc->GetHandle(&tmp);
        }

        // Functor is ref-counted; FunctorPtr releases it if the queue call fails.
        FunctorPtr ptr(new MoveToFunctor(stackId, (char*)movedRef, targetHandle, offsetX, offsetY, offsetZ, matchRotation, vmObj));
        return GameVM_pInstance->QueuePostRenderCall((void**)&ptr.p);
    }

    char* vtable = *(char**)vmObj;
    Opaque_140a46420_resultPtr* resultPtr = (Opaque_140a46420_resultPtr*)BSScript_GetNoneVariable();  // src: GUESS (low)
    ((void (*)(VObj*, unsigned int, void*))((const BSScript__IVirtualMachine_vtbl*)vtable)->ReturnFromLatent)(vmObj, stackId, resultPtr);
    return true;
}
