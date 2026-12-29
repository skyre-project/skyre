// NiParticle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiParticle.h
#include "types/NiParticle.h"
#include "types/NiPSysEmitterDeclinationVarCtlr.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysEmitterPlanarAngleVarCtlr.h"
#include "types/NiPSysModifier.h"
#include "types/NiPSysPositionModifier.h"
#include "types/NiTimeController.h"
#include "types/NiPSysResetOnLoopCtlr.h"
#include "global_names.h"  // global names
// Opaque_140fae2e0_allocation: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fae2e0_allocation;
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope {
    unsigned old;  // src: GUESS (medium)
    explicit TagScope(unsigned v /* src: GUESS (medium) */) {
        old = cellaudit_tls768;
        cellaudit_tls768 = v;
    }
    ~TagScope() {
        cellaudit_tls768 = old;
    }
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" char DAT_141a632d0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self /* src: GUESS (low) */);  // 140fc0d30
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_141a63cd0[];
// 140cde250
namespace {
struct TagScope_140faf2e0 {
    unsigned old;  // src: GUESS (low) (saved previous alloc tag)
    TagScope_140faf2e0(unsigned v /* src: GUESS (low) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140faf2e0() { core1_tlsAllocTag = old; }
};
}
extern "C" char DAT_141a66460[];
// 140cde250
namespace {
struct TagScope_140fb75b0 {
    unsigned old;
    TagScope_140fb75b0(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140fb75b0() { core1_tlsAllocTag = old; }
};
}
extern "C" char DAT_141a66800[];
// 140cde250
namespace {
struct TagScope_140fb8510 {
    unsigned old;
    TagScope_140fb8510(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140fb8510() { core1_tlsAllocTag = old; }
};
}

// sub_140fae2e0  name: NiParticle::Create  // src: GUESS (confidence: medium) (allocates 0x60 bytes via MM, runs a constructor, sets vtable, returns the object)
// Allocates a 0x60-byte object from the MM singleton, constructs it and sets its vtable; restores the TLS tag.
// static
NiPSysEmitterDeclinationVarCtlr* NiParticle::Create() {
    SKD_FN(140fae2e0);
    TagScope tag(0x42);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_140fae2e0_allocation* allocation = (Opaque_140fae2e0_allocation*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0u, false);  // src: GUESS (high)
    void** obj;  // src: GUESS (medium)
    if (allocation) {
        obj = (void**)allocation;
        NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)obj);  // src: GUESS (low)
        *obj = NiPSysEmitterDeclinationVarCtlr_vftable;
    } else {
        obj = nullptr;
    }
    return (NiPSysEmitterDeclinationVarCtlr*)obj;  // src: GUESS (low)
}

// sub_140faf2e0  name: NiParticle::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte NiParticle, sets vtable)
// Allocates and constructs a NiParticle object (0x60 bytes) under TLS alloc-tag scope 0x42.
// static
NiPSysEmitterPlanarAngleVarCtlr* NiParticle::Create_140faf2e0() {
    SKD_FN(140faf2e0);
    try {
        TagScope_140faf2e0 scope(0x42);  // src: GUESS (low) (RAII restore of alloc tag)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPSysEmitterPlanarAngleVarCtlr* particle = (NiPSysEmitterPlanarAngleVarCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
        if (particle) {
            particle->Construct();  // src: GUESS (low)
            *(void**)particle = NiPSysEmitterPlanarAngleVarCtlr_vftable;  // writes the vtable pointer
        }
        return particle;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140fb75b0  name: NiParticle::Create  // src: GUESS (confidence: medium) (0x30 alloc, vtable store, ctor call)
// Allocates and constructs a NiParticle object (0x30 bytes) under TLS alloc-tag scope 0x42.
// static
NiPSysPositionModifier* NiParticle::Create_140fb75b0() {
    SKD_FN(140fb75b0);
    try {
        TagScope_140fb75b0 scope(0x42);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPSysPositionModifier* particle = (NiPSysPositionModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
        if (particle) {
            particle->Construct_140fa12b0();  // src: GUESS (low)
            // install the NiParticle vtable after the constructor helper runs
            *(void**)particle = NiPSysPositionModifier_vftable;
        }
        return particle;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140fb8510  name: NiParticle::Create  // src: GUESS (confidence: medium) (allocates 0x50-byte object, runs base ctor, sets vtable and default float field)
// Allocates and constructs a NiParticle object (0x50 bytes) under TLS alloc-tag scope 0x42.
// static
NiPSysResetOnLoopCtlr* NiParticle::Create_140fb8510() {
    SKD_FN(140fb8510);
    try {
        TagScope_140fb8510 scope(0x42);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPSysResetOnLoopCtlr* particle = (NiPSysResetOnLoopCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
        if (particle) {
            particle->NiTimeController::Construct();  // src: GUESS (low)
            *(void**)particle = NiPSysResetOnLoopCtlr_vftable;  // vtable pointer
            *(unsigned int*)&particle->lastScaledTime = 0xff7fffff;  // float bits for -FLT_MAX
        }
        return particle;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
