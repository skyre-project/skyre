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
    float unk68;  // 68
};
static_assert(sizeof(Struct_1410b1df0_ctx) == 0x6C, "Struct_1410b1df0_ctx layout");
}

namespace {
// Struct_1410b2030_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b2030_shape {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    float unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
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
extern "C" void** bhkConvexShape_dtor_83bd0(bhkConvexShape* self, __int64 flags);  // 141083bd0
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
extern "C" __int64 bhkShape_CopyMembers(bhkShape* a1, bhkShape* a2, void* a3);  // 141082e70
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
extern "C" hkReferencedObject* sub_141083d00(bhkRefObject* shape, void* record);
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
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self);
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
    float scale = ((Struct_1410b1df0_ctx*)ctx)->unk68;  // src: GUESS (high)
    __m128 scaleVec = _mm_shuffle_ps(_mm_set_ss(scale), _mm_set_ss(scale), 0);  // src: GUESS (medium)
    if (scale != 1.0f) {
        block[1] = _mm_mul_ps(scaleVec, block[1]);
        block[2] = _mm_mul_ps(scaleVec, block[2]);
        block[3] = _mm_mul_ps(scaleVec, block[3]);
    }
    return bhkShape_CopyMembers(this, unusedArg, ctx);
}

// sub_1410b1f80  name: bhkTriangleShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410b1f80: cloned from sub_1410acfd0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410b1f80: TLS-tagged teardown of a1->+0x18 via the 0x14369a810 manager (sets tag 0x35 for the duration).
void bhkTriangleShape::KillCinfo(bool teardown /* src: GUESS (low) */) {
    SKD_FN(1410b1f80);
    TagScope_1410b1f80 ts;
    if (teardown) {
        bhkSerializable* serializable = this->serializable;
        if (serializable) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // manager returns the scrap heap
            heap->Deallocate((unsigned long long)serializable);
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
    shape->unk08 = 0x70;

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
    *(uint32_t*)&shape->unk08 = 0x1FFFF;
    shape->unk10 = 0;
    shape->unk18 = 3;
    shape->unk20 = radius;
    shape->unk00 = vtbl_1419ea130;
    _mm_storeu_ps((float*)&shape->unk30, rowA);
    _mm_storeu_ps((float*)&shape->unk40, rowB);
    _mm_storeu_ps((float*)&shape->unk50, rowC);
    shape->unk28 = 0x60000;
    _mm_storeu_ps((float*)&shape->unk60, _mm_setzero_ps());
    *(uint32_t*)&shape->unk20 = srcData[1];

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

// sub_1410b22a0  name: bhkTriangleShape::SaveBinary  // src: FNV_XBOX_PDB (vtable slot 0x1b of bhkTriangleShape, by order between named slots)
long long bhkTriangleShape::SaveBinary_1410b22a0(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410b22a0);
    char scratch /* src: GUESS (low) */;
    // Slot 0x2F hands back the buffer the fields are written into.
    unsigned int* words /* src: GUESS (medium) */ = (unsigned int*)this->CreateCinfo((bool*)&scratch);
    unsigned int* wordsBase /* src: GUESS (medium) */ = words;
    // Swap to big-endian unless the stream flag at 0x20C is 1.
    if (*(char*)((long long)stream + 0x20C) != 1) {
        words[4] = _byteswap_ulong(words[4]);
        words[5] = _byteswap_ulong(words[5]);
        words[6] = _byteswap_ulong(words[6]);
        words[7] = _byteswap_ulong(words[7]);
        words[8] = _byteswap_ulong(words[8]);
        words[9] = _byteswap_ulong(words[9]);
        words[10] = _byteswap_ulong(words[10]);
        words[11] = _byteswap_ulong(words[11]);
        words[12] = _byteswap_ulong(words[12]);
        words[13] = _byteswap_ulong(words[13]);
        words[14] = _byteswap_ulong(words[14]);
        words[15] = _byteswap_ulong(words[15]);
    }
    long long result = this->SaveBinary_141083c90(stream);
    // Restore the swapped words after the base save; the last word is re-read for the return value.
    if (*(char*)((long long)stream + 0x20C) != 1) {
        wordsBase[4] = _byteswap_ulong(wordsBase[4]);
        wordsBase[5] = _byteswap_ulong(wordsBase[5]);
        wordsBase[6] = _byteswap_ulong(wordsBase[6]);
        wordsBase[7] = _byteswap_ulong(wordsBase[7]);
        wordsBase[8] = _byteswap_ulong(wordsBase[8]);
        wordsBase[9] = _byteswap_ulong(wordsBase[9]);
        wordsBase[10] = _byteswap_ulong(wordsBase[10]);
        wordsBase[11] = _byteswap_ulong(wordsBase[11]);
        wordsBase[12] = _byteswap_ulong(wordsBase[12]);
        wordsBase[13] = _byteswap_ulong(wordsBase[13]);
        wordsBase[14] = _byteswap_ulong(wordsBase[14]);
        unsigned int lastWord /* src: GUESS (low) */ = _byteswap_ulong(wordsBase[15]);
        wordsBase[15] = lastWord;
        result = lastWord;
    }
    return result;
}

// sub_1410b2590  name: bhkTriangleShape::~bhkTriangleShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkTriangleShape, by order between named slots)
// bhkTriangleShape scalar deleting dtor: vtable reset, base dtors, counter dec, optional free(0x28).
bhkTriangleShape* bhkTriangleShape::DeletingDtor(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(1410b2590);
    (*(void**)this) = bhkTriangleShape_vftable;
    this->bhkSerializable::Kill();  // bhkSerializable base dtor step
    --g_bhkTriangleShape_count;
    ((void (*)(bhkConvexShape* self))bhkConvexShape_dtor_83bd0)(this);
    if (flags & 1)
        operator_delete_sized(this, 0x28);  // scalar delete: free 0x28-byte block
    return this;
}

// sub_1410b23c0  name: bhkTriangleShape::CopyCinfo  // src: LE_MAP (?CopyCinfo@bhkTriangleShape@@IAEXAAUhkTriangleShapeCinfo@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 2.6 above the next one)
// sub_1410b23c0: copies the three corners of the Havok triangle into the shape's construction record.
void bhkTriangleShape::CopyCinfo(void* record__p) {
    SKD_FN(1410b23c0);
    Struct_1410b23c0_record* record /* src: GUESS (high) */ = (Struct_1410b23c0_record*)record__p;
    sub_141083d00(this, record);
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
