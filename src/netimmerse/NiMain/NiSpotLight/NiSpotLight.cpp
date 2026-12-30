// NiSpotLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSpotLight.h
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiPointLight.h"
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "types/NiSpotLight.h"
#include "types/NiStream.h"
#include <windows.h>
#include "types/NiObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f16370_pObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f16370_pObject {
    unsigned char _pad_0[0x15C];
    float outerSpotAngle;                       // 15C  src: GUESS (medium)
    float innerSpotAngle;                       // 160  src: GUESS (medium)
    float spotExponent;                       // 164  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f16370_pObject) == 0x168, "Struct_140f16370_pObject layout");
}
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141a4e6d8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned int NiPointLight_CopyMembers(NiPointLight* self, char* pDest, void* kCloning);  // 140efe1a0
extern "C" NiPointLight* NiPointLight_ctor(char* self);  // 140efe4e0
namespace {

struct TagScope {
    unsigned int prev;
    __forceinline TagScope(unsigned int tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
    }
};

struct NiSpotLight_140f16000 {
    char pad[0x168];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiSpotLight_140f16000() {
        NiPointLight_ctor((char*)this);
        *(void***)this = vtbl_141a4e6d8;
        *(uint64_t*)((char*)this + 0x150) = 0x3F800000ULL;
        *(uint64_t*)((char*)this + 0x158) = 0ULL;
        *(uint32_t*)((char*)this + 0x164) = 0x3F800000U;
        _ReadWriteBarrier();
        *(uint32_t*)((char*)this + 0x160) = 0U;
    }
};

}
extern "C" char DAT_141a4e6d8[];
extern "C" void NiPointLight_UpdateWorldData(void*, long long);  // 140efe520
extern "C" void NiLight_dtor_ed1f0(void** a);  // 140eed1f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
namespace {
struct TagScope_140f163e0 {
    unsigned* slot;
    unsigned old;
    TagScope_140f163e0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f163e0() { *slot = old; }
};
}

// sub_140f16000  name: NiSpotLight::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a4e6d8 (RTTI NiSpotLight) = NiPointLight::CreateClone in include/RE/N/NiPointLight.h)
// NiSpotLight::CreateClone
NiObject* NiSpotLight::CreateClone(void* cloningProcess /* src: GUESS (medium) */) {
    SKD_FN(140f16000);
    NiSpotLight* self /* src: GUESS (medium) */ = this;
    TagScope scope(0x3D);  // src: GUESS (medium)
    NiSpotLight_140f16000* clone = new NiSpotLight_140f16000();  // src: GUESS (medium)
    NiSpotLight* dst = (NiSpotLight*)clone;  // src: GUESS (medium)
    NiPointLight_CopyMembers(self, (char*)dst, cloningProcess);
    dst->worldDirX = self->worldDirX;
    dst->worldDirY = self->worldDirY;
    dst->worldDirZ = self->worldDirZ;
    (*(unsigned int*)&dst->outerSpotAngle) = *(uint32_t*)&self->outerSpotAngle;
    (*(unsigned int*)&dst->innerSpotAngle) = *(uint32_t*)&self->innerSpotAngle;
    (*(unsigned int*)&dst->spotExponent) = *(uint32_t*)&self->spotExponent;
    return (NiObject*)(dst);
}

// sub_140f161b0  name: NiSpotLight::LoadBinary  // src: FO4_PDB (NiSpotLight::LoadBinary, vttail_end sim 0.69)
void NiSpotLight::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f161b0);
    // base class load first
    this->NiPointLight::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    int elemSize = 4;  // src: GUESS (low)
    // each field is read through the stream's vtable read slot; the returned count is accumulated
    int result = (((int (*)(void*, void*, unsigned int, int*, int))binStream->_readFn))(binStream, &this->outerSpotAngle, 4, &elemSize, 1);  // src: GUESS (medium)
    elemSize = 4;
    *(int*)&binStream->_absoluteCurrentPos += result;
    binStream = stream->iStr;
    result = (((int (*)(void*, void*, unsigned int, int*, int))binStream->_readFn))(binStream, &this->innerSpotAngle, 4, &elemSize, 1);
    elemSize = 4;
    *(int*)&binStream->_absoluteCurrentPos += result;
    binStream = stream->iStr;
    result = (((int (*)(void*, void*, unsigned int, int*, int))binStream->_readFn))(binStream, &this->spotExponent, 4, &elemSize, 1);
    *(int*)&binStream->_absoluteCurrentPos += result;
    return;
}

// sub_140f162a0  name: NiSpotLight::SaveBinary  // src: LE_MAP (?SaveBinary@NiSpotLight@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f162a0: calls sub_140efe2e0, then three slot-0x18 calls on a2->+0x2a0 accumulating into obj+8
void NiSpotLight::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f162a0);
    this->NiPointLight::SaveBinary(stream);
    int size;  // src: GUESS (low)
    // oStr is the output binary stream; its vtable is not typed here
    NiBinaryStream* outStream = stream->oStr;  // src: GUESS (medium)
    size = 4;
    int written0 = (((int (*)(void*, void*, unsigned int, int*, int))outStream->_writeFn))(outStream, &this->outerSpotAngle, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&outStream->_absoluteCurrentPos += written0;
    outStream = stream->oStr;
    int written1 = (((int (*)(void*, void*, unsigned int, int*, int))outStream->_writeFn))(outStream, &this->innerSpotAngle, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&outStream->_absoluteCurrentPos += written1;
    outStream = stream->oStr;
    int written2 = (((int (*)(void*, void*, unsigned int, int*, int))outStream->_writeFn))(outStream, &this->spotExponent, 4, &size, 1);  // src: GUESS (low)
    *(int*)&outStream->_absoluteCurrentPos += written2;
    return;  // src: GUESS (low)
}

// sub_140f16370  name: NiSpotLight::IsEqual  // src: FO4_PDB (NiSpotLight::IsEqual, vttail_end sim 0.96)
// sub_140f16370: returns true if sub_140efe3b0 matches and three float fields (+0x15c, +0x164, +0x160) are equal
bool NiSpotLight::IsEqual(NiObject* pObject /* name src: FO4_PDB */) {
    SKD_FN(140f16370);
    if (!this->NiPointLight::IsEqual(pObject))
        return false;
    if (((Struct_140f16370_pObject*)pObject)->outerSpotAngle != this->outerSpotAngle)
        return false;
    if (((Struct_140f16370_pObject*)pObject)->spotExponent != this->spotExponent)
        return false;
    if (((Struct_140f16370_pObject*)pObject)->innerSpotAngle != this->innerSpotAngle)
        return false;
    return true;
}

// sub_140f164b0  name: NiSpotLight::NiSpotLight  // src: FO4_PDB (??0NiSpotLight@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 12.2)
// sub_140f164b0: NiSpotLight ctor; calls base ctor, sets vtable and default fields, returns this.
NiSpotLight* NiSpotLight::Construct() {
    SKD_FN(140f164b0);
    this->NiPointLight::Construct_140efe4e0();
    (*(void**)this) = NiSpotLight_vftable;
    // 8-byte stores initialise the float pair and the trailing 64-bit field
    *(long long*)&this->worldDirZ = 0;
    *(long long*)&this->worldDirX = 0x3F800000;
    *(uint32_t*)&this->innerSpotAngle = 0;
    this->spotExponent = 1.0f;
    return this;
}

// sub_140f16500  name: NiSpotLight::UpdateWorldData  // src: FO4_PDB (order: between 140f164b0 and 140f16540; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 47, here 53)
__int64 NiSpotLight::UpdateWorldData(long long updateData /* src: GUESS (medium) */) {
    SKD_FN(140f16500);
    NiPointLight_UpdateWorldData(this, updateData);
    // cached fields read from the world transform block (offsets 0x7C, 0x88, 0x94)
    this->worldDirX = *(uint32_t*)&this->world;
    this->worldDirY = *(uint32_t*)(((unsigned char*)&this->world) + 0x0C);
    __int64 ret = *(uint32_t*)(((unsigned char*)&this->world) + 0x18);  // src: GUESS (low)
    this->worldDirZ = ret;
    return ret;  // src: GUESS (low)
}

// sub_140f16610  name: NiSpotLight::~NiSpotLight  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiSpotLight, by order between named slots)
// sub_140f16610: call sub_140eed1f0(this); if (flags & 1) sized-free(this, 0x168); return this.
NiSpotLight* NiSpotLight::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f16610);
    NiLight_dtor_ed1f0((void**)this);
    if (flags & 1)
        operator_delete_sized(this, 0x168);
    return this;
}

// sub_140f163e0  name: NiSpotLight::Create  // src: GUESS (confidence: high) (NiObject factory: 0x168 alloc, base ctor, vtable and defaults)
// sub_140f163e0: NiObject factory for NiSpotLight: alloc 0x168 bytes under alloc tag 0x3d, run base ctor, set vtable + defaults.
// static
NiSpotLight* NiSpotLight::Create() {
    SKD_FN(140f163e0);
    TagScope_140f163e0 g(&core1_tlsAllocTag, 0x3d);  // src: GUESS (medium) (RAII restore of the alloc tag)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiSpotLight* light = (NiSpotLight*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x168, 0, 0);  // src: GUESS (medium) (newly allocated light)
    if (light) {
        light->NiPointLight::Construct_140efe4e0();
        (*(void**)light) = NiSpotLight_vftable;
        // +0x150/+0x154 (unk150/unk154) and +0x158 are written as 8-byte pairs
        *(unsigned long long*)&light->worldDirX = 0x3f800000ULL;  // +0x150 = 1.0f, +0x154 = 0
        *(unsigned long long*)&light->worldDirZ = 0;
        light->spotExponent = 1.0f;
        *(unsigned int*)&light->innerSpotAngle = 0;
    }
    return light;
}
