// name: Papyrus_ObjectReference_AddItem  // src: EXE (Papyrus native registration "ObjectReference"."AddItem")
#include "types/NiRefObject.h"
#include "types/BSScript__IVirtualMachine.h"
#include "polymorphic_object.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include "types/TESObjectREFR.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include <intrin.h>

// Opaque_140a44bb0_functor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a44bb0_functor;

namespace {
// Struct_140a44bb0_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a44bb0_item {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned int count;                 // 0C  src: GUESS (low)
    unsigned int containerHandle;                 // 10  src: GUESS (medium)
    int formId;                          // 14  src: GUESS (low)
    int itemCount;                          // 18  src: GUESS (low)
    char isSilent;                         // 1C  src: GUESS (low)
    unsigned char _pad_1D[0x3];
    void* virtualMachine;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a44bb0_item) == 0x28, "Struct_140a44bb0_item layout");
}

struct VObj;

extern "C" char DAT_1419a7f48[];
extern "C" char DAT_1419ab068[];
extern "C" char DAT_1419ab088[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" bool TESContainer_ContainerCanHoldForm(TESForm* self);  // 1401e0c50
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct MemoryManager;
struct TESForm;
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct Slot {
    void* p;
    __forceinline ~Slot() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

// AddItem-to-container: queues an AddItemFunctor on the global dispatcher or reports an error.
extern "C" char sub_140a44bb0(volatile int* owner /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */, TESObjectREFR* srcName /* src: GUESS (low) */, TESForm* form /* src: GUESS (medium) */, int extra /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    if (!form) {
        ((BSScript__Internal__VirtualMachine*)owner)->PostErrorToLogger_2(str_CannotAddNoneToAContainer, count, 2);  // src: GUESS (confidence: medium) (read off the code: vcall BSScript__Internal__VirtualMachine)
        goto tail;
    }
    if (!TESContainer_ContainerCanHoldForm(form) && form->formType != FormType::kFormList) {
        SkyrimScript_LogFormError(form, str_CannotBePutInAContainer, (BSScript__IVirtualMachine*)owner, count, 2u);
        goto tail;
    }
    {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a44bb0_item* item = (Struct_140a44bb0_item*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium) allocated queue item
        if (item) {
            int formId = form->formID;  // src: GUESS (medium) form ID copied into item
            int tmpKey;  // src: GUESS (low)
            unsigned* keyPtr = srcName->GetHandle((unsigned*)&tmpKey);  // src: GUESS (low)
            item->refCount = 0;
            item->count = count;
            item->vtbl = SkyrimScript_AddItemFunctor_vftable;
            item->containerHandle = *keyPtr;
            item->formId = formId;
            item->itemCount = extra;
            item->isSilent = flag;
            *(volatile int**)&item->virtualMachine = owner;
            if (owner)
                _InterlockedIncrement((volatile long*)&((BSScript__Internal__VirtualMachine*)owner)->_refCount);
        } else {
            item = 0;
        }
        Slot s;
        s.p = item;
        if (item)
            _InterlockedIncrement((volatile long*)&item->refCount);
        bool ok = GameVM_pInstance->QueuePostRenderCall(&s.p);  // src: GUESS (medium) dispatcher enqueue result
        return ok;  // src: GUESS (low)
    }
tail: {
    char* ownerVtbl = *(char**)owner;  // src: GUESS (medium) vtable of owner
    Opaque_140a44bb0_functor* functor = (Opaque_140a44bb0_functor*)BSScript_GetNoneVariable();  // src: GUESS (low) error functor
    ((void (*)(volatile int*, unsigned int, void*))((const BSScript__IVirtualMachine_vtbl*)ownerVtbl)->ReturnFromLatent)(owner, count, functor);
}
    return 1;
}
