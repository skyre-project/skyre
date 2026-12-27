// NiPSysColorModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysColorModifier.h
#include "types/NiColorData.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiPSysModifier.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiStream.h"
#include "types/NiPSysColorModifier.h"
#include "types/NiObject.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a62638[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(void** self);  // 140fa12b0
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

struct NiPSysColorModifier_140faa1a0 {
    void* vftable;
    char pad08[0x28];
    uint64_t f30;
    uint64_t f38;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiPSysColorModifier_140faa1a0() {
        NiPSysModifier_ctor_a12b0(&vftable);
        vftable = vtbl_141a62638;
        f30 = 0;
        f38 = 0;
    }
};
}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_141a62638[];
namespace {
struct Tmp {
    char* v;
    ~Tmp() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifier;
#define F(T, o) (*(T*)(d + (o)))
namespace {
struct TagScope_140faa420 {
    unsigned old;
    TagScope_140faa420(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140faa420() { core1_tlsAllocTag = old; }
};
struct Obj {
    char d[0x40];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        ((NiPSysModifier * (*)(NiPSysModifier*)) NiPSysModifier_ctor_a12b0)((NiPSysModifier*)this);
        F(void*, 0) = vtbl_141a62638;
        // +0x30/+0x38 are NiPSysColorModifier::unk30/unk38; cleared as 8-byte integer stores
        F(unsigned long long, 0x30) = 0;
        F(unsigned long long, 0x38) = 0;
    }
};
}

// sub_140faa1a0  name: NiPSysColorModifier::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a62638 (RTTI NiPSysColorModifier) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiPSysColorModifier::CreateClone
NiObject* NiPSysColorModifier::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(140faa1a0);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    NiPSysModifier* self = this;
    TagScope scope(0x42);  // src: GUESS (low)  -- saves/restores the TLS alloc tag around the clone
    NiPSysColorModifier* dst = (NiPSysColorModifier*)(new NiPSysColorModifier_140faa1a0());  // src: GUESS (medium)
    self->CopyMembers(dst, cloning);
    dst->SetColorData((volatile long*)this->colorData);
    return dst;
}

// sub_140faa2d0  name: NiPSysColorModifier::LoadBinary  // src: FO4_PDB (NiPSysColorModifier::LoadBinary, vttail_end sim 1.00)
// sub_140faa2d0: calls sub_140fa0f40((NiPSysModifier*)a1, a2), then tail-jumps to sub_140ee50f0(a2).
void NiPSysColorModifier::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140faa2d0);
    this->NiPSysModifier::LoadBinary(stream);
    NiStream_ReadLinkID((char*)stream);
}

// sub_140faa300  name: NiPSysColorModifier::LinkObject  // src: LE_MAP (?LinkObject@NiPSysColorModifier@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140faa300: forwards (a1,a2) to sub_140fa1010, then tail-calls sub_140faa820(a1, sub_140ee5390(a2)).
void NiPSysColorModifier::LinkObject(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140faa300);
    // Base-class link first, then the color-specific step.
    this->NiPSysModifier::LinkObject(stream);
    void* streamData = NiStream_GetObjectFromLinkID(stream);  // src: GUESS (low)
    return (void)(this->SetColorData((volatile long*)streamData));
}

// sub_140faa340  name: NiPSysColorModifier::RegisterStreamables  // src: FO4_PDB (order: between 140faa300 and 140faa390; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 70, here 70)
// sub_140faa340: if sub_140fa1040((NiPSysModifier*)a1, a2) succeeds, forward a2 to this->+0x30 vfunc[0x1A] (if set) and return 1; else return 0.
char NiPSysColorModifier::RegisterStreamables_140faa340(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140faa340);
    char registered = this->NiPSysModifier::RegisterStreamables(stream);  // src: GUESS (medium)
    if (registered) {
        // Forward the stream to the object at +0x30 when one is set.
        NiColorData* /* src: FO4_PDB */ handler = this->colorData;  // src: GUESS (low)
        if (handler)
            handler->RegisterStreamables(stream);
        return 1;
    }
    return registered;  // src: GUESS (low)
}

// sub_140faa390  name: NiPSysColorModifier::SaveBinary  // src: FO4_PDB (NiPSysColorModifier::SaveBinary, obj order: same position between paired neighbours, sim 0.92)
// Forwards to sub_140fa1090, then tail-calls vtable slot 0x60 of a2 with a1->[0x30].
void NiPSysColorModifier::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140faa390);
    this->NiPSysModifier::SaveBinary(stream);
    // Cast kept: slot 0x0C (SaveLinkID) returns void, but this function returns the call's result.
    return (void)(stream->SaveLinkID(this->colorData));
}

// sub_140faa3d0  name: NiPSysColorModifier::IsEqual  // src: LE_MAP (?IsEqual@NiPSysColorModifier@@UAE_NPAVNiObject@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// sub_140faa3d0: if sub_140fa1140((NiPSysModifier*)a1, a2) and a1->+0x30 vcall[0xE0](a1->+0x30, a2->+0x30) then true else false
bool NiPSysColorModifier::IsEqual(NiObject* rhs__p /* src: GUESS (medium) */) {
    SKD_FN(140faa3d0);
    NiPSysColorModifier* rhs = (NiPSysColorModifier*)rhs__p;
    // base-class IsEqual must pass before the color objects are compared
    if (!this->NiPSysModifier::IsEqual(rhs))
        return false;
    NiColorData* selfColor = this->colorData;  // src: GUESS (medium)
    NiColorData* otherColor = rhs->colorData;  // src: GUESS (medium)
    if (!selfColor->IsEqual(otherColor))
        return false;
    return true;
}

// sub_140faa4e0  name: NiPSysColorModifier::NiPSysColorModifier  // src: FO4_PDB (order: between 140faa3d0 and 140faa560; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 185, here 115)
// sub_140faa4e0: construct NiPSysColorModifier-derived object from name string; sets vtable, zeroes +0x30/+0x38, calls sub_140faa820.
NiPSysColorModifier* NiPSysColorModifier::Construct_140faa4e0(const char* name /* src: GUESS (high) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(140faa4e0);
    char** fixedName;  // src: GUESS (medium)
    {
        Tmp t;
        fixedName = BSFixedString_ctor_b0f90((char**)&t, name);
        this->Construct_140fa12f0(fixedName, 0xbb8);
    }
    (*(void**)this) = NiPSysColorModifier_vftable;
    this->colorData = nullptr;
    *(long long*)&this->loKeyTime = 0;  // zeroes unk38 and unk3C together
    this->SetColorData((volatile long*)extra);
    return this;
}

// sub_140faa6b0  name: NiPSysColorModifier::NiPSysColorModifier  // src: FO4_PDB (NiPSysColorModifier::NiPSysColorModifier, exact hash of the masked bytes, unique on both sides)
// sub_140faa6b0: NiPSysColorModifier ctor - base ctor, set vftable, zero +0x30/+0x38, return this
NiPSysColorModifier* NiPSysColorModifier::Construct_140faa6b0() {
    SKD_FN(140faa6b0);
    this->Construct_140fa12b0();
    *((void**)this) = NiPSysColorModifier_vftable;
    ((void**)this)[6] = 0;
    ((void**)this)[7] = 0;
    return this;
}

// sub_140faa7a0  name: NiPSysColorModifier::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysColorModifier@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiPSysColorModifier::~NiPSysColorModifier (src: FNV_XBOX_PDB))
NiPSysColorModifier* NiPSysColorModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140faa7a0);
    NiColorData* obj = this->colorData;  // src: GUESS (low) (refcounted object at +0x30, released here)
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
    this->Destruct();
    // flags bit 0 set: also free the 0x40-byte block (deleting destructor path)
    if (flags & 1)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_140faa420  name: NiPSysColorModifier::CreateObject  // src: FO4_PDB (order: between 140faa3d0 and 140faa560; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 167, here 175)
// sub_140faa420: cloned from sub_140faa6f0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140faa420: NiPSysColorModifier factory: under alloc-tag scope 0x42 allocate 0x40 bytes, run base ctor, zero +0x30/+0x38; returns object or null.
// static
void* NiPSysColorModifier::CreateObject() {
    SKD_FN(140faa420);
    TagScope_140faa420 g(0x42);
    return new Obj;
}
