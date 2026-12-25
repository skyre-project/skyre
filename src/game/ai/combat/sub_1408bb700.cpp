// name: CombatDisableAimController::Create  // src: GUESS (confidence: medium) (allocates 0x48 object into out slot, refcounted swap)
// Allocates a 0x48 CombatDisableAimController into *a1 (refcounted swap), returns a1.
#include "types/CombatAimController.h"
#include "types/CombatDisableAimController.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <stdint.h>
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141943fa8[];
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1408bb700_outSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb700_outSlot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1408bb700_outSlot) == 0x8, "Struct_1408bb700_outSlot layout");
}

namespace {
struct Struct_1408bb700_ownerState;
struct Struct_1408bb700_threadState;
}

// Opaque_1408bb700_aimTarget: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408bb700_aimTarget;

// Opaque_1408bb700_tls: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408bb700_tls;

namespace {
// Struct_1408bb700_ownerState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb700_ownerState {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1408bb700_ownerState) == 0x28, "Struct_1408bb700_ownerState layout");
}

namespace {
// Struct_1408bb700_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb700_threadBlock {
    unsigned char _pad_0[0x6A0];
    Struct_1408bb700_threadState* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_1408bb700_threadBlock) == 0x6A8, "Struct_1408bb700_threadBlock layout");
}

namespace {
// Struct_1408bb700_threadState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb700_threadState {
    unsigned char _pad_0[0x158];
    Struct_1408bb700_ownerState* unk158;  // 158
};
static_assert(sizeof(Struct_1408bb700_threadState) == 0x160, "Struct_1408bb700_threadState layout");
}

extern "C" void** sub_1408bb700(Struct_1408bb700_outSlot* outSlot /* src: GUESS (high) */, int flags /* src: GUESS (low) */) {
    outSlot->unk00 = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatDisableAimController* controller = (CombatDisableAimController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (high)
    if (controller) {
        Opaque_1408bb700_tls* tls = (Opaque_1408bb700_tls*)__readgsqword(0x58);  // src: GUESS (medium)
        Struct_1408bb700_threadBlock* threadBlock = (Struct_1408bb700_threadBlock*)((char**)tls)[g_tls_index];  // src: GUESS (medium)
        Struct_1408bb700_threadState* threadState = threadBlock->unk6A0;  // src: GUESS (low)
        Struct_1408bb700_ownerState* ownerState = threadState->unk158;  // src: GUESS (low)
        Opaque_1408bb700_aimTarget* aimTarget = (Opaque_1408bb700_aimTarget*)ownerState->unk20;  // src: GUESS (low)
        controller->Construct_140809ee0((CombatController*)aimTarget, flags);
        *(char**)controller = CombatDisableAimController_vftable;  // vtable of the new controller
        *(unsigned int*)&controller->ownerID |= 0x11u;  // set flag bits 0x10 and 0x01
    } else {
        controller = 0;
    }
    NiRefObject* oldController = (NiRefObject*)outSlot->unk00;  // src: GUESS (medium)
    if ((void*)oldController != controller) {
        if (controller)
            _InterlockedIncrement((volatile long*)&controller->_refCount);
        outSlot->unk00 = controller;
        if (oldController && _InterlockedExchangeAdd((volatile long*)&oldController->_refCount, -1) == 1)
            oldController->DeleteThis();  // release old object
    }
    return (void**)outSlot;  // src: GUESS (low)
}
