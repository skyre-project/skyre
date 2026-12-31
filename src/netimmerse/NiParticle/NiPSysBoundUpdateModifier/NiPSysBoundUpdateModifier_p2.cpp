// NiPSysBoundUpdateModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysBoundUpdateModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysBoundUpdateModifier.cpp.
#include "mem_context.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysBoundUpdateModifier.h"
#include "types/NiPSysModifier.h"
#include <stddef.h>
struct Obj;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPSysBoundUpdateModifier;
struct NiPSysModifier;
extern "C" char vtbl_141a62008[];
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(NiPSysModifier* self);  // 140fa12b0
extern "C" void NiPSysBoundUpdateModifier_SetUpdateSkip(NiPSysBoundUpdateModifier* self, short n);  // 140fa8f20
namespace {

struct NiPSysBoundUpdateModifier_140fa7c80 {
    void* vftable;
    char pad08[0x28];
    unsigned int u30;
    unsigned int u34;
    void* p38;

    static void* operator new(size_t sz) {
        return MemoryManager::Instance().Allocate(sz, 0, false);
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
    AutoMemContext scope(MC_GB_PARTICLES);
    NiPSysBoundUpdateModifier_140fa7c80* clone = new NiPSysBoundUpdateModifier_140fa7c80();  // src: GUESS (high)
    this->CopyMembers((NiPSysModifier*)clone, cloneArg);  // src: GUESS (low)
    NiPSysBoundUpdateModifier_SetUpdateSkip((NiPSysBoundUpdateModifier*)clone, this->updateSkip);  // src: GUESS (low)
    return (NiObject*)(clone);  // src: GUESS (low)
}
