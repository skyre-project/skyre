// NiBSplineCompFloatInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineCompFloatInterpolator.h
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiBSplineFloatInterpolator.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiStream.h"
#include "types/NiBSplineCompFloatInterpolator.h"
#include <windows.h>
#include "types/NiBinaryStream.h"
#include "types/NiObject.h"
#include "types/NiBSplineInterpolator.h"
#include "skd_ints.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a57da0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned int NiBSplineFloatInterpolator_CopyMembers(char* self, char* pkDest, char* kCloning);  // 140f7a420
extern "C" NiBSplineFloatInterpolator* NiBSplineFloatInterpolator_ctor_7a6c0(void* self, void* pkData, int kFloatCPHandle, void* pkBasisData);  // 140f7a6c0
namespace {
// Saves the allocation tag and restores it on scope exit.
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

// 0x40-byte interpolator layout; matches NiBSplineCompFloatInterpolator through offset 0x3C.
struct Interpolator40 {
    void* vftable;
    char pad[0x30];
    uint32_t f38;
    uint32_t f3c;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Interpolator40() {
        NiBSplineFloatInterpolator_ctor_7a6c0(this, nullptr, 0xFFFF, nullptr);
        vftable = vtbl_141a57da0;
        f38 = 0x7F7FFFFFu;  // bit pattern of FLT_MAX
        f3c = 0x7F7FFFFFu;  // bit pattern of FLT_MAX
    }
};
}
extern "C" unsigned char NiBSplineFloatInterpolator_RegisterStreamables(NiBSplineFloatInterpolator*, void*);  // 140f7a500
extern "C" char DAT_141a57da0[];
extern "C" void NiBSplineData_GetCompactedValueDegree3(void*, float, void*, int, void*, int, float, float);  // 140f77460
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768
struct TagScope_140f78e50 {
    unsigned old;
    explicit TagScope_140f78e50(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140f78e50() { core1_tlsAllocTag = old; }
};
}

// sub_140f78bd0  name: NiBSplineCompFloatInterpolator::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a57da0 (RTTI NiBSplineCompFloatInterpolator) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiBSplineCompFloatInterpolator::CreateClone
NiObject* NiBSplineCompFloatInterpolator::CreateClone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f78bd0);
    NiCloningProcess* cloningProcess = (NiCloningProcess*)kCloning;
    NiBSplineCompFloatInterpolator* self = this;
    TagScope scope(0x3F);  // src: GUESS (medium)
    Interpolator40* clone = new Interpolator40();  // src: GUESS (medium)
    NiBSplineFloatInterpolator_CopyMembers((char*)self, (char*)clone, (char*)cloningProcess);
    clone->f38 = *(uint32_t*)&self->compactOffset;
    clone->f3c = *(uint32_t*)&self->compactRange;
    return (NiObject*)(clone);
}

// sub_140f78d00  name: NiBSplineCompFloatInterpolator::LoadBinary  // src: FO4_PDB (NiBSplineCompFloatInterpolator::LoadBinary, vttail_end sim 0.89)
// Calls sub_140f7a460, then dispatches through obj->fn(+0x10) on a2->[0x298] and accumulates the result into obj+8.
int NiBSplineCompFloatInterpolator::SaveBinary_140f78d00(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f78d00);
    this->SaveBinary_140f7a460(stream);
    // iStr (+0x298) is the binary stream whose function slot at +0x10 is called
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    int version = 4;  // src: GUESS (low)
    int written = (((int (*)(char*, char*, unsigned int, int*, int))binStream->_readFn))((char*)binStream, (char*)&this->compactOffset, 8, &version, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += written;
    return written;  // src: GUESS (low)
}

// sub_140f78d70  name: NiBSplineCompFloatInterpolator::RegisterStreamables  // src: FO4_PDB (NiBSplineCompFloatInterpolator::RegisterStreamables, Diaphora partial match (Local affinity, ratio 0.835), agrees with candidate rank 1)
// sub_140f78d70: returns (sub_140f7a500((NiBSplineFloatInterpolator*)a1, a2) != 0) as a bool.
bool NiBSplineCompFloatInterpolator::ResolveSplineChannel(NiStream* value /* src: GUESS (low) (forwarded unchanged to sub_140f7a500) */) {
    SKD_FN(140f78d70);
    return (unsigned char)NiBSplineFloatInterpolator_RegisterStreamables(this, value) != 0;
}

// sub_140f78d90  name: NiBSplineCompFloatInterpolator::SaveBinary  // src: LE_MAP (?SaveBinary@NiBSplineCompFloatInterpolator@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f78d90: calls sub_140f7a520, then virtual +0x18 on a2->[0x2A0] with (a1+0x38, 8, &4, 1) and accumulates the result into that object's [+8].
void NiBSplineCompFloatInterpolator::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f78d90);
    this->NiBSplineFloatInterpolator::SaveBinary(kStream);
    NiBinaryStream* oStream = kStream->oStr;  // src: GUESS (medium) stream's oStr at +0x2A0
    int argValue = 4;  // src: GUESS (low) passed by pointer as the 3rd argument
    int count = ((int (*)(void*, void*, unsigned int, int*, int))oStream->_writeFn)(oStream, &this->compactOffset, 8, &argValue, 1);  // src: GUESS (low)
    oStream->_absoluteCurrentPos += count;
    return;  // src: GUESS (low)
}

// sub_140f78df0  name: NiBSplineCompFloatInterpolator::IsEqual  // src: FO4_PDB (NiBSplineCompFloatInterpolator::IsEqual, Diaphora partial match (Local affinity, ratio 0.891), agrees with candidate rank 1)
// sub_140f78df0: calls sub_140f7a5b0, then checks two consecutive floats at a2+0x38 match those at a1+0x38.
bool NiBSplineCompFloatInterpolator::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f78df0);
    NiBSplineCompFloatInterpolator* other = (NiBSplineCompFloatInterpolator*)pkObject;
    unsigned int i;  // src: GUESS (medium) loop counter, stops after 2 floats
    float* otherFloat;  // src: GUESS (medium) walks other->compactOffset onward
    s64 selfMinusOther;  // src: GUESS (low) byte delta from other to this
    if (this->NiBSplineFloatInterpolator::IsEqual(other)) {
        i = 0;
        otherFloat = &other->compactOffset;
        selfMinusOther = (char*)this - (char*)other;
        while (*otherFloat == *(float*)((char*)otherFloat + selfMinusOther)) {
            ++i;
            ++otherFloat;
            if (i >= 2)
                return 1;
        }
    }
    return 0;
}

// sub_140f78f20  name: NiBSplineCompFloatInterpolator::NiBSplineCompFloatInterpolator  // src: FO4_PDB (NiBSplineCompFloatInterpolator::NiBSplineCompFloatInterpolator, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.752), agrees with candidate rank 1)
// sub_140f78f20: NiBSplineCompFloatInterpolator ctor (base ctor, vptr, two FLT_MAX fields at +0x38/+0x3c)
NiBSplineCompFloatInterpolator* NiBSplineCompFloatInterpolator::Construct_140f78f20(NiObject* pkData /* name src: FO4_PDB */, int kFloatCPHandle /* name src: FO4_PDB */, NiObject* pkBasisData /* name src: FO4_PDB */) {
    SKD_FN(140f78f20);
    this->Construct_140f7a6c0(pkData, kFloatCPHandle, pkBasisData);
    (*(const NiBSplineCompFloatInterpolator_vtbl**)this) = (const NiBSplineCompFloatInterpolator_vtbl*)NiBSplineCompFloatInterpolator_vftable;
    // FLT_MAX bit pattern stored as raw dword, not as a float value
    *(unsigned*)&this->compactOffset = 0x7F7FFFFF;
    *(unsigned*)&this->compactRange = 0x7F7FFFFF;
    return this;
}

// sub_140f78f60  name: NiBSplineCompFloatInterpolator::NiBSplineCompFloatInterpolator  // src: FO4_PDB (order: between 140f78f20 and 140f791a0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 47, here 47)
// NiBSplineCompFloatInterpolator ctor: base ctor, vptr store, two FLT_MAX fields at +0x38/+0x3C, returns this.
NiBSplineCompFloatInterpolator* NiBSplineCompFloatInterpolator::Construct_140f78f60(float baseArg /* src: GUESS (low) */) {
    SKD_FN(140f78f60);
    this->Construct_140f7a700(baseArg);
    *(void**)this = NiBSplineCompFloatInterpolator_vftable;
    // 0x7F7FFFFF is FLT_MAX stored as raw bits
    *(unsigned int*)&this->compactOffset = 0x7F7FFFFFu;
    *(unsigned int*)&this->compactRange = 0x7F7FFFFFu;
    return this;
}

// sub_140f78fa0  name: NiBSplineCompFloatInterpolator::Update  // src: LE_MAP (?Update@NiBSplineCompFloatInterpolator@@UAE_NMPAVNiObjectNET@@AAM@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiBSplineCompFloatInterpolator::Update5)
// sub_140f78fa0: float-keyed lookup/update on a record; calls sub_140f77460 when the key differs and the index is valid.
// body: MUDCRAB (gamebryo/nianimation/NiBSplineCompFloatInterpolator_f78fa0.cpp)
bool NiBSplineCompFloatInterpolator::Update(float time /* src: GUESS (high) */, void* unkArg3 /* src: GUESS (low) */, int* outValue /* src: GUESS (medium) */) {
    SKD_FN(140f78fa0);
    // Same key as last call: reuse the cached value and skip the update.
    if (time == this->lastTime) {
        *outValue = *(int*)&this->floatValue;
        return true;
    }
    int handle = this->floatCPHandle;  // src: GUESS (medium)
    if (handle != 0xFFFF) {
        float normalizedTime = (time - this->startTime) / (this->endTime - this->startTime);  // src: GUESS (medium)
        NiBSplineData_GetCompactedValueDegree3(this->splineData, normalizedTime, &this->floatValue, 1, (void*)this->basisData, handle,
                                               this->compactOffset, this->compactRange);
    }
    *outValue = *(int*)&this->floatValue;
    this->lastTime = time;
    return true;
}

// sub_140f791a0  name: NiBSplineCompFloatInterpolator::~NiBSplineCompFloatInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiBSplineCompFloatInterpolator, by order between named slots)
// sub_140f791a0: scalar deleting-dtor thunk; base cleanup, optional free (size 0x40), returns this
NiBSplineCompFloatInterpolator* NiBSplineCompFloatInterpolator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f791a0);
    this->NiBSplineInterpolator::Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_140f78e50  name: NiBSplineCompFloatInterpolator::CreateObject  // src: FO4_PDB (NiBSplineCompFloatInterpolator::CreateObject, grow rv6 G3)
// sub_140f78e50: allocate and init NiBSplineCompFloatInterpolator (0x40 bytes), tag-scoped; returns null on alloc failure.
// static
NiBSplineCompFloatInterpolator* NiBSplineCompFloatInterpolator::CreateObject() {
    SKD_FN(140f78e50);
    TagScope_140f78e50 tag(0x3F);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiBSplineCompFloatInterpolator* p = (NiBSplineCompFloatInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
    if (p) {
        ((void (*)(NiBSplineFloatInterpolator* p, void*, unsigned b, void*, unsigned long long d))NiBSplineFloatInterpolator_ctor_7a6c0)(p, 0, 0xFFFF, 0, 0xFFFFFFFFFFFFFFFEULL);
        // vtable pointer store
        (*(const NiBSplineCompFloatInterpolator_vtbl**)(p)) = (const NiBSplineCompFloatInterpolator_vtbl*)NiBSplineCompFloatInterpolator_vftable;
        // 0x7F7FFFFF is FLT_MAX stored as raw bits
        *(uint32_t*)&p->compactOffset = 0x7F7FFFFF;
        *(uint32_t*)&p->compactRange = 0x7F7FFFFF;
        return p;
    }
    return nullptr;
}
