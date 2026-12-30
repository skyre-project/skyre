// NiColorExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiColorExtraData.h
#include "types/MemoryManager.h"
#include "types/NiExtraData.h"
#include "types/NiColorExtraData.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/NiStream.h"
#include <windows.h>
#include "types/NiCloningProcess.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct NiCloningProcess;
struct NiExtraData;
struct NiStream;

namespace {
// Struct_140f10bf0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f10bf0_this {
    unsigned char _pad_0[0x24];
    int alpha;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f10bf0_this) == 0x28, "Struct_140f10bf0_this layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a4d288[];
extern "C" __m128 DAT_1420ceee0;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess* aw3);  // 140ef9840
extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData* self);  // 140ef9a70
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

struct NiColorExtraDataObj {
    void* vftable;
    char pad[0x10];
    uint64_t colorLo;
    uint64_t colorHi;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiColorExtraDataObj() {
        NiExtraData_ctor_f9a70((NiExtraData*)&vftable);
        vftable = vtbl_141a4d288;
        colorLo = 0;
        colorHi = 0;
        _ReadWriteBarrier();
        _mm_storeu_ps((float*)&colorLo, _mm_loadu_ps((const float*)&g_BSShaderAccumulator_SelectActiveLights_vector));
    }
};
}
extern "C" void NiColorA_LoadBinary_f31c0(void*, NiStream*);  // 140ef31c0
extern "C" int NiColorA_SaveBinary_f32b0(void* self, NiStream* niStream);  // 140ef32b0
extern "C" char DAT_141a4d288[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140f10af0_extra: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f10af0_extra {
    unsigned char _pad_0[0x24];
    unsigned int alpha;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f10af0_extra) == 0x28, "Struct_140f10af0_extra layout");
}
namespace {
struct TagScope_140f10af0 {
    unsigned* slot;
    unsigned old;
    TagScope_140f10af0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f10af0() { *slot = old; }
};
}

// sub_140f108f0  name: NiColorExtraData::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a4d288 (RTTI NiColorExtraData) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiColorExtraData::CreateClone
NiObject* NiColorExtraData::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(140f108f0);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    TagScope scope(0x3E);  // src: GUESS (low)
    NiColorExtraDataObj* clone = new NiColorExtraDataObj();  // src: GUESS (medium)
    NiExtraData_CopyMembers(this, (NiExtraData*)clone, cloning);
    _mm_storeu_ps((float*)&clone->colorLo, _mm_loadu_ps((const float*)&this->colorAR));
    return (NiObject*)(clone);
}

// sub_140f10a10  name: NiColorExtraData::LoadBinary  // src: FO4_PDB (NiColorExtraData::LoadBinary, vttail_end sim 1.00)
// sub_140f10a10: calls sub_140ef9880((NiExtraData*)a1, a2), then tail-calls sub_140ef31c0(a1+0x18,a2).
void NiColorExtraData::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f10a10);
    this->NiExtraData::LoadBinary(stream);
    return (void)(NiColorA_LoadBinary_f31c0(&this->colorAR, stream));
}

// sub_140f10a70  name: NiColorExtraData::SaveBinary  // src: FO4_PDB (NiColorExtraData::SaveBinary, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.753), agrees with candidate rank 1)
// sub_140f10a70: calls sub_140ef9920((NiExtraData*)a1, a2), then tail-calls sub_140ef32b0(a1+0x18,a2).
void NiColorExtraData::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f10a70);
    // Base class serialisation first; the color fields follow at +0x18.
    this->NiExtraData::SaveBinary(kStream);
    return (void)(NiColorA_SaveBinary_f32b0(&this->colorAR, kStream));
}

// sub_140f10bb0  name: NiColorExtraData::NiColorExtraData  // src: FO4_PDB (??0NiColorExtraData@@QEAA@VNiColorA@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.7, gap 10.3)
// NiColorExtraData ctor: base init, set vtable, copy 16-byte payload to +0x18, return this.
NiColorExtraData* NiColorExtraData::Construct_140f10bb0(const void* src) {
    SKD_FN(140f10bb0);
    __m128 payload;  // src: GUESS (medium)
    this->Construct_140ef9a70();
    payload = _mm_loadu_ps((const float*)src);
    (*(void**)this) = NiColorExtraData_vftable;  // vtable pointer set after base ctor
    _mm_storeu_ps((float*)&this->colorAR, payload);
    return this;
}

// sub_140f10bf0  name: NiColorExtraData::NiColorExtraData  // src: FO4_PDB (??0NiColorExtraData@@QEAA@VNiColor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 3.1)
NiColorExtraData* NiColorExtraData::Construct_140f10bf0(unsigned long long* rgb /* src: GUESS (medium) */) {
    SKD_FN(140f10bf0);
    this->Construct_140ef9a70();
    __m128 rgbVec = _mm_castsi128_ps(_mm_loadl_epi64((const __m128i*)rgb));  // src: GUESS (low)
    (*(void**)this) = NiColorExtraData_vftable;
    // zero the two int fields before the float stores below
    *(unsigned long long*)&this->colorAR = 0;
    this->colorAB = 0;
    int blue = *((int*)rgb + 2);  // src: GUESS (medium)
    this->colorAG = _mm_cvtss_f32(_mm_shuffle_ps(rgbVec, rgbVec, 0x55));
    *(int32_t*)&this->colorAB = blue;
    this->colorAR = _mm_cvtsi128_si32(_mm_castps_si128(rgbVec));
    ((Struct_140f10bf0_this*)this)->alpha = 0x3F800000;  // 1.0f alpha
    return this;
}

// sub_140f10d50  name: NiColorExtraData::`scalar deleting destructor'  // src: LE_MAP (??_GNiColorExtraData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiColorExtraData; was: NiColorExtraData::~NiColorExtraData (src: FNV_XBOX_PDB))
NiColorExtraData* NiColorExtraData::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140f10d50);
    (*(void**)this) = NiColorExtraData_vftable;
    this->Destruct_140ef9b00();
    // bit 0 of the flag requests freeing the 0x28-byte object
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140f10ab0  name: NiColorExtraData::IsEqual  // src: FO4_PDB (NiColorExtraData::IsEqual, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f10ab0: compares four float fields (+0x18..+0x24) between two objects when rhs is non-null.
bool NiColorExtraData::IsEqual_140f10ab0(const float* other /* src: GUESS (medium) */) {
    SKD_FN(140f10ab0);
    const float* selfFloats = (const float*)this;
    if (other && other[6] == selfFloats[6] && other[7] == selfFloats[7] && other[8] == selfFloats[8] && other[9] == selfFloats[9])
        return true;
    return false;
}

// sub_140f10af0  name: NiColorExtraData::CreateObject  // src: GUESS (confidence: medium) (allocates 0x28 bytes under a tag, runs base ctor, sets vtable and default NiColorA 0,0,0,1)
// sub_140f10af0: NiObject factory for NiColorExtraData: alloc 0x28 bytes under alloc tag 0x3e, run base ctor, set vtable + defaults.
// static
NiColorExtraData* NiColorExtraData::CreateObject_140f10af0() {
    SKD_FN(140f10af0);
    TagScope_140f10af0 g(&core1_tlsAllocTag, 0x3e);  // src: GUESS (low) (RAII restore of the alloc tag)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiColorExtraData* extra = (NiColorExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (extra) {
        extra->Construct_140ef9a70();
        (*(void**)extra) = NiColorExtraData_vftable;
        *(u64*)&extra->colorAR = 0;  // src: GUESS (confidence: medium) (read off the code: member u64)
        extra->colorAB = 0;
        extra->colorAR = 0;  // NiColorA default (0,0,0,1) = 16 bytes at +0x18
        *(unsigned int*)&extra->colorAG = 0;
        *(unsigned int*)&extra->colorAB = 0;
        ((Struct_140f10af0_extra*)extra)->alpha = 0x3f800000;
    }
    return extra;
}
