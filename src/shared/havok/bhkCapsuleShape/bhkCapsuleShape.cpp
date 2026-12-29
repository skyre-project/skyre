// bhkCapsuleShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCapsuleShape.h
#include "types/hkMemoryAllocator.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/bhkSerializable.h"
#include "types/bhkConvexShape.h"
#include "types/bhkCapsuleShape.h"
#include <windows.h>
#include <intrin.h>
#include "types/bhkShape.h"
#include "types/ScrapHeap.h"
#include "types/bhkRefObject.h"
#include <stddef.h>
#include <stdint.h>
#include "types/BSStream.h"
#include "types/NiStream.h"
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410885f0_a1: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_1410885f0_a1 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
}

namespace {
// Struct_141088560_scaleCtx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141088560_scaleCtx {
    unsigned char _pad_0[0x68];
    float unk68;  // 68
};
static_assert(sizeof(Struct_141088560_scaleCtx) == 0x6C, "Struct_141088560_scaleCtx layout");
}
struct Opaque_1410888c0_baseResult;

// Opaque_1410888c0_scaledRecord: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410888c0_scaledRecord;

namespace {
// Struct_141088790_mem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141088790_mem {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141088790_mem) == 0x10, "Struct_141088790_mem layout");
}
extern "C" char DAT_141a844f8[];
extern "C" int DAT_143337948;
extern "C" void** bhkConvexShape_dtor_83bd0(bhkConvexShape* self);  // 141083bd0
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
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
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkCapsuleShape_GetCapsuleData(bhkRefObject* self, unsigned long long* p);  // 141088f50
extern "C" unsigned int DAT_1433378e4;
namespace {
struct TagScope_1410885f0 {
    unsigned* slot;
    unsigned old;
    TagScope_1410885f0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1410885f0() { *slot = old; }
};
}
namespace {
struct TagScope_1410886e0 {
    int* slot;
    int old;
    ~TagScope_1410886e0() { *slot = old; }
};
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkpCapsuleShape_ctor_3b6e0(void* obj, void* a, void* b, float radius);  // 140b3b6e0
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* bhkConvexShape_LoadBinary(bhkConvexShape* a1, BSStream* a2);  // 141083c10
extern "C" char DAT_141867590[];
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
namespace {
// Struct_141088f50_refBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141088f50_refBase {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141088f50_refBase) == 0x48, "Struct_141088f50_refBase layout");
}
namespace {
// Struct_141088f50_refBytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141088f50_refBytes {
    unsigned char _pad_0[0x30];
    float unk30;  // 30
};
static_assert(sizeof(Struct_141088f50_refBytes) == 0x34, "Struct_141088f50_refBytes layout");
}
extern "C" char DAT_1419ba670[];
extern "C" hkReferencedObject* bhkConvexShape_GetCinfo(bhkRefObject* a1, void* a2);  // 141083d00

// sub_1410883b0  name: bhkCapsuleShape::~bhkCapsuleShape  // src: GUESS (confidence: medium) (sets the bhkCapsuleShape vtable, calls the base destructor, decrements a global counter, then tail-c)
// sub_1410883b0: bhkCapsuleShape deleting-dtor body: set vptr, call base dtor, decrement global, tail-call free
void** bhkCapsuleShape::Destruct(__int64 deleteFlags /* src: GUESS (low) */) {
    SKD_FN(1410883b0);
    (*(const bhkCapsuleShape_vtbl**)this) = (const bhkCapsuleShape_vtbl*)bhkCapsuleShape_vftable;  // bhkCapsuleShape vtable
    this->bhkSerializable::Kill();
    --g_bhkCapsuleShape_count;
    return bhkConvexShape_dtor_83bd0(this);
}

// sub_141088490  name: bhkCapsuleShape::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 212 of 212 other functions with a known name in this slot have it)
// sub_141088490: TLS-tagged allocate-and-dispatch helper; returns the allocated object (or null).
void* bhkCapsuleShape::AllocateAndDispatch(void* arg /* src: GUESS (low) */) {
    SKD_FN(141088490);
    // Per-thread slot whose field at +0x768 is tagged for the duration of the call.
    unsigned int* tagSlot = (unsigned int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope tag(tagSlot);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkCapsuleShape* allocated = (bhkCapsuleShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    bhkCapsuleShape* result;  // src: GUESS (medium)
    if (allocated)
        result = allocated->Construct_141089080();
    else
        result = 0;
    SpinLock_Acquire();
    // Virtual slot 0x32 on this receives the result and arg; the slot is not yet typed in the header.
    this->CopyMembers(result, arg);
    SpinLock_Release();
    return result;
}

// sub_141088560  name: bhkCapsuleShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: high: slot 0x32 of bhkShape; 6 of 6 other sourced functions in this slot have the name)
unsigned int bhkCapsuleShape::CopyMembers(bhkShape* extra /* src: GUESS (low) */, void* scaleCtx /* src: GUESS (medium) */) {
    SKD_FN(141088560);
    char out[0x10];  // src: GUESS (medium) scratch buffer passed to the vtbl getter
    __m128* mtx = (__m128*)this->CreateCinfo((bool*)out);  // src: GUESS (low) matrix rows
    float scale = ((Struct_141088560_scaleCtx*)scaleCtx)->unk68;  // src: GUESS (medium) scale factor
    __m128 scaleVec = _mm_shuffle_ps(_mm_set_ss(scale), _mm_set_ss(scale), 0);  // src: GUESS (medium) broadcast scale
    if (scale != 1.0f) {
        mtx[1] = _mm_mul_ps(scaleVec, mtx[1]);
        mtx[2] = _mm_mul_ps(scaleVec, mtx[2]);
        ((float*)mtx)[1] = scale * ((float*)mtx)[1];
    }
    return this->bhkShape::CopyMembers(extra, scaleCtx);
}

// sub_1410885f0  name: bhkCapsuleShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
bhkSerializable* bhkCapsuleShape::GetOrCreateSerializable(bool* out) {
    SKD_FN(1410885f0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (per-thread block base)
    TagScope_1410885f0 tag((unsigned*)&tls->allocTag, 0x35);
    bhkSerializable* existing = this->serializable;  // src: GUESS (high) (value of this->serializable)
    *out = (existing == 0);
    if (!existing) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) (memory manager's heap)
        unsigned long long* block = heap->Allocate(0x30, 0x10);  // src: GUESS (medium) (0x30-byte new block)
        *(unsigned int*)block = 0;
        *((unsigned int*)block + 1) = g_bhkConvexVerticesShape_Create_af070_float;
        ((Struct_1410885f0_a1*)block)->unk10 = 0;
        ((Struct_1410885f0_a1*)block)->unk18 = 0;
        ((Struct_1410885f0_a1*)block)->unk20 = 0x3f800000;
        ((Struct_1410885f0_a1*)block)->unk28 = 0;
        this->serializable = (bhkSerializable*)block;
        if (this->referencedObject)
            bhkCapsuleShape_GetCapsuleData(this, block);
    }
    return this->serializable;
}

namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1410886e0 {
    unsigned int previous;
    AllocTagScope1410886e0(unsigned int tag) { previous = core1_tlsAllocTag; core1_tlsAllocTag = tag; }
    ~AllocTagScope1410886e0() { core1_tlsAllocTag = previous; }
};
}

// sub_1410886e0  name: bhkCapsuleShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2b of bhkSerializable; the LE vtable of the class has 50 slots, here 54; between two slots with known names the same number is open, and this is the function there)
// sub_1410886e0: sets TLS tag 0x35, releases heap at a1+0x18 if a2 set, restores tag.
// body: MUDCRAB (leaves/ScopedScrapFree.cpp)
void bhkCapsuleShape::KillCinfo(bool releaseSerializable /* src: GUESS (low) */) {
    SKD_FN(1410886e0);
    AllocTagScope1410886e0 tag(0x35);
    if (releaseSerializable && this->serializable) {
        void* object = this->serializable;
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Deallocate((unsigned long long)object);
        this->serializable = 0;
    }
}

// sub_141088790  name: bhkCapsuleShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_141088790: bhkCapsuleShape-style attach. Reads a2: radius at +4 (float), point A = 16 bytes at a2+0x10,
// point B = 16 bytes at a2+0x20; allocates a 0x50 hkpCapsuleShape (alloc tag 0x35, hkMemoryRouter slot via
// TlsGetValue(DAT_14325a844)+0x58, vtbl slot 1), constructs it (sub_140b3b6e0), sets it on a1 (vtbl +0x128),
// drops the ref, restores the tag, then forwards to a1 vtbl +0x188 (a1, a2).
long long bhkCapsuleShape::Init(float* capsuleDesc /* src: GUESS (medium) */) {
    SKD_FN(141088790);
    __declspec(align(16)) float ptA[4];  // src: GUESS (medium) point A, copied from desc+0x10
    __declspec(align(16)) float ptB[4];  // src: GUESS (medium) point B, copied from desc+0x20
    ptB[0] = capsuleDesc[8];
    ptB[1] = capsuleDesc[9];
    ptB[2] = capsuleDesc[10];
    ptB[3] = capsuleDesc[11];
    ptA[0] = capsuleDesc[4];
    ptA[1] = capsuleDesc[5];
    ptA[2] = capsuleDesc[6];
    ptA[3] = capsuleDesc[7];
    float radius = capsuleDesc[1];  // src: GUESS (high) read from desc+0x4

    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium) saved to restore after alloc
    core1_tlsAllocTag = 0x35;
    void** router = *(void***)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) allocator router
    Struct_141088790_mem* mem = (Struct_141088790_mem*)(char*)((hkMemoryAllocator*)router)->blockAlloc(0x50);  // src: GUESS (medium) raw block for hkpCapsuleShape; class: RECORDED (receiver seen in the original game)
    mem->unk08 = 0x50;
    void* shape = hkpCapsuleShape_ctor_3b6e0(mem, ptA, ptB, radius);  // src: GUESS (medium) constructed capsule
    this->SetReferencedObject((hkReferencedObject*)shape);  // vtbl 025 SetReferencedObject
    hkReferencedObject_RemoveReference((RefObj*)shape);
    core1_tlsAllocTag = oldTag;
    return ((long long (*)(void*, void*))(*(const bhkCapsuleShape_vtbl**)this)->PostInit)(this, capsuleDesc);  // vtbl 031, unnamed slot
}

// sub_1410888c0  name: bhkCapsuleShape::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_1410888c0: conditional byteswap of a vtable record, then conditional vec4 scale by a constant.
void* bhkCapsuleShape::LoadBinary(BSStream* loadCtx /* src: GUESS (low) */) {
    SKD_FN(1410888c0);
    Opaque_1410888c0_baseResult* baseResult = (Opaque_1410888c0_baseResult*)(bhkConvexShape_LoadBinary(this, loadCtx));  // src: GUESS (low)
    // Byteswap the record only when the load context is not flagged as native-endian (byte 0x20D, inside unk20C; no named member).
    if (loadCtx->sourceIsLittleEndian != 1) {
        char scratch;  // src: GUESS (low)
        uint32_t* record = (uint32_t*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (medium)
        record[4] = _byteswap_ulong(record[4]);
        record[5] = _byteswap_ulong(record[5]);
        record[6] = _byteswap_ulong(record[6]);
        record[7] = _byteswap_ulong(record[7]);
        record[8] = _byteswap_ulong(record[8]);
        record[9] = _byteswap_ulong(record[9]);
        record[10] = _byteswap_ulong(record[10]);
        record[11] = _byteswap_ulong(record[11]);
    }
    // Versions before 0x2F need the vec4 payload pre-scaled by the constant.
    if (loadCtx->header.version < 0x2Fu) {
        char scratchScale;  // src: GUESS (low)
        Opaque_1410888c0_scaledRecord* scaledRecord = (Opaque_1410888c0_scaledRecord*)this->CreateCinfo((bool*)&scratchScale);  // src: GUESS (medium)
        __m128* vec4s = (__m128*)scaledRecord;  // src: GUESS (medium)
        vec4s[1] = _mm_mul_ps(*(__m128*)kVec4_0p1, vec4s[1]);
        vec4s[2] = _mm_mul_ps(vec4s[2], *(__m128*)kVec4_0p1);
        baseResult = (Opaque_1410888c0_baseResult*)(scaledRecord);
    }
    return baseResult;  // src: GUESS (low)
}

// sub_141088990  name: bhkCapsuleShape::SaveBinary  // src: FNV_XBOX_PDB (vtable slot 0x1b of bhkCapsuleShape, by order between named slots)
// body: MUDCRAB (unmapped/support/Obj1088990.cpp)
void bhkCapsuleShape::SaveBinary_141088990(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(141088990);
    char recordArg;  // src: GUESS (low)
    unsigned int* record = (unsigned int*)this->CreateCinfo((bool*)&recordArg);  // src: GUESS (low)
    // Flag at 0x20C == 1 means no byte-swap (native-endian stream).
    if (stream->saveLittleEndian != 1) {
        record[4] = _byteswap_ulong(record[4]);
        record[5] = _byteswap_ulong(record[5]);
        record[6] = _byteswap_ulong(record[6]);
        record[7] = _byteswap_ulong(record[7]);
        record[8] = _byteswap_ulong(record[8]);
        record[9] = _byteswap_ulong(record[9]);
        record[0xA] = _byteswap_ulong(record[0xA]);
        record[0xB] = _byteswap_ulong(record[0xB]);
    }
    this->SaveBinary_141083c90(stream);  // src: GUESS (low)
    if (stream->saveLittleEndian != 1) {
        record[4] = _byteswap_ulong(record[4]);
        record[5] = _byteswap_ulong(record[5]);
        record[6] = _byteswap_ulong(record[6]);
        record[7] = _byteswap_ulong(record[7]);
        record[8] = _byteswap_ulong(record[8]);
        record[9] = _byteswap_ulong(record[9]);
        record[0xA] = _byteswap_ulong(record[0xA]);
        record[0xB] = _byteswap_ulong(record[0xB]);
    }
}

namespace {
// the destructor of the class and its base, inlined into the deleting destructor
struct DtorBase141089140 {
    ~DtorBase141089140() {
        bhkConvexShape_dtor_83bd0((bhkConvexShape*)this);
    }
};
struct DtorBody141089140 : DtorBase141089140 {
    ~DtorBody141089140() {
        *(void**)this = bhkCapsuleShape_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkCapsuleShape_count;
    }
};
}

// sub_141089140  name: bhkCapsuleShape::~bhkCapsuleShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkCapsuleShape, by order between named slots)
// bhkCapsuleShape scalar deleting destructor: vptr set, base dtor chain, optional sized free.
// body: MUDCRAB (unmapped/support/BhkCapsuleShape_1089140.cpp)
bhkCapsuleShape* bhkCapsuleShape::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(141089140);
    ((DtorBody141089140*)this)->~DtorBody141089140();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_141088f50  name: bhkCapsuleShape::GetCapsuleData  // src: GUESS (confidence: medium) (fills out buffer from base call, then copies two 4-float endpoints from referencedObject+0x30 and +0)
// sub_141088f50: calls sub_141083d00, copies 0x30-or-default and 0x40 record floats into out, returns source ptr.
void* bhkCapsuleShape::GetCapsuleData(float* outF /* src: GUESS (medium) */) {
    SKD_FN(141088f50);
    bhkRefObject* self /* src: GUESS (high) */ = (bhkRefObject*)this;  // src: GUESS (confidence: low) (read off the code: out -> float*)
    bhkConvexShape_GetCinfo(self, outF);
    Struct_141088f50_refBytes* refBytes = (Struct_141088f50_refBytes*)self->referencedObject;  // src: GUESS (medium)
    float* srcA = refBytes ? (float*)&refBytes->unk30 : (float*)kVec4_Zero_copy2;  // src: GUESS (medium)
    _mm_store_ss(outF + 4, _mm_load_ss(srcA + 0));
    _mm_store_ss(outF + 5, _mm_load_ss(srcA + 1));
    _mm_store_ss(outF + 6, _mm_load_ss(srcA + 2));
    _mm_store_ss(outF + 7, _mm_load_ss(srcA + 3));
    char* result = kVec4_Zero_copy2;
    Struct_141088f50_refBase* refBase = (Struct_141088f50_refBase*)self->referencedObject;  // src: GUESS (medium)
    if (refBase)
        result = (char*)&refBase->unk40;
    float* srcB = (float*)result;  // src: GUESS (medium)
    _mm_store_ss(outF + 8, _mm_load_ss(srcB + 0));
    _mm_store_ss(outF + 9, _mm_load_ss(srcB + 1));
    _mm_store_ss(outF + 10, _mm_load_ss(srcB + 2));
    _mm_store_ss(outF + 11, _mm_load_ss(srcB + 3));
    return result;
}
