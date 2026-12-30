// NiBSplineColorInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineColorInterpolator.h
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/NiBinaryStream.h"
#include "types/NiBSplineInterpolator.h"
#include "types/NiBSplineColorInterpolator.h"
#include "types/NiStream.h"
#include <windows.h>
#include "types/NiObject.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f77e20_clone: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f77e20_clone {
    unsigned char _pad_0[0x30];
    float colorAValueR;  // 30  src: GUESS (low) (field of NiBSplineColorInterpolator)
};
static_assert(sizeof(Struct_140f77e20_clone) == 0x34, "Struct_140f77e20_clone layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a57880[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiBSplineInterpolator_CopyMembers(char* self, char* a2, void* kCloning);  // 140f97450
extern "C" void* NiBSplineInterpolator_ctor(void* self, void* a2, void* a3);  // 140f97aa0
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

struct NiBSplineColorInterpolator_140f77e20 {
    void* vftable;
    char pad08[0x28];
    uint64_t f30;
    uint64_t f38;
    uint32_t f40;
    uint32_t pad44;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiBSplineColorInterpolator_140f77e20() {
        NiBSplineInterpolator_ctor(this, nullptr, nullptr);
        vftable = vtbl_141a57880;
        f30 = 0;
        f38 = 0;
        f40 = 0xFFFF;
    }
};
}
extern "C" void NiColorA_LoadBinary_f31c0(void*, NiStream*);  // 140ef31c0
extern "C" void NiColorA_SaveBinary_f32b0(void* a, NiStream* b);  // 140ef32b0
extern "C" char DAT_141a57880[];
extern "C" void NiBSplineData_GetValueDegree3(void* input /* src: GUESS (low) */, float t /* src: GUESS (medium) */, void* out /* src: GUESS (low) */, unsigned n /* src: GUESS (low) */, void* c /* src: GUESS (low) */, unsigned d /* src: GUESS (low) */);  // 140f77110
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_140f780d0 {
    unsigned old;
    TagScope_140f780d0(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~TagScope_140f780d0() { core1_tlsAllocTag = old; }
};
}
// sub_140f78350: the number of values per control point of a channel: 4 (a colour) for channel 0, which is the only one.
// Virtual (slot 59 of NiBSplineColorInterpolator and NiBSplineCompColorInterpolator); reached only through the vtable, from the B-spline animation code.
struct NiBSplineColorInterpolator;
// only passed on; src: SHAPE
namespace {
const unsigned int kColorDimension = 4;
}
// sub_140f78370: the degree of the B-spline of a channel: 3 (cubic) for channel 0, which is the only one.
// Virtual (slot 60 of NiBSplineColorInterpolator_140f78370 and NiBSplineCompColorInterpolator); reached only through the vtable, from the B-spline animation code.
struct NiBSplineColorInterpolator_140f78370;
// only passed on; src: SHAPE
namespace {
const unsigned int kCubic = 3;
}

// sub_140f77e20  name: NiBSplineColorInterpolator::CreateClone  // src: FO4_PDB (NiBSplineColorInterpolator::CreateClone, vttail_end sim 0.72)
// sub_140f77e20: clones a NiBSplineColorInterpolator instance.
NiObject* NiBSplineColorInterpolator::CreateClone(void* cloning /* src: GUESS (medium) */) {
    SKD_FN(140f77e20);
    TagScope scope(0x3F);
    NiBSplineColorInterpolator_140f77e20* clone = new NiBSplineColorInterpolator_140f77e20();  // src: GUESS (medium)
    NiBSplineInterpolator_CopyMembers((char*)this, (char*)clone, cloning);
    // copy the 16-byte block at +0x30 of the source into the clone
    _mm_storeu_ps(&((Struct_140f77e20_clone*)clone)->colorAValueR, _mm_loadu_ps(&this->colorAValueR));
    clone->f40 = this->colorACPHandle;
    return (NiObject*)(clone);
}

// sub_140f77f50  name: NiBSplineColorInterpolator::LoadBinary  // src: FO4_PDB (NiBSplineColorInterpolator::LoadBinary, vttail_end sim 0.91)
// Calls sub_140f97510 and sub_140ef31c0, then invokes the fn-ptr at [obj+0x10] of a2->0x298 and accumulates the result into its +8 counter.
void NiBSplineColorInterpolator::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f77f50);
    this->NiBSplineInterpolator::LoadBinary(stream);
    NiColorA_LoadBinary_f31c0(&this->colorAValueR, stream);
    // iStr is used as an opaque object; its concrete type is not declared here.
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    int count = 4;  // src: GUESS (low)
    int callResult = ((int (*)(char*, char*, int, int*, int))binStream->_readFn)((char*)binStream, (char*)&this->colorACPHandle, 4, &count, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += callResult;
    return;  // src: GUESS (low)
}

// sub_140f77fd0  name: NiBSplineColorInterpolator::RegisterStreamables  // src: FO4_PDB (NiBSplineColorInterpolator::RegisterStreamables, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140f77fd0: returns (uint8)sub_140f97620((NiBSplineInterpolator*)()) != 0
bool NiBSplineColorInterpolator::RegisterStreamables_140f77fd0(NiStream* context /* src: GUESS (low) */) {
    SKD_FN(140f77fd0);
    return this->NiBSplineInterpolator::Update(context) != 0;
}

// sub_140f77ff0  name: NiBSplineColorInterpolator::SaveBinary  // src: LE_MAP (?SaveBinary@NiBSplineColorInterpolator@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f77ff0: calls two helpers, then virtual dispatch on a2->+0x2A0 (vtbl+0x18) and accumulates the result into its +8 counter.
int NiBSplineColorInterpolator::LoadBinary_140f77ff0(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f77ff0);
    this->NiBSplineInterpolator::SaveBinary(stream);
    NiColorA_SaveBinary_f32b0(&this->colorAValueR, stream);
    NiBinaryStream* oStr = stream->oStr;
    int count = 4;  // src: GUESS (low) (in/out count passed by pointer)
    int result = ((int (*)(void*, void*, int, int*, int))oStr->_writeFn)(oStr, &this->colorACPHandle, 4, &count, 1);  // src: GUESS (medium) (value returned by the stream's virtual read, added to the counter)
    *(int*)&oStr->_absoluteCurrentPos += result;
    return result;
}

// sub_140f78060  name: NiBSplineColorInterpolator::IsEqual  // src: FO4_PDB (NiBSplineColorInterpolator::IsEqual, Diaphora partial match (Local affinity, ratio 0.846), agrees with candidate rank 1)
// sub_140f78060: returns true if the callee accepts the pair and the 4 floats at +0x30..+0x3C and dword at +0x40 match.
bool NiBSplineColorInterpolator::IsEqual(NiObject* other__p /* src: GUESS (low) */) {
    SKD_FN(140f78060);
    NiBSplineColorInterpolator* other = (NiBSplineColorInterpolator*)other__p;
    if (!this->NiBSplineInterpolator::IsEqual(other))
        return false;
    if (other->colorAValueR != this->colorAValueR)
        return false;
    if (other->colorAValueG != this->colorAValueG)
        return false;
    if (other->colorAValueB != this->colorAValueB)
        return false;
    if (other->colorAValueA != this->colorAValueA)
        return false;
    return (int)other->colorACPHandle == (int)this->colorACPHandle;
}

// sub_140f781a0  name: NiBSplineColorInterpolator::NiBSplineColorInterpolator  // src: FO4_PDB (NiBSplineColorInterpolator::NiBSplineColorInterpolator, Diaphora partial match (Same low complexity and names, ratio 0.891), agrees with candidate rank 1)
NiBSplineColorInterpolator* NiBSplineColorInterpolator::Construct_140f781a0(NiObject* baseObject /* src: GUESS (low) */, int value /* src: GUESS (low) */, NiObject* dataSource /* src: GUESS (low) */) {
    SKD_FN(140f781a0);
    this->Construct_140f97aa0(baseObject, dataSource);  // src: GUESS (low)
    (*(void**)this) = NiBSplineColorInterpolator_vftable;
    *(void**)&this->colorAValueR = 0;  // zeroes unk30/unk34 as one 8-byte store; src: GUESS (confidence: medium) (read off the code: member NiBSplineColorInterpolator)
    *(void**)&this->colorAValueB = 0;  // zeroes unk38/unk3C as one 8-byte store
    this->colorACPHandle = value;
    return this;  // src: GUESS (low)
}

// sub_140f781f0  name: NiBSplineColorInterpolator::NiBSplineColorInterpolator  // src: FO4_PDB (NiBSplineColorInterpolator::NiBSplineColorInterpolator, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
NiBSplineColorInterpolator* NiBSplineColorInterpolator::Construct_140f781f0(const void* src /* src: GUESS (medium) (16-byte copy source) */) {
    SKD_FN(140f781f0);
    this->Construct_140f97aa0(0, 0);
    (*(const NiBSplineColorInterpolator_vtbl**)this) = (const NiBSplineColorInterpolator_vtbl*)NiBSplineColorInterpolator_vftable;
    __m128i block = _mm_loadu_si128((const __m128i*)src);  // src: GUESS (low) (16-byte copy source)
    this->colorACPHandle = 0xFFFF;
    _mm_storeu_si128((__m128i*)&this->colorAValueR, block);  // unk30..unk3C span, no single member
    return this;
}

namespace {
// Color_140f78240: a colour as the spline evaluation writes it (four floats, 16 bytes); src: SHAPE
struct Color_140f78240 {
    float r;
    float g;
    float b;
    float a;
};
}
// sub_140f78240  name: NiBSplineColorInterpolator::Update  // src: LE_MAP (?Update@NiBSplineColorInterpolator@@UAE_NMPAVNiObjectNET@@AAVNiColorA@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiBSplineColorInterpolator::Update2)
// body: MUDCRAB (gamebryo/nianimation/NiBSplineColorInterpolator_f78240.cpp)
char NiBSplineColorInterpolator::Update(float x /* src: GUESS (medium) */, void* reserved /* src: GUESS (low) */, void* outValue /* src: GUESS (medium) */) {
    SKD_FN(140f78240);
    Color_140f78240 posed;  // src: GUESS (medium)
    if (x == this->lastTime) {
        _mm_storeu_ps((float*)outValue, _mm_loadu_ps(&this->colorAValueR));
        return 1;
    }
    unsigned flags = this->colorACPHandle;  // src: GUESS (low)
    if (flags != 0xFFFF) {
        NiBSplineData_GetValueDegree3(this->splineData, (x - this->startTime) / (this->endTime - this->startTime), &posed, 4u, this->basisData, flags);
        *(Color_140f78240*)&this->colorAValueR = posed;
    }
    _mm_storeu_ps((float*)outValue, _mm_loadu_ps(&this->colorAValueR));
    this->lastTime = x;
    return 1;
}

// sub_140f78390  name: NiBSplineColorInterpolator::GetChannelPosed  // src: FNV_XBOX_PDB (vtable slot 0x3d of NiBSplineColorInterpolator, by order between named slots)
bool NiBSplineColorInterpolator::GetChannelPosed(short channelIndex /* src: GUESS (medium) */) {
    SKD_FN(140f78390);
    bool result = 0;
    if (!channelIndex)
        return ((unsigned int (*)(void*, int))(*(const NiBSplineColorInterpolator_vtbl**)this)->GetControlPointCount)(this, 0) == 0;
    return result;
}

// sub_140f784b0  name: NiBSplineColorInterpolator::~NiBSplineColorInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiBSplineColorInterpolator, by order between named slots)
// sub_140f784b0: call sub_140f977d0; if (flags & 1) sub_1415a743c(this, 0x48); return this
NiBSplineColorInterpolator* NiBSplineColorInterpolator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f784b0);
    this->NiBSplineInterpolator::Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x48u);
    return this;
}

// sub_140f780d0  name: NiBSplineColorInterpolator::CreateObject  // src: FO4_PDB (NiBSplineColorInterpolator::CreateObject, grow rv6 G3)
// sub_140f780d0: cloned from sub_140f783f0 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and constructs a NiBSplineColorInterpolator (0x48 bytes) under TLS alloc-tag scope 0x3f.
// static
NiBSplineColorInterpolator* NiBSplineColorInterpolator::CreateObject() {
    SKD_FN(140f780d0);
    try {
        TagScope_140f780d0 scope(0x3f);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiBSplineColorInterpolator* interp = (NiBSplineColorInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (high) (allocation result is the new object)
        if (interp) {
            interp->Construct_140f97aa0(0, 0);  // src: GUESS (low)
            (*(void**)interp) = NiBSplineColorInterpolator_vftable;
            *(unsigned long long*)&interp->colorAValueR = 0;  // src: GUESS (confidence: medium) (read off the code: member NiBSplineColorInterpolator)
            *(unsigned long long*)&interp->colorAValueB = 0;
            interp->colorACPHandle = 0xffff;
        }
        return interp;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f78350  name: NiBSplineColorInterpolator::GetDimension  // src: FO4_PDB (?GetDimension@NiBSplineColorInterpolator@@UEBAIG@Z, matching code)
// sub_140f78350: the number of values per control point of a channel: 4 (a colour) for channel 0, which is the only one.
// Virtual (slot 59 of NiBSplineColorInterpolator and NiBSplineCompColorInterpolator); reached only through the vtable, from the B-spline animation code.
unsigned int NiBSplineColorInterpolator::GetDimension_140f78350(unsigned short channel) {
    SKD_FN(140f78350);
    return channel == 0 ? kColorDimension : 0;
}

// sub_140f78370  name: NiBSplineColorInterpolator::GetDegree  // src: FO4_PDB (?GetDegree@NiBSplineColorInterpolator@@UEBAIG@Z, matching code)
// sub_140f78370: the degree of the B-spline of a channel: 3 (cubic) for channel 0, which is the only one.
// Virtual (slot 60 of NiBSplineColorInterpolator and NiBSplineCompColorInterpolator); reached only through the vtable, from the B-spline animation code.
unsigned int NiBSplineColorInterpolator::GetDegree_140f78370(unsigned short channel) {
    SKD_FN(140f78370);
    const NiBSplineColorInterpolator_140f78370* self = (const NiBSplineColorInterpolator_140f78370*)this;
    return channel == 0 ? kCubic : 0;
}
