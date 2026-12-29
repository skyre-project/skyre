// NiBlendColorInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendColorInterpolator.h
#include "types/MemoryManager.h"
#include <stddef.h>
#include <intrin.h>
#include "types/NiStream.h"
#include "types/NiBlendInterpolator.h"
#include "types/NiBlendColorInterpolator.h"

// Opaque_140f6cfe0_cloning: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6cfe0_cloning;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a56638[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiBlendInterpolator;
struct NiStream;
extern "C" __m128 DAT_1420cf2d0;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiBlendInterpolator* NiBlendInterpolator_ctor_5ccf0(NiBlendInterpolator* self);  // 140f5ccf0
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

struct ColorA {
    float r, g, b, a;
};

struct NiBlendColorInterpolator_140f731b0 {
    void* vftable;
    char pad[0x40];
    ColorA colorValue;
    unsigned char valid;
    char pad2[7];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiBlendColorInterpolator_140f731b0() {
        NiBlendInterpolator_ctor_5ccf0((NiBlendInterpolator*)&vftable);
        vftable = vtbl_141a56638;
        _mm_storeu_ps(&colorValue.r, g_NiBlendColorInterpolator_float);
        valid = 0;
    }
};

}
extern "C" int NiColorA_SaveBinary_f32b0(void* self, NiStream* niStream);  // 140ef32b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140f731b0  name: NiBlendColorInterpolator::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a56638 (RTTI NiBlendColorInterpolator) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiBlendColorInterpolator::CreateClone (sub_140f731b0)
NiObject* NiBlendColorInterpolator::CreateClone(void* cloningProcess__p /* src: GUESS (medium) */) {
    SKD_FN(140f731b0);
    Opaque_140f6cfe0_cloning* cloningProcess = (Opaque_140f6cfe0_cloning*)cloningProcess__p;
    NiBlendInterpolator* self = this;
    TagScope scope(0x3F);  // src: GUESS (low) RAII tag save/restore around allocation
    NiBlendColorInterpolator_140f731b0* clone = new NiBlendColorInterpolator_140f731b0();  // src: GUESS (high) new object is the clone
    self->CopyMembers((char*)clone, (char*)cloningProcess);
    // source object: colour at +0x48, valid flag at +0x58
    _mm_storeu_ps(&clone->colorValue.r, _mm_loadu_ps(&static_cast<NiBlendColorInterpolator*>(self)->colorValueR));
    clone->valid = this->validValue;
    return (NiObject*)(clone);
}

// sub_140f73380  name: NiBlendColorInterpolator::SaveBinary  // src: FO4_PDB (NiBlendColorInterpolator::SaveBinary, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
// sub_140f73380: calls sub_140f5be50((NiBlendInterpolator*)a1, a2), then tail-calls sub_140ef32b0(a1+0x48,a2).
void NiBlendColorInterpolator::SaveBinary(NiStream* stream /* src: GUESS (medium) (SaveBinary slot 01B takes NiStream*) */) {
    SKD_FN(140f73380);
    // Base SaveBinary first, then the unk48 sub-object (read via NiStream_ReadColorA).
    this->NiBlendInterpolator::SaveBinary((char*)stream);
    NiColorA_SaveBinary_f32b0(&this->colorValueR, stream);
}

// sub_140f733c0  name: NiBlendColorInterpolator::IsEqual  // src: LE_MAP (?IsEqual@NiBlendColorInterpolator@@UAE_NPAVNiObject@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
bool NiBlendColorInterpolator::IsEqual(NiObject* rhs__p /* src: GUESS (low) */) {
    SKD_FN(140f733c0);
    float* rhs = (float*)rhs__p;
    return this->NiBlendInterpolator::IsEqual((NiObject*)rhs) && rhs[0x12] == this->colorValueR && rhs[0x13] == this->colorValueG && rhs[0x14] == this->colorValueB && rhs[0x15] == this->colorValueA;
}

// sub_140f73960  name: NiBlendColorInterpolator::`scalar deleting destructor'  // src: LE_MAP (??_GNiBlendColorInterpolator@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiBlendColorInterpolator::~NiBlendColorInterpolator (src: FNV_XBOX_PDB))
NiBlendColorInterpolator* NiBlendColorInterpolator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f73960);
    this->NiBlendInterpolator::Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x60);
    return this;
}
