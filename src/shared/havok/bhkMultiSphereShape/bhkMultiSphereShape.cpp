// bhkMultiSphereShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkMultiSphereShape.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/MemoryManager.h"
#include "types/bhkSphereRepShape.h"
#include "types/bhkSerializable.h"
#include "types/bhkMultiSphereShape.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include "types/bhkShape.h"
#include <intrin.h>
#include <stdint.h>
#include "types/ScrapHeap.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include "types/hkpMultiSphereShape.h"
#include <stddef.h>
#include <xmmintrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b0830_scaleInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b0830_scaleInfo {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b0830_scaleInfo) == 0x6C, "Struct_1410b0830_scaleInfo layout");
}

namespace {
// Struct_1410b0aa0_initInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b0aa0_initInfo {
    unsigned char _pad_0[0x8];
    void* spheres;                        // 08  src: GUESS (medium)
    unsigned int sphereCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410b0aa0_initInfo) == 0x18, "Struct_1410b0aa0_initInfo layout");
}

namespace {
// Struct_1410b09a0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b09a0_record {
    unsigned char _pad_0[0x8];
    void* spheres;                        // 08  src: GUESS (medium)
    unsigned int sphereCount;                 // 10  src: GUESS (medium)
    int packedSize;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b09a0_record) == 0x18, "Struct_1410b09a0_record layout");
}

namespace {
// Struct_1410b08c0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b08c0_record {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long spheres;           // 08  src: GUESS (medium)
    int sphereCount;                          // 10  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b08c0_record) == 0x18, "Struct_1410b08c0_record layout");
}

// hkpMultiSphereShape in sub_1410b0aa0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1410b0830_buffer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b0830_buffer {
    unsigned char _pad_0[0x8];
    void* spheres;                        // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410b0830_buffer) == 0x18, "Struct_1410b0830_buffer layout");
}

namespace {
// Struct_1410b0bf0_buf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b0bf0_buf {
    unsigned char _pad_0[0x8];
    unsigned long long spheres;           // 08  src: GUESS (medium)
    int sphereCount;                          // 10  src: GUESS (medium)
    int sphereCapacity;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b0bf0_buf) == 0x18, "Struct_1410b0bf0_buf layout");
}
extern "C" char DAT_141a8cdb8[];
extern "C" int DAT_1433388c0;
extern "C" void** bhkSphereRepShape_dtor_83b90(bhkSphereRepShape* self) throw(...);  // 141083b90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141827e28[];
namespace {
struct CallGuard {
    CallGuard() { SpinLock_Acquire(); }
    ~CallGuard() { SpinLock_Release(); }
};
}
extern "C" __int64 bhkShape_CopyMembers(bhkShape*, bhkShape*, __int64);  // 141082e70
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkMultiSphereShape_CopySphereArray(bhkRefObject* self, char* owner);  // 1410b0e40
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
typedef uint64_t u64;
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_1410b09a0 {
    unsigned* slot;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    __forceinline TagScope_1410b09a0() {
        u64* tls = (u64*)__readgsqword(0x58);  // src: GUESS (low)
        slot = (unsigned*)((char*)tls[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x35;
    }
    __forceinline ~TagScope_1410b09a0() {
        *slot = old;
    }
};
}
namespace {
struct RefObj;
}
extern "C" DWORD DAT_14325a844;
extern "C" void* hkpMultiSphereShape_ctor(void* mem, void* data, unsigned int count);  // 140b45b50
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
// RemoveReference on the new object
namespace {
struct TagScope_1410b0aa0 {
    unsigned old;
    __forceinline TagScope_1410b0aa0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1410b0aa0() { core1_tlsAllocTag = old; }
};
}
extern "C" unsigned long long ByteSwapDWordArray(long long buffer, int byteCount, __m128i* saved);  // 141095180
extern "C" long long ReadVector4ArrayEndianAware(NiStream* a, void* b);  // 141094580
typedef unsigned __int64 U64;
extern "C" void SaveHkVector4Array(NiStream* a, void* b);  // 1410944a0
namespace {
struct Rec {
    U64 data;
    int a;
    int b;
};
}
extern "C" bool hkArray_hkVector4_equals(void* lhs, void* rhs);  // 141094960
namespace {
struct Buf {
    int a;
    void* data;
    int b;
    int cap;
    Buf() {
        a = 0;
        data = 0;
        b = 0;
        cap = 0x80000000;
    }
    ~Buf() {
        b = 0;
        if (cap >= 0) {
            unsigned int sz = ((unsigned int)cap & 0x3fffffffu) << 4;
            typedef void (*FreeFn)(void*, void*, unsigned int);
            FreeFn fn = (FreeFn)((void**)*(void**)hkContainerHeapAllocator_s_alloc)[4];
            fn(hkContainerHeapAllocator_s_alloc, data, sz);
        }
        data = 0;
        cap = 0x80000000;
    }
};
}
extern "C" void operator_delete_sized(void**, unsigned long long) throw(...);  // 1415a743c
struct MemoryManager;
namespace {
// Struct_1410b0660_shape: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b0660_shape {
    unsigned char _pad_0[0x20];
    int unk20;  // 20
};
static_assert(sizeof(Struct_1410b0660_shape) == 0x24, "Struct_1410b0660_shape layout");
}
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self);  // 141082510
extern "C" __declspec(thread) unsigned tls_tag_768;
namespace {
struct TagScope_1410b0660 {
    unsigned saved;  // src: GUESS (low) previous TLS tag value
    TagScope_1410b0660() : saved(tls_tag_768) { tls_tag_768 = 0x35; }
    ~TagScope_1410b0660() { tls_tag_768 = saved; }
};
}
namespace {
// Struct_1410b0e40_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b0e40_owner {
    unsigned char _pad_0[0x8];
    unsigned char sphereArray[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b0e40_owner) == 0x10, "Struct_1410b0e40_owner layout");
}
namespace {
// Struct_1410b0e40_refObj2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b0e40_refObj2 {
    unsigned char _pad_0[0x30];
    unsigned char spheres[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b0e40_refObj2) == 0x38, "Struct_1410b0e40_refObj2 layout");
}
namespace {
// Struct_1410b0e40_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b0e40_refObj {
    unsigned char _pad_0[0x20];
    int sphereCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b0e40_refObj) == 0x24, "Struct_1410b0e40_refObj layout");
}
namespace {
struct ArrData {
    char* data;
    uint32_t size;
    uint32_t cap;
};
}
extern "C" unsigned long long bhkShape_GetCinfo(bhkRefObject* self /* src: GUESS (low) */, void* owner /* src: GUESS (low) */);  // 141082fb0
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
// 140aa36f0
namespace {
struct TagScope_1410b0e40 {
    unsigned old;
    __forceinline TagScope_1410b0e40(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1410b0e40() { core1_tlsAllocTag = old; }
};
}
namespace {
struct TagScope_1410b0f40 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    explicit TagScope_1410b0f40(unsigned v /* src: GUESS (medium) */) {
        unsigned idx = (*(unsigned*)&g_tls_index);  // src: GUESS (medium)
        slot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8) + 0x768);
        old = *slot;
        *slot = v;
    }
    ~TagScope_1410b0f40() { *slot = old; }
};
}

// sub_1410b0620  name: bhkMultiSphereShape::~bhkMultiSphereShape  // src: GUESS (confidence: high) (stores vtable at offset 0, calls base dtor sub_141082b90, decrements a global counter, tail-calls th)
// sub_1410b0620: bhkMultiSphereShape deleting-chain dtor (vtbl store, base dtor, global dec, tail-call base dtor)
void** bhkMultiSphereShape::DeletingDtor_1410b0620(long long unused /* src: GUESS (low) */) {
    SKD_FN(1410b0620);
    try {
        // Store the vtable pointer at offset 0 (__vftable union member)
        (*(void**)this) = bhkMultiSphereShape_vftable;
        this->bhkSerializable::Kill();
        --g_bhkMultiSphereShape_count;
    } catch (...) {
        throw;
    }
    return bhkSphereRepShape_dtor_83b90(this);
}

// sub_1410b0750  name: bhkMultiSphereShape::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410b0750: allocate bhkMultiSphereShape (0x28 bytes), init vtables/counters, call owner->vfunc(0x190) inside a guard, return object.
void** bhkMultiSphereShape::CreateClone(unsigned long long extra /* src: GUESS (low) */) {
    SKD_FN(1410b0750);
    bhkShape* shape;  // src: GUESS (medium) [retyped shape -> bhkShape: GUESS (confidence: medium), read off the code]
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkShape* rawMem = (bhkShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    shape = rawMem;
    if (rawMem) {
        rawMem->Construct();
        shape->serializable = 0;
        *(void**)shape = bhkShape_vftable;
        shape->materialID = 0;
        ++bhkShape_iCount;
        *(void**)shape = bhkSphereRepShape_vftable;
        ++bhkSphereRepShape_iCount;
        *(void**)shape = bhkMultiSphereShape_vftable;
        ++g_bhkMultiSphereShape_count;
    } else {
        shape = nullptr;
    }
    {
        // Guard brackets the virtual call so the global state is balanced on exit.
        CallGuard g;
        this->CopyMembers(shape, (void*)extra);
    }
    return (void**)shape;  // src: GUESS (low)
}

// sub_1410b0830  name: bhkMultiSphereShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: high: slot 0x32 of bhkShape; 6 of 6 other sourced functions in this slot have the name)
__int64 bhkMultiSphereShape::CopyMembers(bhkShape* context /* src: GUESS (low) (passed through to base Unk_32) */, __int64 scaleInfo /* src: GUESS (low) (object holding the scale factor at +0x68) */) {
    SKD_FN(1410b0830);
    char outFlag;  // src: GUESS (low) (out-param of vtbl Unk_2F)
    Struct_1410b0830_buffer* buffer = (Struct_1410b0830_buffer*)this->CreateCinfo((bool*)&outFlag);  // src: GUESS (low) (buffer pointer at +8, count at +0x10)
    float scale = ((Struct_1410b0830_scaleInfo*)scaleInfo)->scale;  // src: GUESS (medium) (scale factor compared against 1.0)
    if (scale != 1.0f) {  // skip the work when no scaling is needed
        __int64 count = buffer->count;  // src: GUESS (medium) (entry count)
        if (buffer->count) {
            __m128 scaleVec = _mm_shuffle_ps(_mm_set_ss(scale), _mm_set_ss(scale), 0);  // src: GUESS (medium) (scale broadcast to all lanes)
            __int64 offset = 0x10 * count;  // src: GUESS (medium) (byte offset of the current entry)
            do {
                offset -= 0x10;
                *(__m128*)(offset + (char*)buffer->spheres) =
                    _mm_mul_ps(scaleVec, *(__m128*)(offset + (char*)buffer->spheres));
                --count;
            } while (count);
        }
    }
    return bhkShape_CopyMembers(this, context, scaleInfo);
}

// sub_1410b08c0  name: bhkMultiSphereShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410b08c0: lazily allocates a 0x18-byte record at self+0x18 under a TLS tag scope, reports whether it was null in *out, returns the record.
bhkSerializable* bhkMultiSphereShape::GetOrCreateSerializable(bool* out /* src: GUESS (medium) (receives whether the record was just created) */) {
    SKD_FN(1410b08c0);
    TagScope tag(0x35);  // src: GUESS (low) (TLS alloc tag scope)
    bhkSerializable* existing = this->serializable;  // src: GUESS (low)
    *out = (existing == 0);
    if (!existing) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) (returned by MemoryManager::GetThreadScrapHeap)
        Struct_1410b08c0_record* record = (Struct_1410b08c0_record*)heap->Allocate(0x18, 0x10);  // src: GUESS (medium) (ScrapHeap::Allocate result, 0x18-byte record)
        record->unk00 = 0;
        record->spheres = 0;
        record->sphereCount = 0;
        record->capacityAndFlags = 0x80000000u;
        this->serializable = (bhkSerializable*)record;
        if (this->referencedObject)
            bhkMultiSphereShape_CopySphereArray(this, (char*)record);
    }
    return this->serializable;
}

// sub_1410b09a0  name: bhkMultiSphereShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
void bhkMultiSphereShape::ReleaseSerializedData(char doRelease /* src: GUESS (medium) */) {
    SKD_FN(1410b09a0);
    TagScope_1410b09a0 tag;  // src: GUESS (low)
    if (doRelease) {
        Struct_1410b09a0_record* record = (Struct_1410b09a0_record*)this->serializable;  // src: GUESS (medium)
        if (record) {
            record->sphereCount = 0;
            int packedSize = record->packedSize;  // src: GUESS (low)
            if (packedSize >= 0) {
                ((void (*)(char*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                    hkContainerHeapAllocator_s_alloc, record->spheres, ((unsigned)packedSize & 0x3fffffff) << 4);
            }
            record->spheres = 0;
            record->packedSize = 0x80000000;
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (high)
            heap->Deallocate((u64)record);
            this->serializable = nullptr;
        }
    }
}

// sub_1410b0aa0  name: bhkMultiSphereShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_1410b0aa0: constructs a 0xB0-byte Havok shape/object and registers it via vfunc +0x128 and +0x188
void bhkMultiSphereShape::Init_1410b0aa0(char* initInfo /* src: GUESS (low) (+0x8 data ptr, +0x10 count) */) {
    SKD_FN(1410b0aa0);
    TagScope_1410b0aa0 scope(0x35);  // src: GUESS (medium) (RAII restore of allocation tag)
    hkMemoryRouter* threadData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (TLS block lookup)
    hkMemoryAllocator* allocator = threadData->heap;  // src: GUESS (medium) (allocator slot in TLS block)
    hkpMultiSphereShape* shapeMem = (hkpMultiSphereShape*)allocator->blockAlloc(0xB0);  // src: GUESS (low)
    shapeMem->memSizeAndFlags = 0xB0;
    RefObj* refObj = (RefObj*)hkpMultiSphereShape_ctor(shapeMem, ((Struct_1410b0aa0_initInfo*)initInfo)->spheres, ((Struct_1410b0aa0_initInfo*)initInfo)->sphereCount);  // src: GUESS (low)
    this->SetReferencedObject((hkReferencedObject*)refObj);
    hkReferencedObject_RemoveReference(refObj);
    this->PostInit(initInfo);
}

// sub_1410b0b70  name: bhkMultiSphereShape::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_1410b0b70: calls sub_141082cf0, vcall +0x178 (out-param), optional vcall +0x160 + sub_141095180, then tail-calls sub_141094580.
void bhkMultiSphereShape::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410b0b70);
    long long out;  // src: GUESS (low) out-param filled by vcall +0x178
    this->bhkShape::LoadBinary(stream);  // bhkShape::LoadBinary
    long long subobj = this->CreateCinfo((bool*)&out);  // src: GUESS (low)
    if (stream->sourceIsLittleEndian != 1) {
        int count = ((int (*)(void*))(*(const bhkMultiSphereShape_vtbl**)this)->QCinfoSize)(this);  // src: GUESS (low)
        ByteSwapDWordArray(subobj, count, (__m128i*)(subobj + 8));
    }
    return (void)(ReadVector4ArrayEndianAware(stream, (void*)(subobj + 8)));
}

// sub_1410b0bf0  name: bhkMultiSphereShape::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_1410b0bf0: swaps a 16-byte record through vfunc +0x178, runs helpers, conditionally frees the buffer
void bhkMultiSphereShape::SaveBinary(NiStream* ctx /* src: GUESS (low) */) {
    SKD_FN(1410b0bf0);
    unsigned char pathFlag = 0;  // src: GUESS (low) set by the Unk_2F getter
    Struct_1410b0bf0_buf* buf = (Struct_1410b0bf0_buf*)this->CreateCinfo((bool*)&pathFlag);  // src: GUESS (low)
    Rec saved;  // src: GUESS (medium) swap buffer for the record fields
    saved.data = 0;
    saved.a = 0;
    saved.b = 0x80000000;
    saved.data = buf->spheres;
    buf->spheres = 0;
    int swapTmp = saved.a;  // src: GUESS (low) holds the previous a while the buffer is swapped
    saved.a = buf->sphereCount;
    buf->sphereCount = swapTmp;
    swapTmp = saved.b;
    saved.b = buf->sphereCapacity;
    buf->sphereCapacity = swapTmp;
    if (ctx->saveLittleEndian != 1) {
        int count = ((int (*)(void*))(*(bhkMultiSphereShape_vtbl**)(this))->QCinfoSize)(this);  // src: GUESS (low)
        ByteSwapDWordArray((long long)buf, count, (__m128i*)&buf->spheres);  // src: GUESS (low)
    }
    this->bhkShape::SaveBinary(ctx);
    SaveHkVector4Array(ctx, &saved);
    U64 result = ((U64(*)(void*, unsigned char))(*(bhkMultiSphereShape_vtbl**)(this))->KillCinfo)(this, pathFlag);  // src: GUESS (low) return value of the Unk_2B call
    if (!pathFlag && ctx->saveLittleEndian != 1) {
        int count2 = ((int (*)(void*))(*(bhkMultiSphereShape_vtbl**)(this))->QCinfoSize)(this);  // src: GUESS (low)
        result = ByteSwapDWordArray((long long)buf, count2, (__m128i*)&buf->spheres);  // src: GUESS (low)
    }
    saved.a = 0;
    if (saved.b >= 0)
        return (void)(((U64(*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, (void*)saved.data, (saved.b & 0x3fffffff) << 4));
    return;
}

// sub_1410b0d30  name: bhkMultiSphereShape::IsEqual  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1c of NiObject; 169 of 171 other sourced functions in this slot have the name)
// sub_1410b0d30: conditional compare of two scratch arrays; frees their heap buffers via the global allocator vtable on scope exit.
bool bhkMultiSphereShape::IsEqual(NiObject* other /* src: GUESS (low) */) {
    SKD_FN(1410b0d30);
    bool isEqual = this->bhkShape::IsEqual(other);  // src: GUESS (medium)
    if (isEqual) {
        Buf sphereBufSelf;  // src: GUESS (medium)
        Buf sphereBufOther;  // src: GUESS (medium)
        bhkMultiSphereShape_CopySphereArray(this, (char*)&sphereBufSelf);
        bhkMultiSphereShape_CopySphereArray((bhkRefObject*)other, (char*)&sphereBufOther);
        bool arraysMatch = hkArray_hkVector4_equals(&sphereBufSelf.data, &sphereBufOther.data);  // src: GUESS (low)
        return arraysMatch;  // src: GUESS (low)
    }
    return isEqual;  // src: GUESS (low)
}

namespace {
// the destructor of the class and its base, inlined into the deleting destructor
struct DtorBase1410b10e0 {
    ~DtorBase1410b10e0() {
        bhkSphereRepShape_dtor_83b90((bhkSphereRepShape*)this);
    }
};
struct DtorBody1410b10e0 : DtorBase1410b10e0 {
    ~DtorBody1410b10e0() {
        *(void**)this = bhkMultiSphereShape_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkMultiSphereShape_count;
    }
};
}

// sub_1410b10e0  name: bhkMultiSphereShape::~bhkMultiSphereShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkMultiSphereShape, by order between named slots)
// bhkMultiSphereShape scalar deleting destructor (sub_1410b10e0)
// body: MUDCRAB (unmapped/support/BhkMultiSphereShape_10b10e0.cpp)
bhkMultiSphereShape* bhkMultiSphereShape::DeletingDtor_1410b10e0(int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1410b10e0);
    unsigned char deleteFlag = flags;  // src: GUESS (medium) bit 0 = free memory
    ((DtorBody1410b10e0*)this)->~DtorBody1410b10e0();
    if ((deleteFlag & 1) != 0)
        operator_delete_sized((void**)this, 0x28);
    return this;
}

// sub_1410b0660  name: bhkMultiSphereShape::CreateClone  // src: GUESS (confidence: medium) (allocates 0x28 bytes, runs base ctor, chains three vtable stores, returns the object or null)
// Allocates and constructs a bhkShape-family object (0x28 bytes) under a TLS tag scope; returns it or null.
// static
bhkMultiSphereShape* bhkMultiSphereShape::CreateClone_1410b0660() {
    SKD_FN(1410b0660);
    TagScope_1410b0660 ts;  // src: GUESS (low) RAII guard that restores the TLS tag
    void** shape;  // src: GUESS (medium) result slot, returned to caller
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** allocated = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium) raw allocation
    shape = allocated;
    if (allocated) {
        bhkRefObject_ctor((bhkRefObject*)allocated);
        shape[3] = 0;
        *shape = bhkShape_vftable;
        ((Struct_1410b0660_shape*)shape)->unk20 = 0;
        ++bhkShape_iCount;
        *shape = bhkSphereRepShape_vftable;
        ++bhkSphereRepShape_iCount;
        *shape = bhkMultiSphereShape_vftable;
        ++g_bhkMultiSphereShape_count;
    } else {
        shape = nullptr;
    }
    return (bhkMultiSphereShape*)shape;  // src: GUESS (low)
}

// sub_1410b0e40  name: bhkMultiSphereShape::CopySphereArray  // src: GUESS (confidence: medium) (resizes owner's 16-byte element array at +8, then copies `count` 16-byte elements from referencedObj)
void bhkMultiSphereShape::CopySphereArray(void* owner__p) {
    SKD_FN(1410b0e40);
    bhkRefObject* self = (bhkRefObject*)this;
    Struct_1410b0e40_owner* owner /* src: GUESS (low) */ = (Struct_1410b0e40_owner*)owner__p;
    TagScope_1410b0e40 scope(0x35);  // src: GUESS (low) (RAII tag for core1 allocations)
    bhkShape_GetCinfo(self, owner);
    Struct_1410b0e40_refObj* refObj = (Struct_1410b0e40_refObj*)self->referencedObject;  // src: GUESS (medium)
    int count = refObj ? refObj->sphereCount : 0;  // src: GUESS (medium)
    ArrData* arr = (ArrData*)&owner->sphereArray;  // src: GUESS (medium)
    arr->size = 0;
    int cap = arr->cap & 0x3FFFFFFF;  // src: GUESS (medium)
    if (cap < count) {
        int newCap = cap * 2;  // src: GUESS (medium)
        if (count >= newCap)
            newCap = count;
        hkArrayUtil_reserve(&(*(void**)&hkContainerHeapAllocator_s_alloc), arr, newCap, 0x10);
    }
    arr->size = count;
    Struct_1410b0e40_refObj2* refObj2 = (Struct_1410b0e40_refObj2*)self->referencedObject;  // src: GUESS (medium)
    char* src = refObj2 ? (char*)&refObj2->spheres : nullptr;  // src: GUESS (medium)
    ptrdiff_t n = count;  // src: GUESS (low)
    if (count > 0) {
        ptrdiff_t offset = 0;  // src: GUESS (low)
        do {
            char* dst = arr->data;  // src: GUESS (medium)
            _mm_storeu_ps((float*)(dst + offset), _mm_loadu_ps((const float*)(src + offset)));
            offset += 0x10;
            --n;
        } while (n != 0);
    }
}

// sub_1410b0f40  name: bhkMultiSphereShape::CreateClone  // src: GUESS (confidence: medium) (allocates 0x28-byte bhkMultiSphereShape, sets vtables)
// Allocates a 0x28-byte bhk multi-sphere shape under a TLS tag scope; returns it or null.
// static
bhkMultiSphereShape* bhkMultiSphereShape::CreateClone_1410b0f40() {
    SKD_FN(1410b0f40);
    TagScope_1410b0f40 tag(0x35);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkMultiSphereShape* shape = (bhkMultiSphereShape*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (shape) {
        shape->Construct();  // src: GUESS (low)
        shape->serializable = 0;  // serializable = null
        (*(void**)shape) = bhkShape_vftable;  // vtable
        *((int*)shape + 8) = 0;  // materialID / filterInfo init
        ++bhkShape_iCount;
        (*(void**)shape) = bhkSphereRepShape_vftable;  // vtable (derived class)
        ++bhkSphereRepShape_iCount;
        (*(void**)shape) = bhkMultiSphereShape_vftable;  // final vtable
        ++g_bhkMultiSphereShape_count;
    } else {
        shape = 0;
    }
    return shape;  // src: GUESS (low)
}
