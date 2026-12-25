// bhkBoxShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkBoxShape.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/bhkBoxShape.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include <windows.h>
#include <xmmintrin.h>
#include "types/bhkConvexShape.h"
#include "types/bhkSerializable.h"
#include "types/bhkShape.h"
#include "types/hkReferencedObject.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "types/BSStream.h"
#include "types/NiStream.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410893f0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410893f0_refObj {
    unsigned char _pad_0[0x30];
    float unk30;  // 30
};
static_assert(sizeof(Struct_1410893f0_refObj) == 0x34, "Struct_1410893f0_refObj layout");
}

namespace {
// Struct_141089390_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141089390_a3 {
    unsigned char _pad_0[0x68];
    float unk68;  // 68
};
static_assert(sizeof(Struct_141089390_a3) == 0x6C, "Struct_141089390_a3 layout");
}

namespace {
// Struct_141089910_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141089910_self {
    unsigned char _pad_0[0x18];
    long long unk18;                    // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141089910_self) == 0x28, "Struct_141089910_self layout");
}
struct Opaque_1410896e0_ret;
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141827e28[];
extern "C" char DAT_141827fe0[];
extern "C" char DAT_141828d48[];
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" int DAT_143337960;
extern "C" float DAT_1433378e4;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* bhkConvexShape_dtor_83bd0(bhkConvexShape* self);  // 141083bd0
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q, int v) : p(q), old(*q) { *q = v; }
    ~TagScope() { *p = old; }
};
}
extern "C" __int64 bhkShape_CopyMembers(bhkShape*, bhkShape*, __int64);  // 141082e70
typedef uint64_t u64;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_1419ba670[4];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" hkReferencedObject* sub_141083d00(bhkRefObject* obj /* src: GUESS (low) */, float* out /* src: GUESS (low) */);
namespace {
struct TagScope_1410893f0 {
    unsigned old;
    __forceinline TagScope_1410893f0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1410893f0() { core1_tlsAllocTag = old; }
};

struct Desc32 {
    uint32_t f0;
    float f4;
    uint64_t f8;
    float f10;
    float f14;
    uint64_t f18;

    static void* operator new(size_t sz /* src: GUESS (medium) */) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) (heap returned by manager)
        return heap->Allocate(sz, sz - 0x10);
    }
    static void operator delete(void*) noexcept {}

    __forceinline Desc32() {
        f0 = 0;
        f4 = g_bhkConvexVerticesShape_Create_af070_float;
        f18 = 0x3f800000ULL;
        f10 = 1.0f;
        f14 = 1.0f;
    }
};
}
typedef unsigned long long u64;
// module TLS +0x768
namespace {
struct TagScope_141089540 {
    int* slot;
    int old;
    TagScope_141089540(int* s) : slot(s), old(*s) { *s = 0x35; }
    ~TagScope_141089540() { *slot = old; }
};
}
extern "C" void* bhkConvexShape_LoadBinary(bhkConvexShape* a, BSStream* b);  // 141083c10
extern "C" char DAT_141867590[];

// sub_1402f7b70  name: bhkBoxShape::bhkBoxShape  // src: LE_MAP (??0bhkBoxShape@@QAE@ABVhkVector4@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.1, 2.5 above the next one)
bhkBoxShape* bhkBoxShape::Construct_1402f7b70(void* params__p) {
    SKD_FN(1402f7b70);
    __m128* params /* src: GUESS (medium) */ = (__m128*)params__p;
    unsigned int initBlock[10];  // src: GUESS (medium) -- 40-byte param block passed to the +0x170 virtual
    this->Construct();
    this->serializable = 0;  // 0x18 is past sizeof(bhkRefObject), so raw offsets are kept
    *(void**)this = bhkShape_vftable;
    this->materialID = 0;
    bhkShape_iCount++;
    *(void**)this = bhkSphereRepShape_vftable;
    bhkSphereRepShape_iCount++;
    *(void**)this = bhkConvexShape_vftable;
    bhkConvexShape_iCount++;
    *(void**)this = bhkBoxShape_vftable;
    bhkBoxShape_iCount++;
    initBlock[0] = 0;
    *(float*)&initBlock[1] = g_bhkConvexVerticesShape_Create_af070_float;
    __m128 pos = *params;  // src: GUESS (medium) -- vector copied from *params, components stored below
    _mm_store_ss((float*)&initBlock[4], pos);
    _mm_store_ss((float*)&initBlock[5], _mm_shuffle_ps(pos, pos, 0x55));
    _mm_store_ss((float*)&initBlock[6], _mm_shuffle_ps(pos, pos, 0xAA));
    _mm_store_ss((float*)&initBlock[7], _mm_shuffle_ps(pos, pos, 0xFF));
    // +0x170 is vtable slot 0x2E, beyond the slots listed in bhkRefObject_vtbl
    this->Init((char*)initBlock);
    return this;
}

// sub_1402f92c0  name: bhkBoxShape::~bhkBoxShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkBoxShape, by order between named slots)
// sub_1402f92c0: call dtor body; if (flag & 1) sized-delete this (0x28); return this
bhkBoxShape* bhkBoxShape::DeletingDtor(unsigned char flag) {
    SKD_FN(1402f92c0);
    this->Destruct();
    if (flag & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1410891e0  name: bhkBoxShape::~bhkBoxShape  // src: LE_MAP (??1bhkBoxShape@@UAE@XZ, matched by the vtables it references: bhkBoxShape)
void* bhkBoxShape::Destruct() {
    SKD_FN(1410891e0);
    try {
        (*(void**)this) = bhkBoxShape_vftable;
        this->bhkSerializable::Kill();
        --bhkBoxShape_iCount;
        return bhkConvexShape_dtor_83bd0(this);
    } catch (...) {
        throw;
    }
}

// sub_1410892c0  name: bhkBoxShape::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410892c0: TLS-tagged scope; lazy-init MM alloc(0x28), init via vfunc+0x190, returns the new object.
void* bhkBoxShape::CreateClone(__int64 arg2 /* src: GUESS (low) */) {
    SKD_FN(1410892c0);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    int* tagSlot = (int*)(((char**)__readgsqword(0x58))[tlsIndex] + 0x768);  // src: GUESS (medium)
    TagScope tag(tagSlot, 0x35);  // src: GUESS (medium)
    bhkBoxShape* rawMem;  // src: GUESS (medium)
    bhkShape* clone;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    rawMem = (bhkBoxShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
    if (rawMem)
        clone = rawMem->Construct_141089910();  // src: GUESS (low)
    else
        clone = 0;
    SpinLock_Acquire();
    this->CopyMembers(clone, (void*)arg2);
    SpinLock_Release();
    return clone;  // src: GUESS (low)
}

// sub_141089390  name: bhkBoxShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x32 of bhkShape; the LE vtable of the class has 50 slots, here 54; between two slots with known names the same number is open, and this is the function there)
// sub_141089390: call vfunc+0x178 for a __m128 block, multiply it by broadcast float a3->0x68, then tail-call sub_141082e70.
__int64 bhkBoxShape::CopyMembers(bhkBoxShape* ctx /* src: GUESS (low) */, __int64 a3 /* src: GUESS (low) */) {
    SKD_FN(141089390);
    char flag;  // src: GUESS (low) out-param of the vfunc
    typedef __m128* (*VFn)(void*, char*);
    // vfunc slot 0x178 / 8 = 0x2F (Unk_2F in bhkShape_vtbl, signature unknown)
    __m128* block = (__m128*)this->CreateCinfo((bool*)&flag);  // src: GUESS (medium)
    // broadcast the float at a3+0x68 into all four lanes
    __m128 scale = _mm_shuffle_ps(_mm_load_ss(&((Struct_141089390_a3*)a3)->unk68),  // src: GUESS (low)
                                  _mm_load_ss(&((Struct_141089390_a3*)a3)->unk68), 0);  // src: GUESS (medium)
    block[1] = _mm_mul_ps(scale, block[1]);
    return bhkShape_CopyMembers(this, ctx, a3);
}

// sub_1410893f0  name: bhkBoxShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410893f0: lazy-allocates and initializes the 0x20-byte descriptor at +0x18
bhkSerializable* bhkBoxShape::GetOrCreateSerializable(bool* isNull /* src: GUESS (medium) */) {
    SKD_FN(1410893f0);
    TagScope_1410893f0 tag(0x35);  // src: GUESS (low) (TLS alloc tag set for the scope)
    bhkSerializable* cur = this->serializable;  // src: GUESS (high) (cached descriptor pointer)
    *isNull = (cur == nullptr);
    if (!cur) {
        Desc32* d = new Desc32();  // src: GUESS (medium) (new descriptor)
        this->serializable = reinterpret_cast<bhkSerializable*>(d);
        if (this->referencedObject) {
            sub_141083d00(this, (float*)d);
            Struct_1410893f0_refObj* refObj = (Struct_1410893f0_refObj*)this->referencedObject;  // src: GUESS (medium) (ref object base)
            // fall back to the static default when there is no ref object
            const float* src = refObj ? (const float*)&refObj->unk30 : kVec4_Zero_copy2;  // src: GUESS (medium) (float source)
            d->f10 = src[0];
            d->f14 = src[1];
            *(float*)&d->f18 = src[2];
            *((float*)&d->f18 + 1) = src[3];
        }
    }
    return this->serializable;
}

// sub_141089540  name: bhkBoxShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// Scoped TLS tag (+0x768 = 0x35) around a conditional heap release of self->serializable.
void bhkBoxShape::KillCinfo_141089540(char release /* src: GUESS (medium) */) {
    SKD_FN(141089540);
    unsigned int tlsIndex = (g_tls_index);  // src: GUESS (medium)
    ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsBlocks[tlsIndex]->allocTag;  // src: GUESS (medium)
    TagScope_141089540 tlsTag(tagSlot);  // src: GUESS (low)
    if (release) {
        u64 heapBlock = (u64)this->serializable;  // src: GUESS (medium)
        if (heapBlock) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap->Deallocate(heapBlock);
            this->serializable = nullptr;
        }
    }
}

// sub_1410896e0  name: bhkBoxShape::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_1410896e0: optional byteswap of 4 dwords from vfunc+0x178 record, then scale result[1] by constant if a2->+8 < 0x2f.
void* bhkBoxShape::LoadBinary(BSStream* stream /* src: GUESS (low) */) {
    SKD_FN(1410896e0);
    char scratchA;  // src: GUESS (low) -- scratch out-buffer for the vfunc call
    char scratchB;  // src: GUESS (low) -- scratch out-buffer for the vfunc call
    Opaque_1410896e0_ret* ret = (Opaque_1410896e0_ret*)(bhkConvexShape_LoadBinary(this, stream));  // src: GUESS (low)
    if (stream->sourceIsLittleEndian != 1) {
        // Record at vfunc slot 0x2F is big-endian on this path; swap its dwords in place.
        unsigned int* record = (unsigned int*)this->CreateCinfo((bool*)&scratchA);  // src: GUESS (medium)
        record[4] = _byteswap_ulong(record[4]);
        record[5] = _byteswap_ulong(record[5]);
        record[6] = _byteswap_ulong(record[6]);
        unsigned int lastDword = _byteswap_ulong(record[7]);  // src: GUESS (low)
        record[7] = lastDword;
        ret = (Opaque_1410896e0_ret*)((void*)(uintptr_t)lastDword);
    }
    if (*(unsigned int*)(&stream->header) < 0x2Fu) {
        // Scale the second vector of the record by a constant.
        __m128* vec = (__m128*)this->CreateCinfo((bool*)&scratchB);  // src: GUESS (medium)
        vec[1] = _mm_mul_ps(_mm_load_ps((const float*)kVec4_0p1), vec[1]);
        ret = (Opaque_1410896e0_ret*)vec;
    }
    return ret;  // src: GUESS (low)
}

// sub_141089770  name: bhkBoxShape::SaveBinary  // src: FNV_XBOX_PDB (vtable slot 0x1b of bhkBoxShape, by order between named slots)
__int64 bhkBoxShape::SaveBinary_141089770(NiStream* a2) {
    SKD_FN(141089770);
    char outFlag;  // src: GUESS (low)
    // Unk_2F returns a block pointer and writes a flag through outFlag
    unsigned int* block = (unsigned int*)this->CreateCinfo((bool*)&outFlag);  // src: GUESS (low)
    unsigned int* savedBlock = block;  // src: GUESS (low)
    __int64 result;  // src: GUESS (medium)
    // swap the block words to the stream's byte order when the flag at 0x20C is not 1
    if (*((unsigned char*)a2 + 0x20C) != 1) {
        block[4] = _byteswap_ulong(block[4]);
        block[5] = _byteswap_ulong(block[5]);
        block[6] = _byteswap_ulong(block[6]);
        block[7] = _byteswap_ulong(block[7]);
    }
    result = this->SaveBinary_141083c90(a2);
    // restore byte order after the base SaveBinary call
    if (*((unsigned char*)a2 + 0x20C) != 1) {
        savedBlock[4] = _byteswap_ulong(savedBlock[4]);
        savedBlock[5] = _byteswap_ulong(savedBlock[5]);
        savedBlock[6] = _byteswap_ulong(savedBlock[6]);
        result = _byteswap_ulong(savedBlock[7]);
        savedBlock[7] = result;
    }
    return result;
}

// sub_141089910  name: bhkBoxShape::bhkBoxShape  // src: GUESS (confidence: medium) (ctor chain: base ctor, then vptr chain with counter increments)
// sub_141089910: bhkBoxShape ctor chain (base ctor, zero fields, vptr chain with counter increments)
bhkBoxShape* bhkBoxShape::Construct_141089910() {
    SKD_FN(141089910);
    bhkBoxShape* self = this;
    // run base ctor first
    self->Construct();
    // each class in the chain installs its vtable at offset 0 and bumps its own counter
    *(void* volatile*)self = bhkShape_vftable;
    // zero the two fields at +0x18 and +0x20 (not in bhkRefObject)
    self->serializable = 0;
    self->materialID = 0;
    bhkShape_iCount++;
    *(void* volatile*)self = bhkSphereRepShape_vftable;
    bhkSphereRepShape_iCount++;
    *(void* volatile*)self = bhkConvexShape_vftable;
    bhkConvexShape_iCount++;
    *(void* volatile*)self = bhkBoxShape_vftable;
    bhkBoxShape_iCount++;
    return self;
}
