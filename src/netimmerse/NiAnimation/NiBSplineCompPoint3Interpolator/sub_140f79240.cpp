// name: NiBSplineCompPoint3Interpolator::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a58030 (RTTI NiBSplineCompPoint3Interpolator) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiBSplineCompPoint3Interpolator::CreateClone
#include "types/NiObject.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiBSplinePoint3Interpolator.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiBSplineBasisData;
struct NiBSplineData;
struct NiBSplinePoint3Interpolator;
struct NiCloningProcess;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a58030[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int NiBSplinePoint3Interpolator_CopyMembers(NiBSplinePoint3Interpolator* source /* src: GUESS (high) object being cloned */, NiBSplinePoint3Interpolator* dest /* src: GUESS (high) clone receiving the copy */, NiCloningProcess* cloning /* src: GUESS (medium) clone process arg */);  // 140f7ab50
extern "C" NiBSplinePoint3Interpolator* NiBSplinePoint3Interpolator_ctor(NiBSplinePoint3Interpolator* self /* src: GUESS (medium) object being constructed */, NiBSplineData* owner /* src: GUESS (low) passed as nullptr by the ctor */, int flags /* src: GUESS (low) 0xFFFF passed by the ctor */, NiBSplineBasisData* data /* src: GUESS (low) passed as nullptr by the ctor */);  // 140f7add0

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

struct Interpolator48 {
    void* vftable;
    char pad[0x38];
    uint32_t f40;
    uint32_t f44;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Interpolator48() {
        NiBSplinePoint3Interpolator_ctor((NiBSplinePoint3Interpolator*)this, nullptr, 0xFFFF, nullptr);
        vftable = vtbl_141a58030;
        f40 = 0x7F7FFFFFu;
        f44 = 0x7F7FFFFFu;
    }
};
}  // namespace

extern "C" NiObject* /* src: FO4_PDB */ sub_140f79240(Interpolator48* self, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    TagScope scope(0x3F);
    Interpolator48* clone = new Interpolator48();
    NiBSplinePoint3Interpolator_CopyMembers((NiBSplinePoint3Interpolator*)self, (NiBSplinePoint3Interpolator*)clone, kCloning);
    clone->f40 = self->f40;
    clone->f44 = self->f44;
    return (NiObject*)clone;
}
