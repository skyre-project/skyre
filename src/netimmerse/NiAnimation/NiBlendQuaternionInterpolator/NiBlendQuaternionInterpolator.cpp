// NiBlendQuaternionInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendQuaternionInterpolator.h
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "types/NiBlendQuaternionInterpolator.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/NiBlendInterpolator.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct NiBlendInterpolator;
struct NiStream;

// Opaque_140f6cfe0_cloning: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6cfe0_cloning;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a56b08[];
extern "C" __m128 DAT_14331ec90;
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

// local clone type, renamed so it does not clash with the global header struct
struct BlendQuatInterpInstance {  // src: GUESS (low)
    void* vftable;
    char pad[0x40];
    float m_kQuaternionValue[4];  // retail: +0x48 and allocates 0x58; an __m128 member was 16-aligned to +0x50 (0x60)

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline BlendQuatInterpInstance() {  // src: GUESS (low)
        NiBlendInterpolator_ctor_5ccf0((NiBlendInterpolator*)&vftable);
        vftable = vtbl_141a56b08;
        _mm_storeu_ps((float*)&m_kQuaternionValue, _mm_loadu_ps((const float*)&g_NiQuaternion_2));
    }
};

}
extern "C" int NiQuaternion_LoadBinary(void* self, NiStream* stream);  // 140ef9490
extern "C" int NiQuaternion_SaveBinary(void* self, NiStream* stream);  // 140ef9580
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140f74550  name: NiBlendQuaternionInterpolator::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a56b08 (RTTI NiBlendQuaternionInterpolator) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiBlendQuaternionInterpolator::CreateClone (sub_140f74550)
NiObject* NiBlendQuaternionInterpolator::CreateClone(void* cloningProcess__p /* src: GUESS (medium) */) {
    SKD_FN(140f74550);
    Opaque_140f6cfe0_cloning* cloningProcess = (Opaque_140f6cfe0_cloning*)cloningProcess__p;
    TagScope scope(0x3F);  // src: GUESS (medium)
    BlendQuatInterpInstance* clone = new BlendQuatInterpInstance();  // src: GUESS (high)
    this->CopyMembers((char*)clone, (char*)cloningProcess);
    _mm_storeu_ps((float*)&clone->m_kQuaternionValue, _mm_loadu_ps(&this->quaternionValueW));  // copy quaternion value at +0x48; src: GUESS (confidence: medium) (read off the code: member BlendQuatInterpInstance::m_kQuaternionValue (float[4], 16 bytes))
    return (NiObject*)(clone);
}

// sub_140f74660  name: NiBlendQuaternionInterpolator::LoadBinary  // src: FO4_PDB (NiBlendQuaternionInterpolator::LoadBinary, vttail_end sim 1.00)
// sub_140f74660: calls sub_140f5b9c0((NiBlendInterpolator*)this, a2), then tail-jumps sub_140ef9490(this+0x48,a2).
void NiBlendQuaternionInterpolator::LoadBinary(NiStream* context__p /* src: GUESS (low) (passed through to both callees unchanged) */) {
    SKD_FN(140f74660);
    BSStream* context = (BSStream*)context__p;
    this->NiBlendInterpolator::LoadBinary(context);
    return (void)(NiQuaternion_LoadBinary(&this->quaternionValueW, context));
}

// sub_140f746c0  name: NiBlendQuaternionInterpolator::SaveBinary  // src: FO4_PDB (NiBlendQuaternionInterpolator::SaveBinary, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
// sub_140f746c0: calls sub_140f5be50((NiBlendInterpolator*)this, a2), then tail-returns sub_140ef9580(this+0x48, a2).
void NiBlendQuaternionInterpolator::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f746c0);
    this->NiBlendInterpolator::SaveBinary((char*)kStream);  // src: GUESS (low)
    // Second base sub-object lives at +0x48 (unk48 block of the quaternion interpolator).
    return (void)(NiQuaternion_SaveBinary(&this->quaternionValueW, kStream));  // src: GUESS (low)
}

// sub_140f74700  name: NiBlendQuaternionInterpolator::IsEqual  // src: FO4_PDB (NiBlendQuaternionInterpolator::IsEqual, Diaphora partial match (Local affinity, ratio 0.892), agrees with candidate rank 1)
// Returns true if sub_140f5c190 accepts the pair and floats at +0x48..+0x54 are equal.
bool NiBlendQuaternionInterpolator::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f74700);
    float* other = (float*)pkObject;
    // other[0x12..0x15] mirror this->unk48..unk54 (floats at +0x48..+0x54)
    return this->NiBlendInterpolator::IsEqual((NiObject*)other) && other[0x12] == this->quaternionValueW && other[0x13] == this->quaternionValueX && other[0x14] == this->quaternionValueY && other[0x15] == this->quaternionValueZ;
}

// sub_140f74da0  name: NiBlendQuaternionInterpolator::`scalar deleting destructor'  // src: LE_MAP (??_GNiBlendQuaternionInterpolator@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiBlendQuaternionInterpolator::~NiBlendQuaternionInterpolator (src: FNV_XBOX_PDB))
// Scalar deleting destructor: runs base dtor, frees 0x58-byte object if flag bit 0 set, returns this.
NiBlendQuaternionInterpolator* NiBlendQuaternionInterpolator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f74da0);
    this->NiBlendInterpolator::Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}
