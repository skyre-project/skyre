// NiPSysBoundUpdateModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysBoundUpdateModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysBoundUpdateModifier.cpp.
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysBoundUpdateModifier.h"
#include "types/NiPSysModifier.h"
#include <stddef.h>
struct Obj;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPSysBoundUpdateModifier;
struct NiPSysModifier;
extern "C" char vtbl_141a62008[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(NiPSysModifier* self);  // 140fa12b0
extern "C" void NiPSysBoundUpdateModifier_SetUpdateSkip(NiPSysBoundUpdateModifier* self, short n);  // 140fa8f20
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct NiPSysBoundUpdateModifier_140fa7c80 {
    void* vftable;
    char pad08[0x28];
    unsigned int u30;
    unsigned int u34;
    void* p38;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiPSysBoundUpdateModifier_140fa7c80() {
        NiPSysModifier_ctor_a12b0((NiPSysModifier*)&vftable);
        vftable = vtbl_141a62008;
        u30 = 0;
        p38 = nullptr;
    }
};

}

// sub_140fa7c80  name: NiPSysBoundUpdateModifier::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a62008 (RTTI NiPSysBoundUpdateModifier) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiPSysBoundUpdateModifier::CreateClone
NiObject* NiPSysBoundUpdateModifier::CreateClone(void* cloneArg__p /* src: GUESS (low) */) {
    SKD_FN(140fa7c80);
    NiCloningProcess* cloneArg = (NiCloningProcess*)cloneArg__p;
    TagScope scope(0x42);
    NiPSysBoundUpdateModifier_140fa7c80* clone = new NiPSysBoundUpdateModifier_140fa7c80();  // src: GUESS (high)
    this->CopyMembers((NiPSysModifier*)clone, cloneArg);  // src: GUESS (low)
    NiPSysBoundUpdateModifier_SetUpdateSkip((NiPSysBoundUpdateModifier*)clone, this->updateSkip);  // src: GUESS (low)
    return (NiObject*)(clone);  // src: GUESS (low)
}
