// NiBSplineFloatInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineFloatInterpolator.h
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiStream.h"
#include "types/NiBSplineInterpolator.h"
#include "types/NiBSplineFloatInterpolator.h"
#include "types/NiBinaryStream.h"
#include "types/NiObject.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141a58560[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiBSplineInterpolator_CopyMembers(char* self, char* a2, void* kCloning);  // 140f97450
extern "C" void* NiBSplineInterpolator_ctor(void* self, void* a2, void* a3);  // 140f97aa0
// NiBSplineInterpolator::NiBSplineInterpolator
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct NiBSplineFloatInterpolator_140f7a330 {
    void* vftable;
    char pad08[0x28];
    uint32_t field30;
    uint32_t field34;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline NiBSplineFloatInterpolator_140f7a330() {
        NiBSplineInterpolator_ctor(this, nullptr, nullptr);
        vftable = vtbl_141a58560;
        field30 = 0;
        field34 = 0xFFFF;
    }
};
}
extern "C" char DAT_141a58560[];
extern "C" void NiBSplineData_GetValueDegree3(void* a, float t, void* c, unsigned d, void* e, unsigned f);  // 140f77110
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// sub_140f7a870: the degree of the B-spline of a channel: 3 (cubic) for channel 0, which is the only one.
// Virtual (slot 60 of NiBSplineFloatInterpolator and NiBSplineCompFloatInterpolator); reached only through the vtable, from the B-spline animation code.
struct NiBSplineFloatInterpolator;
// only passed on; src: SHAPE
namespace {
const unsigned int kCubic = 3;
}
struct MemoryManager;
struct NiBSplineBasisData;
struct NiBSplineData;
struct NiBSplineInterpolator;
#define F(T, o) (*(T*)(d + (o)))
namespace {
struct TagScope_140f7a8f0 {
    unsigned old;
    TagScope_140f7a8f0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140f7a8f0() { core1_tlsAllocTag = old; }
};
struct Obj {
    char d[0x38];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        ((NiBSplineInterpolator * (*)(NiBSplineInterpolator * self, NiBSplineData * a2, NiBSplineBasisData * a3)) NiBSplineInterpolator_ctor)((NiBSplineInterpolator*)this, 0, 0);
        F(void*, 0) = ((char*)vtbl_141a58560);
        F(unsigned, 0x30) = 0;
        F(unsigned, 0x34) = 0xffff;
    }
};
}

// sub_140f7a330  name: NiBSplineFloatInterpolator::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a58560 (RTTI NiBSplineFloatInterpolator) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiBSplineFloatInterpolator::CreateClone (sub_140f7a330)
NiObject* NiBSplineFloatInterpolator::CreateClone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f7a330);
    TagScope scope(0x3F);
    NiBSplineFloatInterpolator_140f7a330* clone = new NiBSplineFloatInterpolator_140f7a330();  // src: GUESS (medium)
    NiBSplineInterpolator_CopyMembers((char*)this, (char*)clone, kCloning);  // base-state copy via NiBSplineInterpolator::CopyMembers; src: GUESS (low)
    clone->field30 = *(uint32_t*)&this->floatValue;
    clone->field34 = this->floatCPHandle;
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_140f7a460  name: NiBSplineFloatInterpolator::LoadBinary  // src: FO4_PDB (NiBSplineFloatInterpolator::LoadBinary, vttail_end sim 0.71)
// sub_140f7a460: calls sub_140f97510, then two indirect writes via obj+0x298 accumulating into obj+8.
int NiBSplineFloatInterpolator::SaveBinary_140f7a460(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f7a460);
    this->NiBSplineInterpolator::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium) iStr is the stream's binary sink
    int count = 4;  // src: GUESS (medium) byte count passed by pointer to the write call
    int written = ((int (*)(char*, char*, int, int*, int))(binStream->_readFn))((char*)binStream, (char*)&this->floatValue, 4, &count, 1);  // src: GUESS (medium)
    count = 4;
    *(int*)&binStream->_absoluteCurrentPos += written;
    NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (medium) reloaded after the first write
    int writtenBytes = ((int (*)(char*, char*, int, int*, int))(binStream2->_readFn))((char*)binStream2, (char*)&this->floatCPHandle, 4, &count, 1);  // src: GUESS (medium)
    *(int*)&binStream2->_absoluteCurrentPos += writtenBytes;
    return writtenBytes;  // src: GUESS (low)
}

// sub_140f7a500  name: NiBSplineFloatInterpolator::RegisterStreamables  // src: FO4_PDB (NiBSplineFloatInterpolator::RegisterStreamables, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140f7a500: returns (byte result of sub_140f97620((NiBSplineInterpolator*)()) != 0)
bool NiBSplineFloatInterpolator::RegisterStreamables_140f7a500(NiStream* context /* src: GUESS (low) */) {
    SKD_FN(140f7a500);
    return (unsigned char)this->NiBSplineInterpolator::Update(context) != 0;
}

// sub_140f7a520  name: NiBSplineFloatInterpolator::SaveBinary  // src: LE_MAP (?SaveBinary@NiBSplineFloatInterpolator@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f7a520: calls sub_140f97690, then two vtable writes at a1+0x30/a1+0x34 accumulating into obj+8.
void NiBSplineFloatInterpolator::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f7a520);
    this->NiBSplineInterpolator::SaveBinary(kStream);
    NiBinaryStream* oStr = kStream->oStr;
    int size = 4;  // in/out byte count of the stream write // src: GUESS (low)
    // _writeFn lives at +0x18 of the stream; called directly, not through the vtable
    int written = ((int (*)(NiBinaryStream*, char*, int, int*, int))oStr->_writeFn)(oStr, (char*)&this->floatValue, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    oStr->_absoluteCurrentPos += written;
    // stream pointer reloaded after the call, as in the original
    NiBinaryStream* oStr2 = kStream->oStr;
    int result = ((int (*)(NiBinaryStream*, char*, int, int*, int))oStr2->_writeFn)(oStr2, (char*)&this->floatCPHandle, 4, &size, 1);  // src: GUESS (medium)
    oStr2->_absoluteCurrentPos += result;
    return;
}

// sub_140f7a5b0  name: NiBSplineFloatInterpolator::IsEqual  // src: FO4_PDB (NiBSplineFloatInterpolator::IsEqual, Diaphora partial match (Local affinity, ratio 0.778), agrees with candidate rank 1)
// sub_140f7a5b0: returns true if sub_140f97740 passes and objects match at +0x30 (float) and +0x34 (int).
bool NiBSplineFloatInterpolator::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f7a5b0);
    NiBSplineFloatInterpolator* other = (NiBSplineFloatInterpolator*)pkObject;
    if (!this->NiBSplineInterpolator::IsEqual(other))
        return false;
    // Compare the float value and CP handle of the other interpolator against ours.
    return other->floatValue == this->floatValue && (int)other->floatCPHandle == (int)this->floatCPHandle;
}

// sub_140f7a6c0  name: NiBSplineFloatInterpolator::NiBSplineFloatInterpolator  // src: LE_MAP (??0NiBSplineFloatInterpolator@@QAE@PAVNiBSplineData@@IPAVNiBSplineBasisData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 6.3)
// sub_140f7a6c0: NiBSplineFloatInterpolator-style ctor; base init, zero +0x30, set vptr, store int at +0x34, return this.
NiBSplineFloatInterpolator* NiBSplineFloatInterpolator::Construct_140f7a6c0(NiObject* pkData /* name src: FO4_PDB */, int kFloatCPHandle /* name src: FO4_PDB */, NiObject* pkBasisData /* name src: FO4_PDB */) {
    SKD_FN(140f7a6c0);
    this->Construct_140f97aa0(pkData, pkBasisData);  // src: GUESS (low)
    // +0x30 is floatValue in the header but is zeroed as an int here
    *(int*)&this->floatValue = 0;
    (*(void**)this) = NiBSplineFloatInterpolator_vftable;
    this->floatCPHandle = kFloatCPHandle;
    return this;  // src: GUESS (low)
}

// sub_140f7a700  name: NiBSplineFloatInterpolator::NiBSplineFloatInterpolator  // src: GUESS (confidence: high) (calls base ctor on self, stores float arg, sets vtable, sentinel 0xFFFF handle, returns this)
// sub_140f7a700: NiBSplineFloatInterpolator ctor(this, float) -> base ctor, set float +0x30, vtable, +0x34 = 0xFFFF; returns this
NiBSplineFloatInterpolator* NiBSplineFloatInterpolator::Construct_140f7a700(float kPoseValue /* name src: FO4_PDB */) {
    SKD_FN(140f7a700);
    this->Construct_140f97aa0(0, 0);
    this->floatValue = kPoseValue;
    (*(void**)this) = NiBSplineFloatInterpolator_vftable;
    this->floatCPHandle = 0xFFFF;  // sentinel: no control-point handle yet
    return this;
}

// sub_140f7a750  name: NiBSplineFloatInterpolator::Update  // src: LE_MAP (?Update@NiBSplineFloatInterpolator@@UAE_NMPAVNiObjectNET@@AAM@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiBSplineFloatInterpolator::Update5)
// sub_140f7a750: float-keyed slot lookup/update; conditionally calls sub_140f77110 then writes out-param.
// 2nd parameter is the normalised time in xmm1: (x - start) / (end - start), start/end at +0x18/+0x1c
// body: MUDCRAB (gamebryo/nianimation/NiBSplineFloatInterpolator_f7a750.cpp)
bool NiBSplineFloatInterpolator::Update(float x /* src: GUESS (medium) */, void* a3, unsigned* outBits /* src: GUESS (medium) */) {
    SKD_FN(140f7a750);
    if (x == this->lastTime) {
        *outBits = *(unsigned*)&this->floatValue;
        return true;
    }
    if (this->floatCPHandle != 0xFFFF) {
        float normalised = (x - this->startTime) / (this->endTime - this->startTime);
        NiBSplineData_GetValueDegree3(this->splineData, normalised, &this->floatValue, 1u, (void*)this->basisData, this->floatCPHandle);
    }
    *outBits = *(unsigned*)&this->floatValue;
    this->lastTime = x;
    return true;
}

// sub_140f7a890  name: NiBSplineFloatInterpolator::GetChannelPosed  // src: FNV_XBOX_PDB (vtable slot 0x3d of NiBSplineFloatInterpolator, by order between named slots)
// sub_140f7a890: if channelIndex==0, returns (vfunc[0x1d0](this,0)==0); else false.
bool NiBSplineFloatInterpolator::GetChannelPosed(short channelIndex /* src: GUESS (medium) */) {
    SKD_FN(140f7a890);
    bool result = false;
    if (!channelIndex)
        return ((int (*)(void*, int))(*(const NiBSplineFloatInterpolator_vtbl**)this)->GetControlPointCount)(this, 0) == 0;
    return result;
}

// sub_140f7a9b0  name: NiBSplineFloatInterpolator::~NiBSplineFloatInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiBSplineFloatInterpolator, by order between named slots)
// sub_140f7a9b0: scalar deleting destructor (base dtor, conditional free of 0x38-byte object, return this)
NiBSplineFloatInterpolator* NiBSplineFloatInterpolator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f7a9b0);
    this->NiBSplineInterpolator::Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140f7a870  name: NiBSplineFloatInterpolator::GetDegree  // src: FO4_PDB (?GetDegree@NiBSplineFloatInterpolator@@UEBAIG@Z, matching code)
// sub_140f7a870: the degree of the B-spline of a channel: 3 (cubic) for channel 0, which is the only one.
// Virtual (slot 60 of NiBSplineFloatInterpolator and NiBSplineCompFloatInterpolator); reached only through the vtable, from the B-spline animation code.
unsigned int NiBSplineFloatInterpolator::GetDegree_140f7a870(unsigned short channel) {
    SKD_FN(140f7a870);
    return channel == 0 ? kCubic : 0;
}

// sub_140f7a8f0  name: NiBSplineFloatInterpolator::Create  // src: GUESS (confidence: medium) (factory under tag 0x3f allocates 0x38 bytes, runs base ctor, sets +0x30/+0x34 defaults)
// sub_140f7a8f0: NiBSplineFloatInterpolator factory: under alloc-tag scope 0x3f allocate 0x38 bytes, run base ctor(0,0), set +0x30=0, +0x34=0xffff; returns object or null.
// static
void* NiBSplineFloatInterpolator::Create() {
    SKD_FN(140f7a8f0);
    TagScope_140f7a8f0 g(0x3f);
    return new Obj;
}
