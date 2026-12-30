// bhkTriangleShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkTriangleShape.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/MemoryManager.h"
#include "types/bhkSerializable.h"
#include "types/bhkConvexShape.h"
#include <windows.h>
#include "types/bhkTriangleShape.h"
#include "types/Struct_1410b2530.h"
#include <intrin.h>
#include "types/bhkShape.h"
#include <xmmintrin.h>
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "types/BSStream.h"
#include "types/NiStream.h"
#include "types/hkpTriangleShape.h"
#include "types/bhkRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410b1df0_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b1df0_ctx {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b1df0_ctx) == 0x6C, "Struct_1410b1df0_ctx layout");
}

namespace {
// Struct_1410b2030_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b2030_shape {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSizeAndFlags;               // 08  src: GUESS (low) (field of hkpTriangleShape)
    unsigned char _pad_A[0x6];
    unsigned long long userData;           // 10  src: GUESS (low) (field of hkpTriangleShape)
    unsigned int type;                 // 18  src: GUESS (low) (field of hkpTriangleShape)
    unsigned char _pad_1C[0x4];
    float radius;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    unsigned char vertexA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexB[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexC[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410b2030_shape) == 0x68, "Struct_1410b2030_shape layout");
}

namespace {
// Struct_1410b2030_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b2030_tlsSlot {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410b2030_tlsSlot) == 0x60, "Struct_1410b2030_tlsSlot layout");
}
extern "C" void** bhkConvexShape_dtor_83bd0(bhkConvexShape* self, __int64 flags) throw(...);  // 141083bd0
extern "C" char DAT_141a8d588[];
extern "C" int DAT_1433388f0;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" Struct_1410b2530* bhkTriangleShape_ctor(Struct_1410b2530* p);
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
namespace {
struct TagScope {
    unsigned int* p;
    unsigned int old;
    explicit TagScope(unsigned int* q) : p(q), old(*q) { *p = 0x35; }
    ~TagScope() { *p = old; }
};
}
extern "C" __int64 bhkShape_CopyMembers(bhkShape* self, bhkShape* dest, void* a3);  // 141082e70
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope_1410b1f80 {
    int old;
    TagScope_1410b1f80() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x35;
    }
    ~TagScope_1410b1f80() { core1_tlsAllocTag = old; }
};
}
struct RefObj {
    void** vftable;
    uint16_t memSizeAndFlags;
    int16_t refCount;
};
extern "C" unsigned int DAT_14325a844;
extern "C" float DAT_1420c288c;
extern "C" void* vtbl_1419ea130[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
// hkReferencedObject::RemoveReference
namespace {
struct TagScope_1410b2030 {
    unsigned old;
    __forceinline TagScope_1410b2030(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1410b2030() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" void* bhkConvexShape_LoadBinary(bhkConvexShape* shape /* src: GUESS (medium) */, BSStream* stream /* src: GUESS (low) */);  // 141083c10
extern "C" char DAT_141867590[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" hkReferencedObject* bhkConvexShape_GetCinfo(bhkRefObject* shape, void* record);  // 141083d00
// the part every convex shape has
namespace {
struct Float4 {
    float x, y, z, w;
};

// src: SHAPE (the record of 0x40 bytes that sub_1410b1e80 allocates)
struct Struct_1410b23c0_record {
    unsigned char unk00[0x10];
    Float4 vertices[3];  // 10  // src: GUESS (confidence: high) (the corners of the hkpTriangleShape)
};
static_assert(sizeof(Struct_1410b23c0_record) == 0x40, "Struct_1410b23c0_record layout");

// The corners inside hkpTriangleShape, whose reflection data does not name them; src: SHAPE
struct Struct_1410b23c0_triangle {
    unsigned char _pad_0[0x30];
    Float4 vertices[3];  // 30  // src: GUESS (confidence: high) (three vectors, scaled and cast as a triangle)
    unsigned char _pad_60[0x20];
};
static_assert(sizeof(Struct_1410b23c0_triangle) == sizeof(hkpTriangleShape), "Struct_1410b23c0_triangle layout");
}
struct MemoryManager;
// module TLS +0x768
namespace {
struct TagScope_1410b1c80 {
    unsigned old;  // src: GUESS (medium)
    TagScope_1410b1c80() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x35; }
    ~TagScope_1410b1c80() { core1_tlsAllocTag = old; }
};
}
namespace {
struct TagScope_1410b24a0 {
    unsigned old;
    __forceinline TagScope_1410b24a0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_1410b24a0() { core1_tlsAllocTag = old; }
};
}
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self);  // 141082510
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141827e28[];
extern "C" char DAT_141827fe0[];
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;

// sub_1410b1c40  name: bhkTriangleShape::~bhkTriangleShape  // src: GUESS (confidence: high) (resets vtable, calls base dtor, decrements a global counter, then tail-calls the free routine)
// bhkTriangleShape deleting destructor: set vtable, base dtor, decrement counter, tail-call free.
void** bhkTriangleShape::Destruct(__int64 flags /* src: GUESS (medium) */) {
    SKD_FN(1410b1c40);
    // vtable slot is at offset 0; reset to this class's vtable before the base dtor runs
    (*(void**)this) = bhkTriangleShape_vftable;
    try {
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --g_bhkTriangleShape_count;
    return this->bhkConvexShape::Destruct(flags);
}

// sub_1410b1d20  name: bhkTriangleShape::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410b1d20: cloned from sub_141088490 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410b1d20: TLS-tagged allocate-and-dispatch helper; returns the allocated object (or null).
Struct_1410b2530* bhkTriangleShape::Clone(void* cloning /* src: GUESS (low) */) {
    SKD_FN(1410b1d20);
    unsigned int* tlsTag = (unsigned int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope tag(tlsTag);  // src: GUESS (medium) (RAII guard that restores the TLS tag on exit)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1410b2530* allocated = (Struct_1410b2530*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    Struct_1410b2530* obj;  // src: GUESS (medium)
    if (allocated)
        obj = bhkTriangleShape_ctor(allocated);  // src: GUESS (low)
    else
        obj = 0;
    SpinLock_Acquire();
    this->CopyMembers((bhkShape*)obj, cloning);
    SpinLock_Release();
    return obj;  // src: GUESS (low)
}

// sub_1410b1df0  name: bhkTriangleShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: high: slot 0x32 of bhkShape; 6 of 6 other sourced functions in this slot have the name)
__int64 bhkTriangleShape::GetScaledTransform(bhkShape* unusedArg /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */) {
    SKD_FN(1410b1df0);
    char outFlag;  // src: GUESS (low)
    // vtbl slot 0x2F (Unk_2F) returns a block of four 16-byte vectors.
    __m128* block = (__m128*)this->CreateCinfo((bool*)&outFlag);  // src: GUESS (low)
    float scale = ((Struct_1410b1df0_ctx*)ctx)->scale;  // src: GUESS (high)
    __m128 scaleVec = _mm_shuffle_ps(_mm_set_ss(scale), _mm_set_ss(scale), 0);  // src: GUESS (medium)
    if (scale != 1.0f) {
        block[1] = _mm_mul_ps(scaleVec, block[1]);
        block[2] = _mm_mul_ps(scaleVec, block[2]);
        block[3] = _mm_mul_ps(scaleVec, block[3]);
    }
    return bhkShape_CopyMembers(this, unusedArg, ctx);
}

namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1410b1f80 {
    unsigned int previous;
    explicit AllocTagScope1410b1f80(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope1410b1f80() { core1_tlsAllocTag = previous; }
};
}

// sub_1410b1f80  name: bhkTriangleShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410b1f80: cloned from sub_1410acfd0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410b1f80: TLS-tagged teardown of a1->+0x18 via the 0x14369a810 manager (sets tag 0x35 for the duration).
// body: MUDCRAB (leaves/ScopedScrapFree.cpp)
void bhkTriangleShape::KillCinfo(bool teardown /* src: GUESS (low) */) {
    SKD_FN(1410b1f80);
    AllocTagScope1410b1f80 tag(0x35);
    if (teardown) {
        void* serializable = this->serializable;
        if (serializable) {
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr)->Deallocate((unsigned long long)serializable);
            this->serializable = nullptr;
        }
    }
}

// sub_1410b2030  name: bhkTriangleShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// Allocates and initializes an hkpTriangleShape and passes it to the receiver virtuals.
__int64 bhkTriangleShape::Init(uint32_t* srcData /* src: GUESS (low) */) {
    SKD_FN(1410b2030);
    TagScope_1410b2030 scope(0x35);  // src: GUESS (medium) -- RAII tag restore

    hkMemoryRouter* tlsSlot = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* router = tlsSlot->heap;  // src: GUESS (low)
    Struct_1410b2030_shape* shape = (Struct_1410b2030_shape*)router->blockAlloc(0x70);  // src: GUESS (medium) -- allocated shape block
    shape->memSizeAndFlags = 0x70;

    // Float rows of the 4x4 matrix at srcData+4..15, unpacked into 4-float groups
    __m128 rowC = _mm_unpacklo_ps(  // src: GUESS (low)
        _mm_unpacklo_ps(_mm_load_ss((const float*)&srcData[12]), _mm_load_ss((const float*)&srcData[14])),
        _mm_unpacklo_ps(_mm_load_ss((const float*)&srcData[13]), _mm_load_ss((const float*)&srcData[15])));
    __m128 rowB = _mm_unpacklo_ps(  // src: GUESS (low)
        _mm_unpacklo_ps(_mm_load_ss((const float*)&srcData[8]), _mm_load_ss((const float*)&srcData[10])),
        _mm_unpacklo_ps(_mm_load_ss((const float*)&srcData[9]), _mm_load_ss((const float*)&srcData[11])));
    __m128 rowA = _mm_unpacklo_ps(  // src: GUESS (low)
        _mm_unpacklo_ps(_mm_load_ss((const float*)&srcData[4]), _mm_load_ss((const float*)&srcData[6])),
        _mm_unpacklo_ps(_mm_load_ss((const float*)&srcData[5]), _mm_load_ss((const float*)&srcData[7])));

    float radius = hkConvexShapeDefaultRadius;  // src: GUESS (medium)
    *(uint32_t*)&shape->memSizeAndFlags = 0x1FFFF;
    shape->userData = 0;
    shape->type = 3;
    shape->radius = radius;
    shape->vtbl = vtbl_1419ea130;
    _mm_storeu_ps((float*)&shape->vertexA, rowA);
    _mm_storeu_ps((float*)&shape->vertexB, rowB);
    _mm_storeu_ps((float*)&shape->vertexC, rowC);
    shape->unk28 = 0x60000;
    _mm_storeu_ps((float*)&shape->unk60, _mm_setzero_ps());
    *(uint32_t*)&shape->radius = srcData[1];

    this->SetReferencedObject((hkReferencedObject*)shape);
    hkReferencedObject_RemoveReference((RefObj*)shape);
    return ((__int64 (*)(void*, uint32_t*))(*(const bhkTriangleShape_vtbl**)this)->PostInit)(this, srcData);
}

// sub_1410b21a0  name: bhkTriangleShape::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_1410b21a0: conditional endian-swap of a 64-byte record (via vtbl+0x178), then scale rows 1..3 by constant when version < 0x2f
void* bhkTriangleShape::LoadBinary(BSStream* stream /* src: GUESS (low) */) {
    SKD_FN(1410b21a0);
    void* ret = bhkConvexShape_LoadBinary(this, stream);  // src: GUESS (low)
    char outA;  // src: GUESS (low)
    char outB;  // src: GUESS (low)
    // flag at +0x20d != 1 means the stream needs its record byte-swapped
    if (stream->sourceIsLittleEndian != 1) {
        // record words are stored in the opposite byte order; swap them to host order
        unsigned int* record = (unsigned int*)this->CreateCinfo((bool*)&outA);  // src: GUESS (medium)
        record[4] = _byteswap_ulong(record[4]);
        record[5] = _byteswap_ulong(record[5]);
        record[6] = _byteswap_ulong(record[6]);
        record[7] = _byteswap_ulong(record[7]);
        record[8] = _byteswap_ulong(record[8]);
        record[9] = _byteswap_ulong(record[9]);
        record[10] = _byteswap_ulong(record[10]);
        record[11] = _byteswap_ulong(record[11]);
        record[12] = _byteswap_ulong(record[12]);
        record[13] = _byteswap_ulong(record[13]);
        record[14] = _byteswap_ulong(record[14]);
        unsigned int word = _byteswap_ulong(record[15]);  // src: GUESS (medium)
        record[15] = word;
        ret = (void*)(uintptr_t)word;
    }
    // version below 0x2f: scale rows 1..3 by the constant (row 0 untouched)
    if (stream->header.version < 0x2Fu) {
        ret = (void*)this->CreateCinfo((bool*)&outB);
        __m128* rows = (__m128*)ret;  // src: GUESS (medium)
        __m128 scale = *(__m128*)kVec4_0p1;  // src: GUESS (medium)
        rows[1] = _mm_mul_ps(scale, rows[1]);
        rows[2] = _mm_mul_ps(rows[2], scale);
        rows[3] = _mm_mul_ps(rows[3], scale);
    }
    return ret;  // src: GUESS (low)
}

namespace {
struct Vertex {
    float quad[4];
};
struct TriangleCinfo {
    unsigned int unk00[4];
    Vertex vertices[3];  // 10
};
inline void SwapEndian(float& value) {
    reinterpret_cast<unsigned int&>(value) = _byteswap_ulong(reinterpret_cast<unsigned int&>(value));
}
inline void SwapEndian(Vertex& v) {
    SwapEndian(v.quad[0]);
    SwapEndian(v.quad[1]);
    SwapEndian(v.quad[2]);
    SwapEndian(v.quad[3]);
}
}

// sub_1410b22a0  name: bhkTriangleShape::SaveBinary  // src: FNV_XBOX_PDB (vtable slot 0x1b of bhkTriangleShape, by order between named slots)
// body: MUDCRAB (bshavok/bhkTriangleShape_10b22a0.cpp)
void bhkTriangleShape::SaveBinary_1410b22a0(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410b22a0);
    bool created;
    // Slot 0x2F hands back the buffer the fields are written into.
    TriangleCinfo* info = (TriangleCinfo*)this->CreateCinfo(&created);
    // Swap to big-endian unless the stream flag at 0x20C is 1.
    if (*(char*)((long long)stream + 0x20C) != 1) {
        SwapEndian(info->vertices[0]);
        SwapEndian(info->vertices[1]);
        SwapEndian(info->vertices[2]);
    }
    this->SaveBinary_141083c90(stream);
    // Restore the swapped words after the base save.
    if (*(char*)((long long)stream + 0x20C) != 1) {
        SwapEndian(info->vertices[0]);
        SwapEndian(info->vertices[1]);
        SwapEndian(info->vertices[2]);
    }
}

namespace {
// the base class part, destroyed after the class's own teardown
struct Base10b2590 {
    ~Base10b2590() { ((void (*)(bhkConvexShape* self))bhkConvexShape_dtor_83bd0)((bhkConvexShape*)this); }
};
struct Object10b2590 : Base10b2590 {
    ~Object10b2590() {
        // vptr is reset to this class's vtable before the base dtor runs
        (*(void**)this) = bhkTriangleShape_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkTriangleShape_count;
    }
};
}

// sub_1410b2590  name: bhkTriangleShape::~bhkTriangleShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkTriangleShape, by order between named slots)
// bhkTriangleShape scalar deleting dtor: vtable reset, base dtors, counter dec, optional free(0x28).
// body: MUDCRAB (unmapped/support/BhkTriangleShape_10b2590.cpp)
bhkTriangleShape* bhkTriangleShape::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410b2590);
    ((Object10b2590*)this)->~Object10b2590();
    // bit 0 of flags requests freeing the object (scalar deleting dtor)
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1410b23c0  name: bhkTriangleShape::CopyCinfo  // src: LE_MAP (?CopyCinfo@bhkTriangleShape@@IAEXAAUhkTriangleShapeCinfo@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 2.6 above the next one)
// sub_1410b23c0: copies the three corners of the Havok triangle into the shape's construction record.
void bhkTriangleShape::CopyCinfo(void* record__p) {
    SKD_FN(1410b23c0);
    Struct_1410b23c0_record* record /* src: GUESS (high) */ = (Struct_1410b23c0_record*)record__p;
    bhkConvexShape_GetCinfo(this, record);
    const Struct_1410b23c0_triangle* triangle = (const Struct_1410b23c0_triangle*)this->referencedObject;
    if (!triangle)
        return;
    for (int i = 0; i < 3; ++i)
        record->vertices[i] = triangle->vertices[i];
}

// sub_1410b1c80  name: bhkTriangleShape::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, then calls the bhkTriangleShape constructor on success)
// sub_1410b1c80: TLS-tagged once-init allocate(0x28) then sub_1410b2530 on success.
// static
bhkTriangleShape* bhkTriangleShape::Create_1410b1c80() {
    SKD_FN(1410b1c80);
    TagScope_1410b1c80 tag;  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1410b2530* block = (Struct_1410b2530*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    if (block)
        block = (Struct_1410b2530*)((void* (*)(void* p /* src: GUESS (medium) */))bhkTriangleShape_ctor)(block);  // src: GUESS (low)
    return (bhkTriangleShape*)block;  // src: GUESS (low)
}

// sub_1410b24a0  name: bhkTriangleShape::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, then constructs via the bhkTriangleShape constructor sub_141)
// sub_1410b24a0 -- allocating create for a 0x28-byte havok wrapper (bhk*): under alloc tag 0x35, MemoryManager
// allocate(0x28) and, when non-null, construct it in place via sub_1410b2530. Returns the object (or null).
// static
Struct_1410b2530* bhkTriangleShape::Create_1410b24a0() {
    SKD_FN(1410b24a0);
    TagScope_1410b24a0 tag(0x35);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1410b2530* wrapper = (Struct_1410b2530*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (wrapper)
        wrapper = (Struct_1410b2530*)((void* (*)(void* self))bhkTriangleShape_ctor)(wrapper);  // src: GUESS (low)
    return wrapper;  // src: GUESS (low)
}

// sub_1410b2530  name: bhkTriangleShape::bhkTriangleShape  // src: GUESS (confidence: medium) (ctor sets vtables in sequence, returns this)
// bhkTriangleShape-chain ctor: base ctor, zero +0x18/+0x20, set vtables in sequence, bump counters, return this
Struct_1410b2530* bhkTriangleShape::Construct_1410b2530() {
    SKD_FN(1410b2530);
    Struct_1410b2530* self = (Struct_1410b2530*)this;
    bhkRefObject_ctor((bhkRefObject*)self);
    // volatile view of the vtable slot: each vtable store is kept as a separate write
    void* volatile* vp = (void* volatile*)self;  // src: GUESS (medium)
    *vp = bhkShape_vftable;
    self->serializable = nullptr;
    self->materialID = 0;
    ++bhkShape_iCount;
    *vp = bhkSphereRepShape_vftable;
    ++bhkSphereRepShape_iCount;
    *vp = bhkConvexShape_vftable;
    ++bhkConvexShape_iCount;
    *vp = bhkTriangleShape_vftable;
    ++g_bhkTriangleShape_count;
    return self;
}
