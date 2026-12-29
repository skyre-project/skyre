// NiBSplineCompColorInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineCompColorInterpolator.h
#include "types/MemoryManager.h"
#include "types/NiBSplineColorInterpolator.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiBSplineCompColorInterpolator.h"
#include "types/NiObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiBSplineInterpolator.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a57b10[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned int NiBSplineColorInterpolator_CopyMembers(void* self, void* dst, void* a3);  // 140f77f10
extern "C" NiBSplineColorInterpolator* NiBSplineColorInterpolator_ctor_781a0(void* self, void* a2, int a3, void* a4);  // 140f781a0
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

struct Interpolator50 {
    void* vftable;
    char pad[0x40];
    uint32_t f48;
    uint32_t f4c;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Interpolator50() {
        NiBSplineColorInterpolator_ctor_781a0(this, nullptr, 0xFFFF, nullptr);
        vftable = vtbl_141a57b10;
        f48 = 0x7F7FFFFFu;
        f4c = 0x7F7FFFFFu;
    }
};
}
extern "C" char NiBSplineColorInterpolator_RegisterStreamables(NiBSplineColorInterpolator*, void*);  // 140f77fd0
extern "C" char DAT_141a57b10[];
extern "C" void NiBSplineData_GetCompactedValueDegree3(void* a, float u, void* c, unsigned d, void* e, int f, float g, float h);  // 140f77460
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
// 140cde250
namespace {
// Saves the TLS tag field at +0x768 and restores it on scope exit.
struct TagScope_140f787d0 {
    char* base;
    unsigned old;
    TagScope_140f787d0(char* b) : base(b) {
        old = *(unsigned*)(b + 0x768);
        *(unsigned*)(b + 0x768) = 0x3F;
    }
    ~TagScope_140f787d0() { *(unsigned*)(base + 0x768) = old; }
};
}
namespace {
struct TagScope_140f78a70 {
    char* p;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_140f78a70(char* t) : p(t), old(*(unsigned*)(t + 0x768)) { *(unsigned*)(t + 0x768) = 0x3F; }
    ~TagScope_140f78a70() { *(unsigned*)(p + 0x768) = old; }
};
}

// sub_140f78550  name: NiBSplineCompColorInterpolator::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a57b10 (RTTI NiBSplineCompColorInterpolator) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiBSplineCompColorInterpolator::CreateClone
NiObject* NiBSplineCompColorInterpolator::CreateClone(void* cloningProcess /* src: GUESS (medium) */) {
    SKD_FN(140f78550);
    NiBSplineCompColorInterpolator* self = this;
    TagScope scope(0x3F);  // src: GUESS (medium) -- RAII restore of the TLS alloc tag
    Interpolator50* clone = new Interpolator50();  // src: GUESS (high) -- the new copy returned to the caller
    NiBSplineColorInterpolator_CopyMembers(self, clone, cloningProcess);
    clone->f48 = *(uint32_t*)&self->compactOffset;
    clone->f4c = *(uint32_t*)&self->compactRange;
    return (NiObject*)(clone);
}

// sub_140f78680  name: NiBSplineCompColorInterpolator::LoadBinary  // src: FO4_PDB (NiBSplineCompColorInterpolator::LoadBinary, vttail_end sim 0.89)
void NiBSplineCompColorInterpolator::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f78680);
    this->NiBSplineColorInterpolator::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    int elemSize /* src: GUESS (low) */ = 4;
    int readResult /* src: GUESS (low) */ = ((int (*)(void*, char*, unsigned int, int*, int))binStream->_readFn)(
        binStream, (char*)&this->compactOffset, 8, &elemSize, 1);
    *(int*)&binStream->_absoluteCurrentPos += readResult;
    return;  // src: GUESS (low)
}

// sub_140f786f0  name: NiBSplineCompColorInterpolator::RegisterStreamables  // src: FO4_PDB (NiBSplineCompColorInterpolator::RegisterStreamables, Diaphora partial match (Local affinity, ratio 0.835), agrees with candidate rank 1)
// sub_140f786f0: returns (sub_140f77fd0((NiBSplineColorInterpolator*)()) != 0) as bool.
bool NiBSplineCompColorInterpolator::IsChannelValid(NiStream* extra /* src: GUESS (low) */) {
    SKD_FN(140f786f0);
    return NiBSplineColorInterpolator_RegisterStreamables(this, extra) != 0;
}

// sub_140f78710  name: NiBSplineCompColorInterpolator::SaveBinary  // src: LE_MAP (?SaveBinary@NiBSplineCompColorInterpolator@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f78710: calls sub_140f77ff0, then vtbl[+0x18] on a2->[+0x2a0] with (a1+0x48, 8, &4, 1); adds result to its +8 field.
void NiBSplineCompColorInterpolator::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f78710);
    this->LoadBinary_140f77ff0(stream);
    // oStr is the output binary stream; its vtable slot 3 performs the write
    NiBinaryStream* oStream = stream->oStr;  // src: GUESS (medium)
    int size = 4;  // src: GUESS (low)
    int delta = ((int (*)(void*, void*, unsigned, int*, int))oStream->_writeFn)(  // src: GUESS (low)
        oStream, &this->compactOffset, 8, &size, 1);
    *(int*)&oStream->_absoluteCurrentPos += delta;
    return;  // src: GUESS (low)
}

// sub_140f78770  name: NiBSplineCompColorInterpolator::IsEqual  // src: FO4_PDB (NiBSplineCompColorInterpolator::IsEqual, Diaphora partial match (Local affinity, ratio 0.891), agrees with candidate rank 1)
// sub_140f78770: if sub_140f78060((NiBSplineColorInterpolator*)a1, a2), returns whether the two floats at a2+0x48/+0x4c equal those at a1 (same offsets); else 0.
bool NiBSplineCompColorInterpolator::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140f78770);
    NiBSplineCompColorInterpolator* other = (NiBSplineCompColorInterpolator*)other__p;
    // Base-class compare first; then the two floats at +0x48/+0x4C.
    if (this->NiBSplineColorInterpolator::IsEqual(other)) {
        unsigned int matched = 0;  // src: GUESS (medium)
        float* cur = &other->compactOffset;  // src: GUESS (medium)
        s64 delta = ((char*)this) - (char*)other;  // src: GUESS (medium)
        while (*cur == *(float*)((char*)cur + delta)) {
            ++matched;
            ++cur;
            if (matched >= 2)
                return 1;
        }
    }
    return 0;
}

// sub_140f788a0  name: NiBSplineCompColorInterpolator::NiBSplineCompColorInterpolator  // src: FO4_PDB (NiBSplineCompColorInterpolator::NiBSplineCompColorInterpolator, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
NiBSplineCompColorInterpolator* NiBSplineCompColorInterpolator::Construct_140f788a0(NiObject* initArg2 /* src: GUESS (low) */, int initArg3 /* src: GUESS (low) */, NiObject* initArg4 /* src: GUESS (low) */) {
    SKD_FN(140f788a0);
    this->Construct_140f781a0(initArg2, initArg3, initArg4);
    (*(const NiBSplineCompColorInterpolator_vtbl**)this) = (const NiBSplineCompColorInterpolator_vtbl*)NiBSplineCompColorInterpolator_vftable;
    // FLT_MAX bit patterns written as raw dwords
    *(unsigned*)&this->compactOffset = 0x7F7FFFFF;
    *(unsigned*)&this->compactRange = 0x7F7FFFFF;
    return this;
}

// sub_140f788e0  name: NiBSplineCompColorInterpolator::NiBSplineCompColorInterpolator  // src: FO4_PDB (NiBSplineCompColorInterpolator::NiBSplineCompColorInterpolator, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.752), agrees with candidate rank 1)
// NiBSplineCompColorInterpolator ctor: base ctor, vptr, two FLT_MAX floats at +0x48/+0x4C; returns this.
NiBSplineCompColorInterpolator* NiBSplineCompColorInterpolator::Construct_140f788e0(void* kPoseValue /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140f788e0);
    this->Construct_140f781f0(kPoseValue);
    (*(void**)this) = NiBSplineCompColorInterpolator_vftable;
    // FLT_MAX bit pattern is stored as an integer, so the write goes through an unsigned*.
    *(unsigned*)&this->compactOffset = 0x7F7FFFFF;
    *(unsigned*)&this->compactRange = 0x7F7FFFFF;
    return this;
}

// sub_140f78920  name: NiBSplineCompColorInterpolator::Update  // src: LE_MAP (?Update@NiBSplineCompColorInterpolator@@UAE_NMPAVNiObjectNET@@AAVNiColorA@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiBSplineCompColorInterpolator::Update2)
// sub_140f78920: cached float-keyed lookup; copies 16-byte value at +0x30 to out, recomputing via sub_140f77460 when the key differs.
char NiBSplineCompColorInterpolator::Update(float t /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, float* outValue /* src: GUESS (medium) */) {
    SKD_FN(140f78920);
    if (t == this->lastTime) {
        _mm_storeu_ps(outValue, _mm_loadu_ps(&this->colorAValueR));
        return 1;
    }
    int key = this->colorACPHandle;  // src: GUESS (medium)
    if (key != 0xFFFF) {
        // cache slot is recomputed only when the key is valid
        __declspec(align(16)) float recomputed[4];  // src: GUESS (medium)
        NiBSplineData_GetCompactedValueDegree3(this->splineData, (t - this->startTime) / (this->endTime - this->startTime), recomputed, 4u,
                                               this->basisData, key,
                                               this->compactOffset, this->compactRange);
        _mm_storeu_ps(&this->colorAValueR, _mm_load_ps(recomputed));
    }
    _mm_storeu_ps(outValue, _mm_loadu_ps(&this->colorAValueR));
    this->lastTime = t;
    return 1;
}

// sub_140f78b30  name: NiBSplineCompColorInterpolator::~NiBSplineCompColorInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiBSplineCompColorInterpolator, by order between named slots)
NiBSplineCompColorInterpolator* NiBSplineCompColorInterpolator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f78b30);
    this->NiBSplineInterpolator::Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140f787d0  name: NiBSplineCompColorInterpolator::CreateObject  // src: FO4_PDB (NiBSplineCompColorInterpolator::CreateObject, grow rv6 G3)
// Allocates and initializes an NiBSplineCompColorInterpolator (0x50 bytes) under a TLS tag scope; returns null on failure.
// static
NiBSplineCompColorInterpolator* NiBSplineCompColorInterpolator::CreateObject_140f787d0() {
    SKD_FN(140f787d0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    TagScope_140f787d0 g((char*)tls);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiBSplineCompColorInterpolator* alloc = (NiBSplineCompColorInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    NiBSplineCompColorInterpolator* interp = alloc;  // src: GUESS (medium)
    if (interp) {
        interp->Construct_140f781a0(0, 0xFFFF, 0);  // src: GUESS (low)
        (*(void**)interp) = NiBSplineCompColorInterpolator_vftable;
        // FLT_MAX bit pattern written to the two float fields (compactOffset, compactRange)
        *(unsigned int*)&interp->compactOffset = 0x7F7FFFFF;
        *(unsigned int*)&interp->compactRange = 0x7F7FFFFF;
        return interp;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_140f78a70  name: NiBSplineCompColorInterpolator::Create  // src: GUESS (confidence: medium) (allocates and constructs the class)
// Allocates and constructs NiBSplineCompColorInterpolator under a TLS tag scope (0x768 = 0x3F); returns it or null.
// static
NiBSplineCompColorInterpolator* NiBSplineCompColorInterpolator::Create() {
    SKD_FN(140f78a70);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[(*(unsigned*)&g_tls_index)];  // src: GUESS (medium)
    TagScope_140f78a70 ts((char*)tls);  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiBSplineCompColorInterpolator* mem = (NiBSplineCompColorInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    NiBSplineCompColorInterpolator* obj = mem;  // src: GUESS (medium)
    if (mem) {
        mem->Construct_140f781a0(0, 0xFFFF, 0);
        (*(void**)obj) = NiBSplineCompColorInterpolator_vftable;
        // 0x7F7FFFFF is FLT_MAX bit pattern, written to the two float fields compactOffset/compactRange
        *(unsigned*)&obj->compactOffset = 0x7F7FFFFF;
        *(unsigned*)&obj->compactRange = 0x7F7FFFFF;
    } else {
        obj = nullptr;
    }
    return obj;  // src: GUESS (low)
}
