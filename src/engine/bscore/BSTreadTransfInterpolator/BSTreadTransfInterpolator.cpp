// BSTreadTransfInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTreadTransfInterpolator.h
#include "types/NiFloatData.h"
#include "types/NiBinaryStream.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiObject.h"
#include "types/NiStream.h"
#include "types/BSTreadTransfInterpolator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiKeyBasedInterpolator.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f8ca60_links_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f8ca60_links_el {
    unsigned char transform[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_140f8ca60_links_el) == 0x48, "Struct_140f8ca60_links_el layout");
}

namespace {
// Struct_140f8ca60_links: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f8ca60_links {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned char name[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8ca60_links) == 0x48, "Struct_140f8ca60_links layout");
}

namespace {
// Struct_140f8cf30_refobj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f8cf30_refobj {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiFloatData)
};
static_assert(sizeof(Struct_140f8cf30_refobj) == 0x10, "Struct_140f8cf30_refobj layout");
}

namespace {
// Struct_140f8c820_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8c820_v9 {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f8c820_v9) == 0x10, "Struct_140f8c820_v9 layout");
}

extern "C" void NiKeyBasedInterpolator_LoadBinary();  // 140f6e5b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void BSTreadTransfInterpolator_LinkInfo_ctor(void*);  // 140f8d280
extern "C" void BSFixedString_Release_AtOffset_0x40(void*);  // 140f8d310
extern "C" void NiQuatTransform_LoadBinary(void* self, NiStream* p);  // 140f60100
extern "C" NiObject* NiStream_ResolveLinkID(NiStream* self);  // 140ee5310
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void NiKeyBasedInterpolator_RegisterStreamables();  // 140f6e5d0
extern "C" void NiKeyBasedInterpolator_SaveBinary();  // 140f6e5e0
extern "C" void NiQuatTransform_SaveBinary(void*, NiStream*);  // 140f60170
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* vtbl_141a5cdc0[];
extern "C" void** NiKeyBasedInterpolator_ctor(void** self);  // 140f6e9c0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

// Local layout kept as-is: a global header of the same name would clash with it.
struct BSTreadTransfInterpolator_140f8cc10 {
    void* pad[3];
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;
    uint64_t f30;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BSTreadTransfInterpolator_140f8cc10() {
        NiKeyBasedInterpolator_ctor((void**)this);
        *(void***)this = vtbl_141a5cdc0;
        f18 = 0;
        f20 = 0;
        f28 = 0;
        f30 = 0;
    }
};
}
extern "C" char DAT_141a5cdc0[];
extern "C" void NiKeyBasedInterpolator_dtor_6e600(void** a);  // 140f6e600
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" float NiFloatKey_GenInterp(float, long long, int, unsigned int, int*, unsigned char);  // 140f6ecb0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
// 140cde250: src: GUESS (low) (MemoryManager::GetThreadScrapHeap args)
namespace {
struct TagScope_140f8cb50 {
    unsigned old;
    TagScope_140f8cb50(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140f8cb50() { core1_tlsAllocTag = old; }
};
}
// 140cde250
namespace {
struct TagScope_140f8d1c0 {
    unsigned old;  // src: GUESS (medium)
    TagScope_140f8d1c0(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }  // src: GUESS (medium)
    ~TagScope_140f8d1c0() { core1_tlsAllocTag = old; }
};
}
struct Opaque_140f8d090_a1;

extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
namespace {
// one link of the interpolator: two transforms and the bone's name
struct LinkInfo {
    char first[0x20];
    char second[0x20];
    void* name;
    LinkInfo() { BSTreadTransfInterpolator_LinkInfo_ctor(this); }
    ~LinkInfo() { BSFixedString_Release_AtOffset_0x40(this); }  // sub_140f8d310
    static __forceinline void* operator new[](size_t bytes) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((int*)&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, 0);
    }
    static __forceinline void operator delete[](void* block, size_t bytes) { operator_delete_array_sized(block, bytes); }
};
}

// sub_140f8c820  name: BSTreadTransfInterpolator::LoadBinary  // src: FO4_PDB (BSTreadTransfInterpolator::LoadBinary, vttail_end sim 0.72)
// sub_140f8c820: init per-entry 0x48-byte record table from a1->count and refresh shared-ptr at a1+0x30.
// locals: src: GUESS (confidence: medium) (named from their use)
// body: MUDCRAB (unmapped/support/BSTreadTransfInterpolator_f8c820.cpp)
void BSTreadTransfInterpolator::LoadBinary_140f8c820(NiStream* stream) {
    SKD_FN(140f8c820);
    NiKeyBasedInterpolator_LoadBinary();
    NiBinaryStream* obj = stream->iStr;
    const int componentSize = 4;
    *(int*)&obj->_absoluteCurrentPos += (((int (*)(void*, void*, unsigned int, const int*, int))obj->_readFn))(obj, &this->numLinks, componentSize, &componentSize, 1);
    this->links = new LinkInfo[this->numLinks];
    for (unsigned int i = 0; i < this->numLinks; ++i) {
        stream->LoadFixedString((long long*)&((LinkInfo*)this->links)[i].name);
        NiQuatTransform_LoadBinary(((LinkInfo*)this->links)[i].first, stream);
        NiQuatTransform_LoadBinary(((LinkInfo*)this->links)[i].second, stream);
    }
    NiObject* result = NiStream_ResolveLinkID(stream);
    NiFloatData* previous = this->lerpData;
    if ((void*)previous != (void*)result) {
        if (result)
            _InterlockedIncrement((volatile long*)(&result->_refCount));
        this->lerpData = (NiFloatData*)(result);
        if (previous && _InterlockedDecrement((volatile long*)&previous->_refCount) == 0)
            ((NiRefObject*)previous)->DeleteThis();
    }
}

// sub_140f8c9d0  name: BSTreadTransfInterpolator::RegisterStreamables  // src: FO4_PDB (BSTreadTransfInterpolator::RegisterStreamables, exact hash of the masked bytes, unique on both sides)
// sub_140f8c9d0: if predicate sub_140f6e5d0 holds, invoke a2->vt[0x40] per entry of a1's array, then a1->+0x30->vt[0xd0]; returns predicate result.
unsigned int BSTreadTransfInterpolator::Accept(NiStream* visitor /* src: GUESS (low) (passed as call target object, vt[0x40]) */) {
    SKD_FN(140f8c9d0);
    unsigned char predicate = ((unsigned char (*)(void*, void*))NiKeyBasedInterpolator_RegisterStreamables)(this, visitor);  // src: GUESS (medium) (gate result returned to caller)
    if (predicate) {
        for (unsigned int i = 0; i < this->numLinks; i = i + 1) {  // src: GUESS (medium) (loop over count at unk20)
            visitor->RegisterFixedString((long long*)((char*)this->links + 8 * (i + 8 * (i + 1))));
        }
        NiFloatData* /* src: FO4_PDB */ subObj = this->lerpData;  // src: GUESS (low) (object at unk30 with vt[0xd0])
        if (subObj)
            subObj->RegisterStreamables(visitor);
    }
    return (unsigned int)(unsigned char)(predicate);
}

// sub_140f8ca60  name: BSTreadTransfInterpolator::SaveBinary  // src: FO4_PDB (BSTreadTransfInterpolator::SaveBinary, Diaphora partial match (Local affinity, ratio 0.780), agrees with candidate rank 1)
// sub_140f8ca60: init-pass over a 0x48-stride record array (indirect call, per-record helpers, vtable tail-call)
void BSTreadTransfInterpolator::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f8ca60);
    NiKeyBasedInterpolator_SaveBinary();
    NiBinaryStream* oStrObj = stream->oStr;  // src: GUESS (medium)
    int size = 4;  // src: GUESS (low)
    // Write a 4-byte value from this->unk20 through the output stream's vtable (slot 3).
    *(int*)&oStrObj->_absoluteCurrentPos += (((int (*)(char*, char*, int, int*, int))oStrObj->_writeFn))((char*)oStrObj, (char*)&this->numLinks, 4, &size, 1);
    // Per record: NiStream::SaveFixedString on the +0x40 field, then NiAnimation::SaveBinary on two sub-objects.
    for (unsigned i = 0; i < this->numLinks; i++) {
        stream->SaveFixedString((long long*)((char*)((Struct_140f8ca60_links*)this->links)->name + 0x48 * (size_t)i));
        NiQuatTransform_SaveBinary(((Struct_140f8ca60_links_el*)this->links)[(size_t)i].transform, stream);
        NiQuatTransform_SaveBinary((char*)((Struct_140f8ca60_links*)this->links)->unk20 + 0x48 * (size_t)i, stream);
    }
    return (void)(stream->SaveLinkID((NiObject*)(*(long long*)&this->lerpData)));
}

// sub_140f8cc10  name: BSTreadTransfInterpolator::CreateClone  // src: FO4_PDB (BSTreadTransfInterpolator::CreateClone, vttail_end sim 0.76)
// sub_140f8cc10: BSTreadTransfInterpolator::CreateClone
NiObject* BSTreadTransfInterpolator::CreateClone(void* initArg__p /* src: GUESS (low) */) {
    SKD_FN(140f8cc10);
    NiCloningProcess* initArg = (NiCloningProcess*)initArg__p;  // src: COMMONLIB (CreateClone(NiCloningProcess&))
    TagScope scope(0x3F);  // src: GUESS (medium)
    BSTreadTransfInterpolator_140f8cc10* obj = new BSTreadTransfInterpolator_140f8cc10();  // src: GUESS (medium)
    // sub_140f8ccf0 = CopyMembers: copies the owner's state into the fresh clone.
    this->CopyMembers((BSTreadTransfInterpolator*)obj, (__int64)initArg);
    return (NiObject*)(obj);
}

// sub_140f8cef0  name: BSTreadTransfInterpolator::BSTreadTransfInterpolator  // src: FO4_PDB (BSTreadTransfInterpolator::BSTreadTransfInterpolator, exact hash of the masked bytes, unique on both sides)
BSTreadTransfInterpolator* BSTreadTransfInterpolator::Construct_140f8cef0() {
    SKD_FN(140f8cef0);
    this->Construct_140f6e9c0();
    (*(void**)this) = BSTreadTransfInterpolator_vftable;
    this->links = 0;
    // 0x20 and 0x28 are written as full 8-byte slots; the header types there are narrower, so they stay raw.
    ((void**)this)[4] = 0;
    ((void**)this)[5] = 0;
    this->lerpData = 0;
    return this;
}

// sub_140f8cf30  name: BSTreadTransfInterpolator::BSTreadTransfInterpolator  // src: GUESS (confidence: high) (calls base init, sets vtable, zeroes fields, interlocked addref on refobj)
// BSTreadTransfInterpolator ctor(this, int kind, void* a3, void* refobj): base init, vtable, fields, addref
BSTreadTransfInterpolator* BSTreadTransfInterpolator::Construct_140f8cf30(int kind /* src: GUESS (medium) */, void* target /* src: GUESS (low) */, void* refobj /* src: GUESS (medium) */) {
    SKD_FN(140f8cf30);
    this->Construct_140f6e9c0();
    this->links = target;
    (*(void**)this) = BSTreadTransfInterpolator_vftable;
    // 8-byte zeroing covers unk24 and unk28 together
    *(unsigned long long*)&this->currLerp = 0;
    this->lastLerpIdx = 0;
    this->numLinks = kind;
    this->lerpData = (NiFloatData*)(refobj);
    // take a reference on the referenced object (refcount at +8)
    if (refobj)
        _InterlockedIncrement((volatile long*)((Struct_140f8cf30_refobj*)refobj)->_refCount);
    return this;
}

// sub_140f8cfa0  name: BSTreadTransfInterpolator::~BSTreadTransfInterpolator  // src: EXE (RTTI BSTreadTransfInterpolator; destructor stores vtbl_141a5cdc0)
// BSTreadTransfInterpolator::~BSTreadTransfInterpolator (sub_140f8cfa0): vtable reset, array dtor, refcount release, base dtor tail-call.
void BSTreadTransfInterpolator::Destruct() {
    SKD_FN(140f8cfa0);
    // reset vtable to the base-class value before tearing down members
    (*(void**)this) = BSTreadTransfInterpolator_vftable;
    char* arrayData = (char*)this->links;  // src: GUESS (medium) pointer to element array at +0x18
    if (arrayData) {
        // element count is stored in the 8 bytes before the array data
        unsigned long long* arrayHeader = (unsigned long long*)(arrayData - 8);  // src: GUESS (medium) array header with count
        CRT_EHVectorDestructorIterator(arrayData, 0x48, *(unsigned long long*)(arrayData - 8), BSFixedString_Release_AtOffset_0x40);
        operator_delete_array_sized(arrayHeader, 0x48ULL * *arrayHeader + 8);
    }
    NiFloatData* refObj = this->lerpData;  // src: GUESS (medium) refcounted object at +0x30
    // release one reference; destroy when the count drops to zero
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
    return NiKeyBasedInterpolator_dtor_6e600((void**)this);
}

// sub_140f8d0e0  name: BSTreadTransfInterpolator::GetChannelPosed  // src: FNV_XBOX_PDB (vtable slot 0x3f of BSTreadTransfInterpolator, by order between named slots)
// sub_140f8d0e0: if this->[+0x30] is set, call vtbl[0x1d0](this); always return 0.
bool BSTreadTransfInterpolator::GetChannelPosed(unsigned short channel) {
    SKD_FN(140f8d0e0);
    if (this->lerpData)
        this->GetKeyCount(channel);
    return 0;
}

// sub_140f8d110  name: BSTreadTransfInterpolator::Update1  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x25 of NiInterpolator; the name our header has for it from CommonLib)
// Updates timed float state on self: calls sub_140f6ecb0 when count is nonzero, computes wrapped delta, stores value.
// body: MUDCRAB (gamebryo/nianimation/BSTreadTransfInterpolator_f8d110.cpp)
bool BSTreadTransfInterpolator::Update1(float time /* src: GUESS (high) */) {
    SKD_FN(140f8d110);
    NiFloatData* payload = this->lerpData;  // src: GUESS (low)
    unsigned int count = payload->numKeys;  // src: GUESS (medium)
    int mode = payload->type;  // src: GUESS (low)
    unsigned char flag = payload->keySize;  // src: GUESS (low)
    long long data = (long long)payload->keys;  // src: GUESS (low)
    if (count) {
        int state = this->lastLerpIdx;  // src: GUESS (medium)
        float sampled = NiFloatKey_GenInterp(time, data, mode, count, &state, flag);  // src: GUESS (medium)
        bool timeReversed = time < this->lastTime;  // src: GUESS (medium)
        this->lastLerpIdx = state;
        float prevValue = this->currLerp;  // src: GUESS (medium)
        float delta;  // src: GUESS (medium)
        if (timeReversed && sampled < prevValue)
            delta = (1.0f - prevValue) + sampled;  // wrap around the cycle
        else
            delta = sampled - prevValue;
        this->diffLerp = delta;
        this->currLerp = sampled;
    }
    this->lastTime = time;
    return true;
}

// sub_140f8d3c0  name: BSTreadTransfInterpolator::`scalar deleting destructor'  // src: LE_MAP (??_GBSTreadTransfInterpolator@@UAEPAXI@Z, matched by vtable slot 0x0 of BSTreadTransfInterpolator; was: BSTreadTransfInterpolator::~BSTreadTransfInterpolator (src: FNV_XBOX_PDB))
BSTreadTransfInterpolator* BSTreadTransfInterpolator::DeletingDtor(unsigned int shouldFree /* src: GUESS (high) */) {
    SKD_FN(140f8d3c0);
    // reset the vtable to the base-class one before tearing down members
    (*(void**)this) = BSTreadTransfInterpolator_vftable;
    // unk18 is an array whose element count sits 8 bytes before the data
    char* elements = (char*)this->links;  // src: GUESS (medium)
    if (elements) {
        unsigned long long* allocHeader = (unsigned long long*)(elements - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(elements, 0x48, *allocHeader, BSFixedString_Release_AtOffset_0x40);
        operator_delete_array_sized(allocHeader, 0x48ULL * *allocHeader + 8);
    }
    // unk30 is a refcounted object; drop one reference and destroy on last release
    NiFloatData* refObj = this->lerpData;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
    NiKeyBasedInterpolator_dtor_6e600((void**)this);
    if ((shouldFree & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140f8cb50  name: BSTreadTransfInterpolator::CreateObject  // src: FO4_PDB (order: between 140f8ca60 and 140f8cc10; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 175, here 183)
// sub_140f8cb50: cloned from sub_140f8d1c0 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and constructs a BSTreadTransfInterpolator (0x38 bytes) under TLS alloc-tag scope 0x3f.
// static
BSTreadTransfInterpolator* BSTreadTransfInterpolator::CreateObject() {
    SKD_FN(140f8cb50);
    try {
        TagScope_140f8cb50 scope(0x3f);  // src: GUESS (medium) (RAII restore of alloc tag)
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        BSTreadTransfInterpolator* obj = (BSTreadTransfInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) (newly allocated instance)
        if (obj) {
            obj->Construct_140f6e9c0();  // src: GUESS (low)
            (*(void**)obj) = BSTreadTransfInterpolator_vftable;
            // the 8-byte stores below cover the fields past the header, which the layout only partly names
            obj->links = nullptr;
            *(unsigned long long*)&obj->numLinks = 0;
            *(unsigned long long*)&obj->diffLerp = 0;
            obj->lerpData = nullptr;
        }
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f8d0c0  name: BSTreadTransfInterpolator::GetKeyStride  // src: FO4_PDB (BSTreadTransfInterpolator::GetKeyStride, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140f8d0c0: returns byte at [*(this + 0x30) + 0x24] if index == 0 and pointer is non-null
uint8_t BSTreadTransfInterpolator::GetKeyStride(uint16_t keyIndex /* src: GUESS (medium) */) {
    SKD_FN(140f8d0c0);
    if (!keyIndex) {
        NiFloatData* p = this->lerpData;
        if (p)
            return p->keySize;
    }
    return 0;
}

// sub_140f8d1c0  name: BSTreadTransfInterpolator::CreateObject  // src: LE_MAP (?CreateObject@BSTreadTransfInterpolator@@SAPAVNiObject@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 3.6)
// Allocates and constructs a BSTreadTransfInterpolator (0x38 bytes) under TLS alloc-tag scope 0x3f.
// static
BSTreadTransfInterpolator* BSTreadTransfInterpolator::CreateObject_140f8d1c0() {
    SKD_FN(140f8d1c0);
    try {
        TagScope_140f8d1c0 scope(0x3f);  // src: GUESS (medium)
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        BSTreadTransfInterpolator* interp = (BSTreadTransfInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        if (interp) {
            interp->Construct_140f6e9c0();  // src: GUESS (low)
            (*(void**)interp) = BSTreadTransfInterpolator_vftable;
            interp->links = 0;
            *(unsigned long long*)&interp->numLinks = 0;  // unk20/unk24 pair, 8-byte clear; src: GUESS (confidence: medium) (read off the code: member BSTreadTransfInterpolator)
            *(unsigned long long*)&interp->diffLerp = 0;  // unk28/unk2C pair
            interp->lerpData = 0;
        }
        return interp;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f8d090  name: BSTreadTransfInterpolator::GetKeyContent  // src: FO4_PDB (BSTreadTransfInterpolator::GetKeyContent, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f8d090: returns 6 if 16-bit second arg is non-zero, else 0
unsigned int BSTreadTransfInterpolator::GetKeyContent_140f8d090(uint16_t keyIndex /* src: GUESS (medium) */) {
    SKD_FN(140f8d090);
    Opaque_140f8d090_a1* self = (Opaque_140f8d090_a1*)this;
    (void)self;
    return keyIndex != 0 ? 6u : 0u;
}
