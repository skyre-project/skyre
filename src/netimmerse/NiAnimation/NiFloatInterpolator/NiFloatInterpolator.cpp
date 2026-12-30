// NiFloatInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatInterpolator.h
#include "module_tls.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiKeyBasedInterpolator.h"
#include "types/NiFloatInterpolator.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiObject.h"
#include "types/NiBinaryStream.h"
#include "types/NiFloatData.h"
#include "types/NiStream.h"
#include "types/NiObjectNET.h"
#include <stdint.h>
#include "types/BSGeometry.h"
#include "types/NiInterpolator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f619a0_interp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f619a0_interp {
    unsigned char _pad_0[0x20];
    void* ref;                        // 20  src: GUESS (medium)
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140f619a0_interp) == 0x30, "Struct_140f619a0_interp layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141a53598[];
extern "C" float DAT_141a5590c;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiKeyBasedInterpolator_CopyMembers(char* self, void* dst, void* a2);  // 140f6e5a0
namespace {
struct TagScope {
    char* p;  // src: GUESS (low) TLS thread-data block
    unsigned old;  // src: GUESS (low) saved tag value
    TagScope() : p(((char**)__readgsqword(0x58))[g_tls_index]), old(((ModuleTls*)p)->memContext) {
        ((ModuleTls*)p)->memContext = 0x3F;
    }
    ~TagScope() { ((ModuleTls*)p)->memContext = old; }
};
}
extern "C" void NiKeyBasedInterpolator_LoadBinary();  // 140f6e5b0
extern "C" NiObject* NiStream_ResolveLinkID(NiStream*);  // 140ee5310
extern "C" void NiKeyBasedInterpolator_RegisterStreamables();  // 140f6e5d0
extern "C" void NiKeyBasedInterpolator_SaveBinary();  // 140f6e5e0
extern "C" void NiKeyBasedInterpolator_IsEqual();  // 140f6e5f0
extern "C" float NiFloatKey_GenInterp(float a1, char* a2, int a3, unsigned int a4, int* a5, unsigned char a6);  // 140f6ecb0
extern "C" BSGeometry* NiInterpolator_GetSequenceInterpolator(NiInterpolator* a1);  // 140f6cd10
extern "C" void NiFloatData_GetSequenceData(NiFloatData* p, float a2, float a3, volatile long** out);  // 140f60e40
namespace {
struct OutRef {
    volatile long* p;
    ~OutRef() {
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1) {
            void* o = (void*)p;  // src: GUESS (low)
            ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
extern "C" void NiKeyBasedInterpolator_dtor_6e600(void** a);  // 140f6e600
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct NiKeyBasedInterpolator;
// Opaque_140f612d0_cloning: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f612d0_cloning;
struct MemoryManager;
struct NiKeyBasedInterpolator_140f61a70;
extern "C" NiKeyBasedInterpolator_140f61a70* NiKeyBasedInterpolator_ctor(NiKeyBasedInterpolator_140f61a70* self);
extern "C" char vtbl_141a53598[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope_140f61a70 {
    unsigned old;
    TagScope_140f61a70(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140f61a70() { core1_tlsAllocTag = old; }
};
// Mirrors NiFloatInterpolator (0x30 bytes); fields named per types/NiFloatInterpolator.h.
struct Obj {
    void* __vftable;  // src: GUESS (low)
    char pad[0x10];
    float floatValue;  // src: GUESS (low)
    NiFloatData* floatData;  // src: GUESS (low)
    uint32_t lastIndex;  // src: GUESS (low)
    uint32_t pad2C;  // src: GUESS (low)
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        NiKeyBasedInterpolator_ctor((NiKeyBasedInterpolator_140f61a70*)this);
        __vftable = vtbl_141a53598;
        floatValue = (*(const float*)&kFloat_NegMax_copy5);
        floatData = 0;
        lastIndex = 0;
    }
};
}

// sub_140f611a0  name: NiFloatInterpolator::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140f611a0: allocate+init NiFloatInterpolator (0x30) under TLS tag guard, copy fields and refcounted ptr from self.
NiObject* NiFloatInterpolator::CreateClone(void* cloning) {
    SKD_FN(140f611a0);
    TagScope tag;  // src: GUESS (low) RAII tag guard for this call
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiFloatInterpolator* mem = (NiFloatInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30ull, 0u, false);  // src: GUESS (medium) allocated object storage
    NiFloatInterpolator* clone;  // src: GUESS (medium) new clone object
    if (mem) {
        mem->Construct_140f6e9c0();
        clone = mem;
        (*(void**)(clone)) = NiFloatInterpolator_vftable;
        clone->floatValue = kFloat_NegMax_copy5;
        clone->floatData = 0;
        clone->lastIndex = 0;
    } else {
        clone = 0;
    }
    NiKeyBasedInterpolator_CopyMembers((char*)this, clone, cloning);  // src: GUESS (low)
    clone->floatValue = this->floatValue;
    NiFloatData* oldData = clone->floatData;  // src: GUESS (medium) previous refcounted float data ptr
    NiFloatData* newData = this->floatData;  // src: GUESS (medium) source float data ptr
    if ((char*)oldData != (char*)newData) {
        // retain the new data, then release the old one
        if (newData)
            _InterlockedIncrement((volatile long*)&newData->_refCount);
        clone->floatData = newData;
        if (oldData && _InterlockedExchangeAdd((volatile long*)&oldData->_refCount, -1) == 1)
            ((NiRefObject*)oldData)->DeleteThis();
    }
    clone->lastIndex = (int)this->lastIndex;
    return clone;  // src: GUESS (low)
}

// sub_140f61340  name: NiFloatInterpolator::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
__int64 NiFloatInterpolator::LoadBinary_140f61340(NiStream* stream) {
    SKD_FN(140f61340);
    NiKeyBasedInterpolator_LoadBinary();
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium) stream's read-buffer object behind iStr
    int readSize = 4;  // src: GUESS (low) element size passed to the read callback
    // read callback stored in the stream's _readFn slot
    int (*fn)(char*, char*, int, int*, int) = (int (*)(char*, char*, int, int*, int))binStream->_readFn;  // src: GUESS (medium) read callback
    *(int*)&binStream->_absoluteCurrentPos += fn((char*)binStream, (char*)&this->floatValue, 4, &readSize, 1);
    __int64 newFloatData = (__int64)NiStream_ResolveLinkID(stream);  // src: GUESS (medium) object loaded from the stream
    NiFloatData* oldFloatData = this->floatData;  // src: GUESS (medium) previous floatData being replaced
    if (((volatile long*)oldFloatData) != (volatile long*)newFloatData) {
        if (newFloatData)
            _InterlockedIncrement((volatile long*)&((NiObject*)newFloatData)->_refCount);
        *(__int64*)&this->floatData = newFloatData;
        if (oldFloatData) {
            newFloatData = (unsigned)_InterlockedExchangeAdd((volatile long*)oldFloatData + 2, -1);
            if ((int)newFloatData == 1)
                return ((__int64 (*)(volatile long*))(*(const NiFloatData_vtbl**)(oldFloatData))->DeleteThis)((volatile long*)oldFloatData);
        }
    }
    return newFloatData;  // src: GUESS (low)
}

// sub_140f613f0  name: NiFloatInterpolator::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140f613f0: if pred() then { if (a1->+0x20) vcall[0xD0](obj, a2); return 1; } return pred result
bool NiFloatInterpolator::RegisterStreamables(NiStream* stream) {
    SKD_FN(140f613f0);
    char result = ((char (*)(void*, NiStream*))NiKeyBasedInterpolator_RegisterStreamables)(this, stream);
    if (result) {
        NiFloatData* floatDataRef = this->floatData;  // src: GUESS (confidence: medium)
        if (floatDataRef)
            floatDataRef->RegisterStreamables(stream);
        return 1;
    }
    return result;
}

// sub_140f61440  name: NiFloatInterpolator::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f61440: call helper, accumulate vfunc+0x18 result into obj+8, tail-dispatch vfunc+0x60.
void NiFloatInterpolator::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f61440);
    NiKeyBasedInterpolator_SaveBinary();
    // stream->oStr (offset 0x2A0) is the output binary stream whose vfunc+0x18 does the write
    NiBinaryStream* oStr = kStream->oStr;  // src: GUESS (medium)
    int itemSize = 4;  // src: GUESS (low)
    *(int*)&oStr->_absoluteCurrentPos += ((int (*)(void*, void*, int, int*, int))oStr->_writeFn)(oStr, &this->floatValue, 4, &itemSize, 1);
    // tail call: stream vtbl slot 0x0C (SaveLinkID position) with the float data pointer
    return (void)(kStream->SaveLinkID((NiObject*)(*(__int64*)&this->floatData)));
}

// sub_140f614b0  name: NiFloatInterpolator::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
bool NiFloatInterpolator::IsEqual(NiObject* object) {
    SKD_FN(140f614b0);
    if (!((char (*)(void*, void*))NiKeyBasedInterpolator_IsEqual)(this, object) || ((NiFloatInterpolator*)object)->floatValue != this->floatValue)
        return 0;
    NiFloatData* floatData = this->floatData;
    NiFloatData* objData = ((NiFloatInterpolator*)object)->floatData;  // src: GUESS (medium)
    if (floatData) {
        if (!objData || !floatData->IsEqual(objData))
            return 0;
    } else if (objData) {
        return 0;
    }
    return 1;
}

// sub_140f615f0  name: NiFloatInterpolator::NiFloatInterpolator  // src: FO4_PDB (NiFloatInterpolator::NiFloatInterpolator, exact hash of the masked bytes, unique on both sides)
// sub_140f615f0: NiFloatInterpolator ctor(this, target) - base init, vtable, float=-FLT_MAX, ref target, flags=0
NiFloatInterpolator* NiFloatInterpolator::Construct_140f615f0(NiFloatData* pkFloatData /* name src: FO4_PDB */) {
    SKD_FN(140f615f0);
    this->Construct_140f6e9c0();
    (*(void**)this) = NiFloatInterpolator_vftable;
    unsigned floatBits = 0xFF7FFFFF;  // bit pattern of -FLT_MAX  // src: GUESS (high)
    this->floatValue = *(float*)&floatBits;
    this->floatData = pkFloatData;
    if (pkFloatData)
        _InterlockedIncrement((volatile long*)&pkFloatData->_refCount);
    this->lastIndex = 0;
    return this;
}

// sub_140f61650  name: NiFloatInterpolator::NiFloatInterpolator  // src: LE_MAP (??0NiFloatInterpolator@@QAE@M@Z, matched within its source file (tools: small pool), confidence: medium: score 16.3, gap 12.8)
// NiFloatInterpolator ctor(this, float): base ctor, then set value, vtable, and zeroed fields.
NiFloatInterpolator* NiFloatInterpolator::Construct_140f61650(float fPoseValue /* name src: FO4_PDB */) {
    SKD_FN(140f61650);
    this->Construct_140f6e9c0();
    this->floatValue = fPoseValue;
    (*(void**)this) = NiFloatInterpolator_vftable;
    this->floatData = nullptr;
    this->lastIndex = 0;
    return this;
}

// sub_140f616a0  name: NiFloatInterpolator::Update5  // src: COMMONLIB (vtable slot 0x29: bool Update5(float a_time, NiObjectNET* a_interpTarget, float& a_value) override)
// Float cache lookup: returns cached value via *out when key matches, otherwise recomputes via sub_140f6ecb0.
bool NiFloatInterpolator::Update5(float time /* src: GUESS (high) */, NiObjectNET* interpTarget, void* value__p /* src: GUESS (high) */) {
    SKD_FN(140f616a0);
    float* value = (float*)value__p;
    uint32_t negBits = 0xFF7FFFFFu;  // src: GUESS (medium)  -- sentinel bit pattern (-FLT_MAX)
    float negMax = *(float*)&negBits;  // src: GUESS (medium)
    if (time == this->lastTime) {
        *value = this->floatValue;
        return this->floatValue != negMax;
    }
    NiFloatData* floatData = this->floatData;
    if (floatData) {
        unsigned int numKeys = floatData->numKeys;
        if (numKeys) {
            this->floatValue = NiFloatKey_GenInterp(
                time,
                (char*)floatData->keys,
                floatData->type,
                numKeys,
                (int*)&this->lastIndex,
                floatData->keySize);
        }
    }
    float cached = this->floatValue;  // src: GUESS (medium)
    if (cached == negMax)
        return false;
    *value = cached;
    this->lastTime = time;
    return true;
}

// sub_140f61860  name: NiFloatInterpolator::GetChannelPosed  // src: COMMONLIB (vtable slot 0x3f: [[nodiscard]] bool GetChannelPosed(std::uint16_t a_channel) const override)
// sub_140f61860 — checks if +0x20 is null and +0x18 is not equal to -FLT_MAX
bool NiFloatInterpolator::GetChannelPosed(uint16_t channel) {
    SKD_FN(140f61860);
    // no float data bound and the cached float value differs from the sentinel
    if (this->floatData == nullptr && (*(const float*)&kFloat_NegMax_copy5) != this->floatValue)
        return true;
    return false;
}

// sub_140f619a0  name: NiFloatInterpolator::GetSequenceInterpolator  // src: COMMONLIB (vtable slot 0x34: NiInterpolator* GetSequenceInterpolator(float a_start, float a_end) override)
BSGeometry* NiFloatInterpolator::GetSequenceInterpolator(float startTime /* src: GUESS (high) */, float endTime /* src: GUESS (high) */) {
    SKD_FN(140f619a0);
    NiInterpolator* seqInterp = (NiInterpolator*)NiInterpolator_GetSequenceInterpolator(this);  // src: GUESS (medium)
    Struct_140f619a0_interp* interp = (Struct_140f619a0_interp*)seqInterp;  // src: GUESS (medium) - sequence interpolator, +0x20/+0x28 are its fields
    NiFloatData* floatData = this->floatData;
    if (floatData && seqInterp) {
        OutRef outRef = {nullptr};  // src: GUESS (low)
        NiFloatData_GetSequenceData(floatData, startTime, endTime, &outRef.p);  // src: GUESS (low)
        volatile long* newRef = outRef.p;  // src: GUESS (medium)
        volatile long* oldRef = (volatile long*)interp->ref;  // src: GUESS (medium)
        if (oldRef != newRef) {
            // Take the new reference before dropping the old one.
            if (newRef)
                _InterlockedIncrement(newRef + 2);
            *(volatile long**)&interp->ref = newRef;
            if (oldRef && _InterlockedExchangeAdd(oldRef + 2, -1) == 1) {
                void* obj = (void*)oldRef;  // src: GUESS (low)
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
        interp->unk28 = 0;
        return (BSGeometry*)(interp);  // src: GUESS (low)
    }
    return (BSGeometry*)(seqInterp);  // src: GUESS (low)
}

// sub_140f61b30  name: NiFloatInterpolator::~NiFloatInterpolator  // src: COMMONLIB (vtable slot 0x0: ~NiFloatInterpolator() override)
NiFloatInterpolator* NiFloatInterpolator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140f61b30);
    NiFloatData* floatData = this->floatData;
    if (floatData && _InterlockedExchangeAdd((volatile long*)&floatData->_refCount, -1) == 1)
        ((NiRefObject*)floatData)->DeleteThis();
    NiKeyBasedInterpolator_dtor_6e600((void**)this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return this;
}

// sub_140f612d0  name: NiFloatInterpolator::CopyMembers  // src: FO4_PDB (NiFloatInterpolator::CopyMembers, obj order: same position between paired neighbours, sim 0.93)
unsigned int NiFloatInterpolator::CopyMembers(NiFloatInterpolator* pkDest /* name src: FO4_PDB */, void* kCloning__p) {
    SKD_FN(140f612d0);
    Opaque_140f612d0_cloning* kCloning /* name src: FO4_PDB */ = (Opaque_140f612d0_cloning*)kCloning__p;
    ((long long (*)(NiKeyBasedInterpolator*, NiKeyBasedInterpolator*, void*))NiKeyBasedInterpolator_CopyMembers)(this, pkDest, kCloning);
    pkDest->floatValue = this->floatValue;
    // NiPointer<NiFloatData> swap: bump new refcount, release old one.
    NiFloatData* oldData = pkDest->floatData;  // this: GUESS (medium)
    volatile NiFloatData* newData = this->floatData;  // this: GUESS (medium)
    if (((volatile long*)oldData) != (volatile long*)newData) {
        if (newData)
            _InterlockedIncrement((volatile long*)&newData->_refCount);
        pkDest->floatData = (NiFloatData*)newData;
        if (oldData && _InterlockedExchangeAdd((volatile long*)((volatile char*)oldData + 8), -1) == 1)
            oldData->DeleteThis();
    }
    unsigned int lastIndex = this->lastIndex;  // this: GUESS (medium)
    pkDest->lastIndex = lastIndex;
    return lastIndex;  // this: GUESS (low)
}

// sub_140f617f0  name: NiFloatInterpolator::GetKeyType  // src: FO4_PDB (by vtable slot, confidence: high: slot 0x3b of NiKeyBasedInterpolator; Fallout 4's order, and what the functions return (the data's type, then its content); CommonLib has the two the other way round)
// Reads dword at +0x20 of pointer at +0x20, or returns 0 if null.
uint32_t NiFloatInterpolator::GetKeyType_140f617f0() {
    SKD_FN(140f617f0);
    const NiFloatData* p = this->floatData;
    if (!p)
        return 0;
    return (const uint32_t)p->type;
}

// sub_140f61820  name: NiFloatInterpolator::GetKeyArray  // src: COMMONLIB (vtable slot 0x3d: void* GetKeyArray(std::uint16_t a_channel) const override)
// Null-checked getter returning *(*(this + 0x20) + 0x18)
void* NiFloatInterpolator::GetKeyArray_140f61820() {
    SKD_FN(140f61820);
    NiFloatData* p = this->floatData;
    if (!p)
        return 0;
    return p->keys;
}

// sub_140f61840  name: NiFloatInterpolator::GetKeyStride  // src: COMMONLIB (vtable slot 0x3e: std::uint8_t GetKeyStride(std::uint16_t a_channel) const override)
// sub_140f61840: returns byte at [*(this + 0x20) + 0x24], or 0 if null
unsigned int NiFloatInterpolator::GetKeyStride_140f61840() {
    SKD_FN(140f61840);
    const NiFloatData* p = this->floatData;
    if (!p)
        return (unsigned int)(unsigned char)(0);
    return (unsigned int)(unsigned char)((const uint8_t)p->keySize);
}

// sub_140f61a70  name: NiFloatInterpolator::Create  // src: GUESS (confidence: medium) (allocates 0x30-byte object via MM pool under tag 0x3f, runs base ctor, sets default float value)
// sub_140f61a70: NiFloatInterpolator factory: under alloc-tag scope 0x3f allocate 0x30 bytes from the MM pool,
// run the NiInterpolator base ctor and initialise the float value to -FLT_MAX; returns the object (or null).
// static
void* NiFloatInterpolator::Create() {
    SKD_FN(140f61a70);
    TagScope_140f61a70 g(0x3f);
    return new Obj;
}
