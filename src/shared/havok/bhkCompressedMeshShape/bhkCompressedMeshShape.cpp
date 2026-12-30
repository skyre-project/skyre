// bhkCompressedMeshShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCompressedMeshShape.h
#include "module_tls.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/NiCloningProcess.h"
#include "types/Struct_1410a90e0.h"
#include "types/MemoryManager.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiRefObject.h"
#include "types/NiBinaryStream.h"
#include "types/bhkCompressedMeshShape.h"
#include "types/NiStream.h"
#include <intrin.h>
#include "types/bhkCompressedMeshShapeData.h"
#include "types/bhkShape.h"
#include "types/NiObject.h"
#include "types/bhkRefObject.h"
#include <new>
#include <stdint.h>
#include <windows.h>
#include "types/ScrapHeap.h"
#include "types/bhkSerializable.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410a91a0_refObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a91a0_refObj_2 {
    unsigned char _pad_0[0x120];
    unsigned char unk120[0x8];  // 120  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410a91a0_refObj_2) == 0x128, "Struct_1410a91a0_refObj_2 layout");
}

namespace {
// Struct_1410a9e80_shape_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a9e80_shape_2 {
    unsigned char _pad_0[0xD0];
    float aabbMin;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0xC];
    float aabbMax;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a9e80_shape_2) == 0xE4, "Struct_1410a9e80_shape_2 layout");
}

namespace {
// Struct_1410a9040_dataBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a9040_dataBlock {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410a9040_dataBlock) == 0x28, "Struct_1410a9040_dataBlock layout");
}

namespace {
// Struct_1410a91a0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a91a0_refObj {
    unsigned char _pad_0[0x40];
    float unk40;  // 40
};
static_assert(sizeof(Struct_1410a91a0_refObj) == 0x44, "Struct_1410a91a0_refObj layout");
}

namespace {
// Struct_1410a9ca0_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a9ca0_ctx {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a9ca0_ctx) == 0x6C, "Struct_1410a9ca0_ctx layout");
}

namespace {
// Struct_1410a9e80_shape: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a9e80_shape {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSizeAndFlags;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x16];
    void* containerVtable;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x108];
    void* ref;  // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_1410a9e80_shape) == 0x138, "Struct_1410a9e80_shape layout");
}

namespace {
// Struct_1410a9e80_input: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a9e80_input {
    unsigned char _pad_0[0x8];
    void* shapeData;                        // 08  src: GUESS (medium)
    float radius;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned char scale[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a9e80_input) == 0x28, "Struct_1410a9e80_input layout");
}

namespace {
// Struct_1410a9e80_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a9e80_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410a9e80_vtbl) == 0x10, "Struct_1410a9e80_vtbl layout");
}

namespace {
// Struct_1410a9ca0_vec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a9ca0_vec {
    unsigned char _pad_0[0x20];
    unsigned char scaling[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a9ca0_vec) == 0x28, "Struct_1410a9ca0_vec layout");
}

namespace {
// Struct_1410a9d30_source: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a9d30_source {
    unsigned char _pad_0[0x40];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0xDC];
    unsigned char scale[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410a9d30_source) == 0x128, "Struct_1410a9d30_source layout");
}

namespace {
// Struct_1410a9e80_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a9e80_threadData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410a9e80_threadData) == 0x60, "Struct_1410a9e80_threadData layout");
}

namespace {
// Struct_1410aa1e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410aa1e0_entry {
    unsigned char _pad_0[0x4];
    unsigned int materialId;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_1410aa1e0_entry) == 0x8, "Struct_1410aa1e0_entry layout");
}

namespace {
// Struct_1410a9d30_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410a9d30_block {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* ref;                        // 08  src: GUESS (medium)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned char _pad_18[0x8];
    unsigned char scale[0x1];  // 20 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_1410a9d30_block) == 0x28, "Struct_1410a9d30_block layout");
}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void bhkShape_LinkObject();  // 141082d50
extern "C" void bhkShape_RegisterStreamables();  // 141082d60
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_143337858;
extern "C" int DAT_143338b50;
extern "C" int DAT_143338818;
extern "C" char vtbl_141826ec8[];
extern "C" char vtbl_141a7faf0[];
extern "C" char vtbl_141a8b820[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bhkRefObject* bhkRefObject_ctor(void** self);  // 141082510
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
namespace {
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

struct bhkCompressedMeshShapeObj {
    void* vftable;
    uint64_t f08;
    uint64_t f10;
    uint64_t f18;
    uint32_t f20;
    uint32_t f24;
    uint64_t f28;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline bhkCompressedMeshShapeObj() {
        bhkRefObject_ctor(&vftable);
        f18 = 0;
        vftable = vtbl_141826ec8;
        f20 = 0;
        ++bhkShape_iCount;
        vftable = vtbl_141a7faf0;
        ++g_bhkListShape_ctor_count;
        vftable = vtbl_141a8b820;
        f28 = 0;
        ++g_bhkCompressedMeshShape_count;
    }
};
}
// sub_1410a9d30: lazily allocates/attaches a 0x30-byte record at owner[3] under a TLS tag scope; reports whether it was null in *wasNull.
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkShape_GetCinfo(u64* self /* src: GUESS (low) */, void* obj /* src: GUESS (low) */);  // 141082fb0
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141829440[];
namespace {
struct TagScope_1410a9d30 {
    char* p;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    TagScope_1410a9d30(char* b /* src: GUESS (low) */) : p(b) {
        old = ((ModuleTls*)p)->memContext;
        ((ModuleTls*)p)->memContext = 0x35;
    }
    ~TagScope_1410a9d30() { ((ModuleTls*)p)->memContext = old; }
};
}
extern "C" unsigned int DAT_14325a844;
extern "C" char vtbl_141a8b9e0[];
extern "C" char vtbl_141a8ba50[];
extern "C" __m128 DAT_1419ba490;
extern "C" float DAT_1419ba810[4];
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_141864da0;
struct RefObj {
    Struct_1410a9e80_vtbl* vtbl;
    volatile long refCount;
};
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkRotation_set(float* out, const float* quat);  // 140aa3f40
extern "C" char* hkpCompressedMeshShape_ctor(char* self, int indexBits, float a3);  // 1410e55b0
extern "C" void sub_1410e5f90(void* self, void* a2);
namespace {

struct TagScope_1410a9e80 {
    unsigned int old;
    __forceinline TagScope_1410a9e80(unsigned int tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1410a9e80() {
        core1_tlsAllocTag = old;
    }
};

}
namespace {
extern "C" __declspec(thread) unsigned g_tlsTag768;

struct TagScope_1410aa0a0 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_1410aa0a0(unsigned v) : slot(&g_tlsTag768), old(*slot) { *slot = v; }
    ~TagScope_1410aa0a0() { *slot = old; }
};
}
extern "C" void bhkCompressedMeshShape_ClearDataRef(void* p);  // 1410ab780
namespace {
struct TagScope_1410aa110 {
    int* p;
    int old;
    TagScope_1410aa110(int* q) : p(q), old(*q) { *p = 0x35; }
    ~TagScope_1410aa110() { *p = old; }
};
}
extern "C" void* hkpCompressedMeshShape_GetElementFromKey(void* self, int id);  // 1410e60e0
extern "C" char DAT_141a8b820[];
extern "C" void bhkShapeCollection_dtor_c9b50(bhkShape* self);  // 1410c9b50
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
struct MemoryManager;
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141a7faf0[];
// 140cde250
namespace {
struct TagScope_1410a9340 {
    unsigned* slot;
    unsigned old;
    TagScope_1410a9340(unsigned* s, unsigned v) : slot(s), old(*s) { *slot = v; }
    ~TagScope_1410a9340() { *slot = old; }
};
}
namespace {
struct TagScope_1410aa340 {
    int* slot;
    int old;
    TagScope_1410aa340(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1410aa340() { *slot = old; }
};
}

// sub_1410a9040  name: bhkCompressedMeshShape::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_1410a9040: vfunc query, sub_141082cf0 call, two counted callbacks on a2->+0x298, then sub_140ee50f0(a2).
void bhkCompressedMeshShape::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410a9040);
    char scratch;  // src: GUESS (low) out-param for Unk_2F
    int count1;  // src: GUESS (low) byte count for first callback
    int count2;  // src: GUESS (low) byte count for second callback
    // Unk_2F fills a buffer whose +0x10 and +0x20 fields are read by the callbacks below
    Struct_1410a9040_dataBlock* dataBlock = (Struct_1410a9040_dataBlock*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (low)
    this->bhkShape::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    count1 = 4;
    int readCount1 = ((int (*)(void*, char*, unsigned, int*, int))binStream->_readFn)(binStream, (char*)&dataBlock->unk10, 4, &count1, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += readCount1;
    NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (medium)
    count2 = 4;
    int readCount2 = ((int (*)(void*, char*, unsigned, int*, int))binStream2->_readFn)(binStream2, (char*)&dataBlock->unk20, 0x10, &count2, 1);  // src: GUESS (low)
    *(int*)&binStream2->_absoluteCurrentPos += readCount2;
    NiStream_ReadLinkID((char*)stream);
}

// sub_1410a90e0  name: bhkCompressedMeshShape::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// sub_1410a90e0: swap refcounted ref at slot+8 (from vfunc +0x178 on a1) with sub_140ee5390(a2), then tail-call sub_141082d50(a1,a2)
void bhkCompressedMeshShape::LinkObject(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410a90e0);
    char scratch;  // src: GUESS (low)
    // vfunc at +0x178 (slot 0x2F) returns the holder whose ref slot is swapped below
    Struct_1410a90e0* holder = (Struct_1410a90e0*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (low)
    NiRefObject* newRef = (NiRefObject*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
    NiRefObject* oldRef = (NiRefObject*)holder->unk08;  // src: GUESS (medium)
    // swap the refcounted pointer, releasing the old one
    if ((char*)oldRef != (char*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        holder->unk08 = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    ((void (*)(void*, NiStream*))bhkShape_LinkObject)(this, stream);
}

// sub_1410a9160  name: bhkCompressedMeshShape::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// Calls this->+0x28 virtual slot 0xd0 if non-null, then tail-calls sub_141082d60(this, a2).
__int64 bhkCompressedMeshShape::RegisterStreamables_1410a9160(NiStream* stream) {
    SKD_FN(1410a9160);
    bhkCompressedMeshShapeData* obj = this->data;
    if (obj)
        ((void (*)(char*, NiStream*))(*(bhkCompressedMeshShapeData_vtbl**)(obj))->RegisterStreamables)((char*)obj, stream);
    return ((__int64 (*)(__int64, __int64))bhkShape_RegisterStreamables)((__int64)this, (__int64)stream);
}

// sub_1410a91a0  name: bhkCompressedMeshShape::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_1410a91a0: virtual-dispatch stream writer (float + 16-byte block) with trailing vcall
void bhkCompressedMeshShape::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410a91a0);
    unsigned char savedFlags;  // src: GUESS (low)
    int byteCount;  // src: GUESS (medium)
    float value;  // src: GUESS (low)
    Struct_1410a91a0_refObj* refObj;  // src: GUESS (medium)
    NiBinaryStream* binStream;  // src: GUESS (medium)
    int written;  // src: GUESS (low)
    NiBinaryStream* binStreamReload;  // src: GUESS (medium)

    this->CreateCinfo((bool*)&savedFlags);
    refObj = (Struct_1410a91a0_refObj*)this->referencedObject;
    this->bhkShape::SaveBinary(stream);
    binStream = stream->oStr;
    value = refObj->unk40;
    byteCount = 4;
    written = (((int (*)(void*, void*, int, int*, int))binStream->_writeFn))(binStream, &value, 4, &byteCount, 1);
    byteCount = 0x10;
    *(int*)&binStream->_absoluteCurrentPos += written;
    binStreamReload = stream->oStr;
    *(int*)&binStreamReload->_absoluteCurrentPos += (((int (*)(void*, void*, int, int*, int))binStreamReload->_writeFn))(binStreamReload, ((Struct_1410a91a0_refObj_2*)refObj)->unk120, 0x10, &byteCount, 1);
    stream->SaveLinkID(this->data);
    return (void)(((__int64 (*)(void*, unsigned char))(*(const bhkCompressedMeshShape_vtbl**)this)->KillCinfo)(this, savedFlags));
}

// sub_1410a9270  name: bhkCompressedMeshShape::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_1410a9270: if sub_141082df0((bhkShape*)a1, (NiObject*)a2) succeeds, return whether a1->+0x28 == a2->+0x28 (qword).
bool bhkCompressedMeshShape::IsEqual(NiObject* object) {
    SKD_FN(1410a9270);
    if (!this->bhkShape::IsEqual(object))
        return false;
    bhkCompressedMeshShapeData* v = ((bhkCompressedMeshShape*)object)->data;
    return this->data == v;
}

// sub_1410a9430  name: bhkCompressedMeshShape::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// Factory/loader for bhkCompressedMeshShape
NiObject* bhkCompressedMeshShape::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(1410a9430);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    TagScope scope(0x35);
    bhkCompressedMeshShapeObj* obj = new bhkCompressedMeshShapeObj();  // src: GUESS (medium)
    SpinLock_Acquire();
    // vtbl slot 0x32 is unnamed in the header; called with the new object as the clone target
    this->CopyMembers((bhkShape*)obj, cloning);
    SpinLock_Release();
    return (NiObject*)(obj);  // src: GUESS (low)
}

// sub_1410a9ca0  name: bhkCompressedMeshShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: high: slot 0x32 of bhkShape; 6 of 6 other sourced functions in this slot have the name)
unsigned int bhkCompressedMeshShape::CopyMembers(bhkShape* dst__p /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */) {
    SKD_FN(1410a9ca0);
    bhkCompressedMeshShape* dst = (bhkCompressedMeshShape*)dst__p;
    char buf[16];  // src: GUESS (high) scratch for the vtbl call's out-vector
    Struct_1410a9ca0_vec* vec = (Struct_1410a9ca0_vec*)this->CreateCinfo((bool*)buf);  // src: GUESS (medium) out-vector from slot 0x2F
    __m128 scale = _mm_load_ss(&((Struct_1410a9ca0_ctx*)ctx)->scale);  // src: GUESS (medium) float at +0x68 broadcast to all lanes
    scale = _mm_shuffle_ps(scale, scale, 0);
    _mm_storeu_ps((float*)&vec->scaling, _mm_mul_ps(scale, *(__m128*)&vec->scaling));
    // swap in this's data pointer with a refcount handoff
    bhkCompressedMeshShapeData* oldData = dst->data;  // src: GUESS (medium) previous data on destination
    bhkCompressedMeshShapeData* newData = this->data;  // src: GUESS (medium) data taken from this
    if ((char*)oldData != (char*)newData) {
        if (newData)
            _InterlockedIncrement((volatile long*)&newData->_refCount);
        dst->data = newData;
        if (oldData && _InterlockedExchangeAdd((volatile long*)&oldData->_refCount, -1) == 1)
            ((NiRefObject*)oldData)->DeleteThis();
    }
    return this->bhkShape::CopyMembers(dst, ctx);
}

// sub_1410a9d30  name: bhkCompressedMeshShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
long long bhkCompressedMeshShape::CreateCinfo(bool* wasNull /* src: GUESS (high) */) {
    SKD_FN(1410a9d30);
    bhkCompressedMeshShape* owner /* src: GUESS (medium) */ = this;
    TagScope_1410a9d30 tag((char*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8));  // src: GUESS (low)
    u64 cached = (u64)owner->serializable;  // src: GUESS (medium)
    *wasNull = cached == 0;
    if (!cached) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        Struct_1410a9d30_block* block = (Struct_1410a9d30_block*)heap->Allocate(0x30, 0x10);  // src: GUESS (medium)
        if (block) {
            block->unk00 = 0;
            block->ref = 0;
            block->unk10 = 0;
            _mm_storeu_si128((__m128i*)&block->scale, _mm_loadu_si128((__m128i*)kVec4_1));
        } else {
            block = 0;
        }
        *(u64*)&owner->serializable = (u64)block;
        if (owner->referencedObject) {
            bhkShape_GetCinfo((u64*)owner, block);
            Struct_1410a9d30_source* source = (Struct_1410a9d30_source*)owner->referencedObject;  // src: GUESS (low)
            NiRefObject* oldRef = (NiRefObject*)block->ref;  // src: GUESS (low)
            volatile long* newRef = (volatile long*)owner->data;  // src: GUESS (low)
            if ((volatile long*)oldRef != newRef) {
                if (newRef)
                    _InterlockedIncrement(newRef + 2);
                *(volatile long**)&block->ref = newRef;
                if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                    oldRef->DeleteThis();
            }
            block->unk10 = source->unk40;
            _mm_storeu_si128((__m128i*)&block->scale, _mm_loadu_si128((__m128i*)&source->scale));
        }
    }
    u64 finalValue = (u64)owner->serializable;  // src: GUESS (low)
    return finalValue;  // src: GUESS (low)
}

// sub_1410a9e80  name: bhkCompressedMeshShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_1410a9e80: creates hkpCompressedMeshShapeShared and computes transformed AABB
void bhkCompressedMeshShape::Init_1410a9e80(char* input /* src: GUESS (low) */) {
    SKD_FN(1410a9e80);
    TagScope_1410a9e80 tag(0x35);

    hkMemoryRouter* threadData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread slot array
    hkMemoryAllocator* allocRouter = threadData->heap;  // src: GUESS (low) tls[11] allocator
    Struct_1410a9e80_shape* shape = (Struct_1410a9e80_shape*)allocRouter->blockAlloc(0x140);  // src: GUESS (medium) new hkpCompressedMeshShapeShared
    shape->memSizeAndFlags = 0x140;

    hkpCompressedMeshShape_ctor((char*)shape, 0x11, ((Struct_1410a9e80_input*)input)->radius);
    shape->vtbl = vtbl_141a8b9e0;
    shape->containerVtable = vtbl_141a8ba50;

    RefObj* ref = (RefObj*)((Struct_1410a9e80_input*)input)->shapeData;  // src: GUESS (low) input+0x08 object ref
    shape->ref = ref;
    ref = (RefObj*)((Struct_1410a9e80_input*)input)->shapeData;
    if (ref) {
        _InterlockedIncrement(&ref->refCount);
    }
    shape->ref = ref;

    sub_1410e5f90(shape, (char*)&((Struct_1410a9e80_input*)input)->scale[0]);

    RefObj* oldData = (RefObj*)this->data;  // src: GUESS (medium) previous this->data
    RefObj* newData = (RefObj*)((Struct_1410a9e80_input*)input)->shapeData;  // src: GUESS (medium) new data from input
    if (oldData != newData) {
        if (newData) {
            _InterlockedIncrement(&newData->refCount);
        }
        *(RefObj**)&this->data = newData;
        if (oldData) {
            if (_InterlockedExchangeAdd(&oldData->refCount, -1) == 1) {
                ((NiRefObject*)oldData)->DeleteThis();
            }
        }
    }

    this->data->CopyTo((hkpCompressedMeshShape*)shape);

    __m128 boundsMax = _mm_loadu_ps(&((Struct_1410a9e80_shape_2*)shape)->aabbMax);  // src: GUESS (medium) shape AABB max
    __m128 boundsMin = _mm_loadu_ps(&((Struct_1410a9e80_shape_2*)shape)->aabbMin);  // src: GUESS (medium) shape AABB min
    __m128 sum = _mm_add_ps(boundsMin, boundsMax);  // src: GUESS (medium) min+max
    __m128 diff = _mm_sub_ps(boundsMax, boundsMin);  // src: GUESS (medium) max-min
    __m128 halfExt = _mm_mul_ps(_mm_mul_ps(diff, hkQuadRealHalf), *(__m128*)((Struct_1410a9e80_input*)input)->scale);  // src: GUESS (medium) half extents scaled
    __m128 center = _mm_mul_ps(_mm_mul_ps(sum, hkQuadRealHalf), *(__m128*)((Struct_1410a9e80_input*)input)->scale);  // src: GUESS (medium) AABB center scaled

    __m128 rotation[3];  // src: GUESS (low) 3x3 rotation rows
    hkRotation_set((float*)rotation, kVec4_0_0_0_1_copy3);

    __m128 radius = _mm_set_ss(((Struct_1410a9e80_input*)input)->radius);  // src: GUESS (low) input+0x10 scalar
    __m128 extentX = _mm_shuffle_ps(halfExt, halfExt, 0x00);  // src: GUESS (medium) broadcast X extent
    __m128 extentY = _mm_shuffle_ps(halfExt, halfExt, 0x55);  // src: GUESS (medium) broadcast Y extent
    __m128 extentZ = _mm_shuffle_ps(halfExt, halfExt, 0xAA);  // src: GUESS (medium) broadcast Z extent

    __m128 absMask = kMask_AllA_copy2;  // src: GUESS (medium) abs/sign mask constant
    __m128 termX = _mm_and_ps(_mm_mul_ps(rotation[0], extentX), absMask);  // src: GUESS (low) projected X term
    __m128 termY = _mm_and_ps(_mm_mul_ps(rotation[1], extentY), absMask);  // src: GUESS (low) projected Y term
    radius = _mm_shuffle_ps(radius, radius, 0x00);
    __m128 termZ = _mm_add_ps(_mm_and_ps(_mm_mul_ps(rotation[2], extentZ), absMask), radius);  // src: GUESS (low) projected Z term plus radius

    termY = _mm_add_ps(_mm_add_ps(termY, termX), termZ);  // src: GUESS (low) extent sum
    __m128 extentSumNeg = _mm_xor_ps(termY, kMask_AllS);  // src: GUESS (low) sign-flipped extent sum

    _mm_storeu_ps(&((Struct_1410a9e80_shape_2*)shape)->aabbMax, _mm_add_ps(termY, center));
    _mm_storeu_ps(&((Struct_1410a9e80_shape_2*)shape)->aabbMin, _mm_add_ps(extentSumNeg, center));

    this->SetReferencedObject((hkReferencedObject*)shape);
    hkReferencedObject_RemoveReference((RefObj*)shape);
    this->PostInit(input);
}

// sub_1410aa0a0  name: bhkCompressedMeshShape::LoadCInfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2d of bhkSerializable; 2 of 2 other sourced functions in this slot have the name)
// Sets TLS tag word (+0x768) to 0x35 around a virtual call on a2->[0x298]; returns 0x20.
unsigned int bhkCompressedMeshShape::LoadCInfo(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410aa0a0);
    TagScope_1410aa0a0 tag(0x35);  // src: GUESS (high) (RAII guard that restores the TLS tag word)
    NiBinaryStream* obj = stream->iStr;  // src: GUESS (low) (iStr at +0x298, called via vtbl slot 2)
    obj->seek(0x20);
    return 0x20;
}

// sub_1410aa110  name: bhkCompressedMeshShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410aa110: sets TLS tag +0x768 to 0x35 for scope; if a2, tears down *(a1+0x18) via heap release; restores tag.
void bhkCompressedMeshShape::KillCinfo(char releaseSerializable /* src: GUESS (high) */) {
    SKD_FN(1410aa110);
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium) TLS slot index
    ModuleTlsBlock* tlsBase = ((ModuleTlsBlock**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium) per-thread block
    TagScope_1410aa110 tagScope((int*)&tlsBase->memContext);  // src: GUESS (low)
    if (releaseSerializable) {
        // raw read of the serializable pointer; the same 8-byte value is used for release and cleared after
        bhkSerializable* serializableRaw = this->serializable;  // src: GUESS (medium) raw serializable pointer
        if (serializableRaw) {
            bhkCompressedMeshShape_ClearDataRef(serializableRaw);  // ClearDataRef
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) heap returned by manager lookup
            heap->Deallocate((unsigned long long)serializableRaw);  // ScrapHeap::Deallocate
            this->serializable = nullptr;
        }
    }
}

// sub_1410aa1e0  name: bhkCompressedMeshShape::QSubMaterial  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x36 of bhkShapeCollection; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410aa1e0: if a1->[0x10] && a2 != -1, look up via sub_1410e60e0 and return its dword at +4, else 0
long long bhkCompressedMeshShape::QSubMaterial(int id /* src: GUESS (medium) */) {
    SKD_FN(1410aa1e0);
    hkReferencedObject* ref = this->referencedObject;  // src: GUESS (low)
    Struct_1410aa1e0_entry* entry;  // src: GUESS (medium) lookup result from sub_1410e60e0
    if (ref && id != -1 && (entry = (Struct_1410aa1e0_entry*)hkpCompressedMeshShape_GetElementFromKey(ref, id)) != 0)  // src: GUESS (low)
        return entry->materialId;
    return 0;
}

// sub_1410abee0  name: bhkCompressedMeshShape::~bhkCompressedMeshShape  // src: COMMONLIB (vtable slot 0x0: ~bhkCompressedMeshShape() override)
bhkCompressedMeshShape* bhkCompressedMeshShape::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1410abee0);
    char freeMemory = flags;  // src: GUESS (medium) low bit of deleting-dtor flags: free the block
    (*(void**)this) = bhkCompressedMeshShape_vftable;
    this->bhkSerializable::Kill();
    --g_bhkCompressedMeshShape_count;
    bhkCompressedMeshShapeData* dataRef = this->data;  // src: GUESS (medium) refcounted +0x28 pointer
    if (dataRef) {
        this->data = 0;
        if (_InterlockedExchangeAdd((volatile long*)dataRef + 2, -1) == 1)
            dataRef->DeleteThis();
    }
    bhkCompressedMeshShapeData* dataRef2 = this->data;  // src: GUESS (medium) second release of same slot
    if (dataRef2 && _InterlockedExchangeAdd((volatile long*)dataRef2 + 2, -1) == 1)
        dataRef2->DeleteThis();
    bhkShapeCollection_dtor_c9b50(this);
    if ((freeMemory & 1) != 0)
        operator_delete_sized((void**)this, 0x30);
    return this;
}

// sub_1410a9340  name: bhkCompressedMeshShape::Create  // src: GUESS (confidence: medium) (allocates 0x30 bytes via MemoryManager, runs bhkRefObject ctor, sets vtable and fields, returns obje)
// sub_1410a9340: TLS-tagged allocation and init of bhkCompressedMeshShape (0x30 bytes); returns object or null.
// static
bhkCompressedMeshShape* bhkCompressedMeshShape::Create() {
    SKD_FN(1410a9340);
    // Set the per-thread allocation tag for the duration of this call, restored on exit.
    TagScope_1410a9340 tag((unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned)(*(int*)&g_tls_index) * 8) + 0x768), 0x35);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkCompressedMeshShape* obj = (bhkCompressedMeshShape*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30ull, 0u, false);  // src: GUESS (high)
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        obj->serializable = nullptr;
        // Intermediate vtable stores come from the base ctor chain; kept in order.
        (*(const bhkCompressedMeshShape_vtbl**)(obj)) = (const bhkCompressedMeshShape_vtbl*)bhkShape_vftable;
        obj->materialID = 0;
        ++bhkShape_iCount;
        (*(const bhkCompressedMeshShape_vtbl**)(obj)) = (const bhkCompressedMeshShape_vtbl*)bhkShapeCollection_vftable;
        ++g_bhkListShape_ctor_count;
        (*(const bhkCompressedMeshShape_vtbl**)(obj)) = (const bhkCompressedMeshShape_vtbl*)bhkCompressedMeshShape_vftable;
        obj->data = nullptr;
        ++g_bhkCompressedMeshShape_count;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_1410aa340  name: bhkCompressedMeshShape::Create  // src: GUESS (confidence: medium) (allocates 0x30 bytes, runs bhkRefObject ctor, chains vtable stores, returns the new shape)
// Allocates and constructs a bhkCompressedMeshShape (0x30 bytes) under a TLS tag scope; returns object or null.
// static
bhkCompressedMeshShape* bhkCompressedMeshShape::Create_1410aa340() {
    SKD_FN(1410aa340);
    // Sets the per-thread allocation tag for the duration of the allocation.
    TagScope_1410aa340 tag((int*)(((char*)((char**)__readgsqword(0x58))[g_tls_index]) + 0x768), 0x35);  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkCompressedMeshShape* shape = (bhkCompressedMeshShape*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
    if (shape) {
        shape->Construct();  // src: GUESS (low)
        shape->serializable = nullptr;
        *(void* volatile*)shape = bhkShape_vftable;  // vtable store, kept volatile
        shape->materialID = 0;  // materialID (0x20)
        ++bhkShape_iCount;
        *(void* volatile*)shape = bhkShapeCollection_vftable;
        ++g_bhkListShape_ctor_count;
        *(void* volatile*)shape = bhkCompressedMeshShape_vftable;
        shape->data = nullptr;
        ++g_bhkCompressedMeshShape_count;
    } else {
        shape = nullptr;
    }
    return shape;  // src: GUESS (low)
}
