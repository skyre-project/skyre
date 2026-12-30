// bhkPoseArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkPoseArray.h
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include "types/bhkPoseArray.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/NiObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410c2700_stream1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c2700_stream1_2 {
    unsigned char _pad_0[0x10];
    unsigned char readCallback[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c2700_stream1_2) == 0x18, "Struct_1410c2700_stream1_2 layout");
}

namespace {
// Struct_1410c2700_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c2700_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1410c2700_unk00_el) == 0x30, "Struct_1410c2700_unk00_el layout");
}

namespace {
// Struct_1410c2700_stream1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c2700_stream1 {
    unsigned char _pad_0[0x8];
    unsigned int byteCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c2700_stream1) == 0xC, "Struct_1410c2700_stream1 layout");
}

namespace {
// Struct_1410c2700_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c2700_v22 {
    Struct_1410c2700_unk00_el* items;   // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int want;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410c2700_v22) == 0x18, "Struct_1410c2700_v22 layout");
}

namespace {
// Struct_1410c2af0_poseEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c2af0_poseEntry {
    void* transforms;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int recordCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410c2af0_poseEntry) == 0x18, "Struct_1410c2af0_poseEntry layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* BSFixedString_ctor_9a7d0(void** p);  // 14019a7d0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
struct BSStringPool__Entry;
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void BSFixedString_Release(BSStringPool__Entry* str);  // 140eb1100
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" long long sub_141094f30(NiStream* self, __m128* out);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
namespace {

__forceinline void* MMAlloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct Elem8 {
    void* p;
    static void* operator new[](size_t size) {
        return MMAlloc(size);
    }
    static void operator delete[](void*) noexcept {}
    Elem8() {
        BSFixedString_ctor_9a7d0(&p);
    }
    ~Elem8() {
        BSFixedString_Release((BSStringPool__Entry*)this);
    }
};

struct RawPtr {
    void* p;
    static void* operator new[](size_t size) {
        return MMAlloc(size);
    }
    static void operator delete[](void*) noexcept {}
};

struct Sub10 {
    char d[8];
    __forceinline Sub10() {
        BSTArrayBase_ctor(d);
    }
};

struct Sub0 {
    char d[0x10];
    __forceinline Sub0() {
        BSTArrayHeapAllocator_ctor(d);
    }
    __forceinline ~Sub0() {
        BSFixedString_Release((BSStringPool__Entry*)this);
    }
};

struct Arr24 {
    Sub0 a;
    Sub10 b;
    static void* operator new(size_t size) {
        return MMAlloc(size);
    }
    static void operator delete(void*) noexcept {}
    __forceinline Arr24() : a(), b() {}
};

}
extern "C" long long NiObject_RegisterStreamables(NiObject* self, NiStream* stream);  // 140edc7b0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" long long sub_141094d30(NiStream* a, void* b);
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141a91df8[];
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
// 140edcbc0
namespace {
struct TagScope_1410c2c30 {
    unsigned* slot;
    unsigned old;
    TagScope_1410c2c30(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1410c2c30() { *slot = old; }
};
}
struct NiObject;
namespace {
struct TagScope_1410c3310 {
    unsigned old;
    TagScope_1410c3310(unsigned t) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }
    ~TagScope_1410c3310() { core1_tlsAllocTag = old; }
};
}
namespace {
struct MemoryManager_1410c33d0;
}
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager_1410c33d0* self, void* p, bool aligned);  // 140cde6a0
extern "C" void MemoryManager_OneTimeInit(MemoryManager_1410c33d0* self, void* once);  // 140cde810
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* p, unsigned long long size);  // 1415a7f50
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141a91df8[];
extern "C" volatile long DAT_14331c620;
namespace {

struct PoseElem {
    void* data;
    uint64_t pad08;
    uint32_t size;
    uint32_t pad14;
};

struct NiRefObjectBase {
    void* vftable;
    uint64_t pad08;

    __forceinline ~NiRefObjectBase() {
        vftable = vtbl_1417fffb8;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    }
};

struct bhkPoseArray_1410c33d0 : NiRefObjectBase {
    uint64_t unk10;
    char** names;
    uint32_t count;
    uint32_t pad24;
    PoseElem** poses;

    __forceinline ~bhkPoseArray_1410c33d0() {
        vftable = vtbl_141a91df8;
        unsigned* tagPtr = &core1_tlsAllocTag;
        unsigned oldTag = *tagPtr;
        *tagPtr = 0x36;

        char** n = names;
        if (n) {
            uint64_t* raw = (uint64_t*)n - 1;
            CRT_EHVectorDestructorIterator(n, 8, *raw, (void (*)(void*))BSFixedString_Release);
            operator_delete_array_sized(raw, *raw * 8 + 8);
        }

        if (poses) {
            for (unsigned i = 0; i < count; ++i) {
                PoseElem* elem = poses[i];
                if (elem) {
                    if (elem->data) {
                        BSTArrayHeapAllocator_Deallocate(&elem->data);
                        elem->size = 0;
                    }
                    BSTArrayBase_dtor_e0ca0(&elem->size);
                    BSTArrayHeapAllocator_dtor(elem);
                    operator_delete_sized(elem, 0x18);
                }
            }
            PoseElem** arr = poses;
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_OneTimeInit(&(*(MemoryManager_1410c33d0*)&MemoryManager_Instance_cbuffer), (void*)&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Deallocate_de6a0(&(*(MemoryManager_1410c33d0*)&MemoryManager_Instance_cbuffer), arr, false);
        }

        *tagPtr = oldTag;
    }
};

}

// sub_1410c2700  name: bhkPoseArray::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410c2700: deserializes two arrays (an array of 8-byte elements and an array of BSTArray<0x30-byte elements>) from a stream.
void bhkPoseArray::Load(NiStream* loadStream /* src: GUESS (medium) */) {
    SKD_FN(1410c2700);
    TagScope outerTag(0x36);

    NiObject_LoadBinary();

    // first stream read: bone count is written into tmp1 and reused below
    Struct_1410c2700_stream1* stream1 = (Struct_1410c2700_stream1*)*(char**)&loadStream->iStr;  // src: GUESS (medium)
    unsigned tmp1 = 4;  // src: GUESS (low)
    stream1->byteCount += (*(unsigned(__fastcall**)(char*, char*, unsigned, unsigned*, unsigned))((Struct_1410c2700_stream1_2*)stream1)->readCallback)(
        (char*)stream1, (char*)&this->numBones, 4, &tmp1, 1);

    unsigned count1 = this->numBones;  // src: GUESS (medium)
    if (count1) {
        this->boneNameA = new Elem8[count1];
    }

    for (unsigned i = 0; i < this->numBones; ++i) {  // src: GUESS (medium)
        loadStream->LoadFixedString((long long*)(&((unsigned long long*)this->boneNameA)[i]));
    }

    Struct_1410c2700_stream1* stream2 = (Struct_1410c2700_stream1*)*(char**)&loadStream->iStr;  // src: GUESS (medium)
    tmp1 = 4;
    stream2->byteCount += (*(unsigned(__fastcall**)(char*, char*, unsigned, unsigned*, unsigned))((Struct_1410c2700_stream1_2*)stream2)->readCallback)(
        (char*)stream2, (char*)&this->numPose, 4, &tmp1, 1);

    unsigned count2 = this->numPose;  // src: GUESS (medium)
    if (count2) {
        this->poseA = new RawPtr[count2];
    }

    for (unsigned j = 0; j < this->numPose; ++j) {  // src: GUESS (medium)
        Arr24* item = new Arr24();  // src: GUESS (medium)
        ((Arr24**)this->poseA)[j] = item;
        Struct_1410c2700_v22* poseItem = (Struct_1410c2700_v22*)((char**)this->poseA)[j];  // src: GUESS (medium)

        TagScope innerTag(0x36);

        Struct_1410c2700_stream1* stream3 = (Struct_1410c2700_stream1*)*(char**)&loadStream->iStr;  // src: GUESS (medium)
        unsigned tmp2 = 4;  // src: GUESS (low)
        stream3->byteCount += (*(unsigned(__fastcall**)(char*, unsigned*, unsigned, unsigned*, unsigned))((Struct_1410c2700_stream1_2*)stream3)->readCallback)(
            (char*)stream3, &tmp1, 4, &tmp2, 1);

        // resize the element array to 'want' entries, reusing the existing buffer when possible
        unsigned want = tmp1;  // src: GUESS (medium)
        unsigned curSize;  // src: GUESS (low)
        unsigned curCap;  // src: GUESS (low)
        if (!want || (curSize = poseItem->want, want == curSize) || (curCap = poseItem->capacity, want <= curCap) || (curCap ? BSTArrayHeapAllocator_Reallocate((void**)poseItem, want, curSize, 0, 0, 0x30) : BSTArrayHeapAllocator_Allocate((void**)poseItem, want, 0x30))) {
            poseItem->want = want;
        }

        unsigned n = tmp1;  // src: GUESS (low)
        if (n) {
            unsigned k = 0;  // src: GUESS (medium)
            do {
                sub_141094f30(loadStream, (__m128*)(poseItem->items)[k].unk00);
                ++k;
            } while (k < tmp1);
        }
    }
}

// sub_1410c2a70  name: bhkPoseArray::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_1410c2a70: gate via sub_140edc7b0, then virtual-dispatch a2->vt[0x40] over a1's element array
unsigned int bhkPoseArray::RegisterStreamables_1410c2a70(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410c2a70);
    unsigned char gate = NiObject_RegisterStreamables(this, stream);  // src: GUESS (medium) gate result of sub_140edc7b0
    if (!gate)
        return 0;
    // register each bone name with the stream's fixed-string table
    for (unsigned int boneIdx = 0; boneIdx < this->numBones; boneIdx++)  // src: GUESS (high)
        (*(const NiStream_vtbl**)(stream))->RegisterFixedString(stream, (void*)((long long)this->boneNameA + 8 * (long long)boneIdx));
    return (unsigned int)(unsigned char)(gate);
}

// sub_1410c2af0  name: bhkPoseArray::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_1410c2af0: enqueue two counted arrays of records via a2+0x2A0 dispatcher and per-item callees
long long bhkPoseArray::SaveBinary_1410c2af0(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410c2af0);
    NiBinaryStream* oStream;  // src: GUESS (medium)  stream->oStr dispatch target
    NiBinaryStream* oStream2;  // src: GUESS (medium)  stream->oStr reloaded for second array
    long long result;  // src: GUESS (medium)  last write call's return value
    unsigned int i;  // src: GUESS (high)  bone loop index
    unsigned int j;  // src: GUESS (high)  pose loop index
    unsigned int k;  // src: GUESS (high)  record loop index
    char* poseBase;  // src: GUESS (medium)  this->poseA
    NiBinaryStream* poseStream;  // src: GUESS (medium)  stream->oStr reloaded per pose
    Struct_1410c2af0_poseEntry* poseEntry;  // src: GUESS (medium)  element of poseA
    int countValue;  // src: GUESS (medium)  in/out count passed by pointer
    int recordCount;  // src: GUESS (medium)  count read from poseEntry+0x10

    NiObject_SaveBinary();
    oStream = stream->oStr;
    countValue = 4;
    *(int*)&oStream->_absoluteCurrentPos += ((int (*)(void*, void*, int, int*, int))oStream->_writeFn)(oStream, &this->numBones, 4, &countValue, 1);
    for (i = 0; i < this->numBones; i++)
        stream->SaveFixedString((long long*)((char*)this->boneNameA + 8 * i));
    oStream2 = stream->oStr;
    countValue = 4;
    result = (((int (*)(void*, void*, int, int*, int))oStream2->_writeFn))(oStream2, &this->numPose, 4, &countValue, 1);
    *(int*)&oStream2->_absoluteCurrentPos += (int)result;
    for (j = 0; j < this->numPose; j++) {
        poseBase = (char*)this->poseA;
        poseStream = stream->oStr;
        countValue = 4;
        poseEntry = (Struct_1410c2af0_poseEntry*)*(char**)(poseBase + 8 * j);
        recordCount = poseEntry->recordCount;
        result = (((int (*)(void*, int*, int, int*, int))poseStream->_writeFn))(poseStream, &recordCount, 4, &countValue, 1);
        *(int*)&poseStream->_absoluteCurrentPos += (int)result;
        for (k = 0; k < (unsigned int)poseEntry->recordCount; k++)
            result = sub_141094d30(stream, (char*)poseEntry->transforms + 0x30 * k);
    }
    return result;
}

// sub_1410c2ef0  name: bhkPoseArray::bhkPoseArray  // src: GUESS (confidence: high) (base ctor call, vtable store, field zeroing)
bhkPoseArray* bhkPoseArray::Construct() {
    SKD_FN(1410c2ef0);
    NiObject_ctor(this);
    (*(void**)this) = bhkPoseArray_vftable;
    // reset the pose bookkeeping fields after the base ctor
    this->numBones = 0;
    this->boneNameA = 0;
    this->numPose = 0;
    this->poseA = 0;
    return this;
}

// sub_1410c2c30  name: bhkPoseArray::Create  // src: GUESS (confidence: medium) (allocates 0x30-byte bhkPoseArray, sets vtable, zeroes pose fields)
// Allocates and initializes a bhkPoseArray (0x30 bytes) under a TLS tag guard; returns it or null.
// static
bhkPoseArray* bhkPoseArray::Create() {
    SKD_FN(1410c2c30);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (high) (index into TLS slot table)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium) (per-thread data block)
    TagScope_1410c2c30 tagGuard((unsigned*)&tlsBlock->memContext, 0x3d);  // src: GUESS (medium) (restores previous tag on exit)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkPoseArray* pose = (bhkPoseArray*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) (0x30-byte allocation)
    if (pose) {
        ((NiObject * (*)(NiObject * self)) NiObject_ctor)(pose);  // src: GUESS (low)
        (*(const bhkPoseArray_vtbl**)(pose)) = (const bhkPoseArray_vtbl*)bhkPoseArray_vftable;
        pose->numBones = 0;
        pose->boneNameA = 0;
        pose->numPose = 0;
        pose->poseA = 0;
        return pose;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_1410c3310  name: bhkPoseArray::Create  // src: GUESS (confidence: medium) (allocates 0x30 bytes via MemoryManager, runs base ctor, installs vtable, zeroes fields; no self argu)
// sub_1410c3310 -- bhkPoseArray create fn: allocate 0x30 bytes from the MemoryManager under allocation
// tag 0x3D, run the base ctor sub_140edcbc0, install the bhkPoseArray vtable and zero the two
// (count, pointer) pairs at +0x10/+0x18 and +0x20/+0x28. Returns the object (null on failure).
// static
bhkPoseArray* bhkPoseArray::Create_1410c3310() {
    SKD_FN(1410c3310);
    TagScope_1410c3310 g(0x3d);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkPoseArray* obj = (bhkPoseArray*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
    if (obj) {
        ((NiObject * (*)(NiObject * self)) NiObject_ctor)(obj);  // src: GUESS (low)
        (*(void**)obj) = bhkPoseArray_vftable;
        obj->numBones = 0;  // src: FNV_XBOX_PDB
        obj->boneNameA = 0;  // src: FNV_XBOX_PDB
        obj->numPose = 0;  // src: FNV_XBOX_PDB
        obj->poseA = 0;  // src: FNV_XBOX_PDB
    } else {
        obj = 0;
    }
    return obj;  // src: GUESS (low)
}

// sub_1410c33d0  name: bhkPoseArray::~bhkPoseArray  // src: GUESS (confidence: high) (calls the inlined bhkPoseArray destructor, then frees the object when flags&1 is set)
// sub_1410c33d0: bhkPoseArray scalar deleting destructor
void* bhkPoseArray::Destruct_1410c33d0(unsigned int flags) {
    SKD_FN(1410c33d0);
    bhkPoseArray_1410c33d0* self = (bhkPoseArray_1410c33d0*)this;
    self->bhkPoseArray_1410c33d0::~bhkPoseArray_1410c33d0();
    if (flags & 1) {
        operator_delete_sized(self, 0x30);
    }
    return self;
}
