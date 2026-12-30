// bhkConvexTransformShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkConvexTransformShape.h
#include "types/hkpShape.h"
#include "types/hkpConvexTransformShapeBase.h"
#include "types/bhkBoxShape.h"
#include "types/Struct_141090af0.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSStream.h"
#include "types/bhkConvexShape.h"
#include "types/bhkConvexTransformShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiExtraData.h"
#include "types/NiStream.h"
#include "types/bhkSerializable.h"
#include "types/hkReferencedObject.h"
#include "types/ScrapHeap.h"
#include "types/bhkRefObject.h"
#include <new>
#include "types/bhkShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410ace60_refBase2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ace60_refBase2 {
    unsigned char _pad_0[0x40];
    unsigned char transform[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ace60_refBase2) == 0x48, "Struct_1410ace60_refBase2 layout");
}

namespace {
// Struct_1410ac950_transform: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ac950_transform {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char rotXx[0x8];           // 10  src: GUESS (low)
    unsigned char rotXz[0x8];           // 18  src: GUESS (low)
    unsigned char rotYx[0x8];           // 20  src: GUESS (low)
    unsigned char rotYz[0x8];           // 28  src: GUESS (low)
    unsigned char rotZx[0x8];           // 30  src: GUESS (low)
    unsigned char rotZz[0x8];           // 38  src: GUESS (low)
    unsigned char translateX[0x8];           // 40  src: GUESS (medium)
    unsigned char translateZ[0x8];           // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ac950_transform) == 0x50, "Struct_1410ac950_transform layout");
}

namespace {
// Struct_1410acad0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410acad0_refObj {
    unsigned char _pad_0[0x30];
    char* childShape;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410acad0_refObj) == 0x38, "Struct_1410acad0_refObj layout");
}

namespace {
// Struct_1410acb20_referenced: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410acb20_referenced {
    unsigned char _pad_0[0x30];
    void* childShape;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410acb20_referenced) == 0x38, "Struct_1410acb20_referenced layout");
}

namespace {
// Struct_1410ace60_refBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ace60_refBase {
    unsigned char _pad_0[0x30];
    unsigned long long childShape;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ace60_refBase) == 0x38, "Struct_1410ace60_refBase layout");
}

namespace {
// Struct_1410ad170_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ad170_ctx {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ad170_ctx) == 0x6C, "Struct_1410ad170_ctx layout");
}

namespace {
// Struct_1410ad3a0_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ad3a0_holder {
    unsigned char _pad_0[0x10];
    char* userData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ad3a0_holder) == 0x18, "Struct_1410ad3a0_holder layout");
}

namespace {
// Struct_1410ad170_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ad170_node {
    unsigned char _pad_0[0x8];
    char* childShape;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x30];
    unsigned char translation[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ad170_node) == 0x48, "Struct_1410ad170_node layout");
}

// Opaque_1410acb20_recordOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410acb20_recordOut;

namespace {
// Struct_1410ac950_baseTransform: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ac950_baseTransform {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_1410ac950_baseTransform) == 0x10, "Struct_1410ac950_baseTransform layout");
}

namespace {
// Struct_1410aca70_resultSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410aca70_resultSlot {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1410aca70_resultSlot) == 0x10, "Struct_1410aca70_resultSlot layout");
}

extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void bhkConvexShape_LoadBinary(bhkConvexShape* a, BSStream* b);  // 141083c10
extern "C" char DAT_141867590[];
namespace {
// byte-swaps the 32-bit word at base+offset in place
__forceinline void bswap_at(char* offset /* src: GUESS (medium) */) {
    *(unsigned*)(offset) = _byteswap_ulong(*(unsigned*)(offset));
}
}
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void bhkShape_LinkObject(void*);  // 141082d50
extern "C" void bhkShape_RegisterStreamables();  // 141082d60
extern "C" void** bhkConvexShape_dtor_83bd0(bhkConvexShape* self) throw(...);  // 141083bd0
extern "C" char DAT_141a8bf08[];
extern "C" int DAT_143338860;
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
typedef uint64_t u64;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_1433378e4;
extern "C" __m128 DAT_14325a850[4];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" hkReferencedObject* bhkConvexShape_GetCinfo(bhkRefObject* self, float* out);  // 141083d00
namespace {
struct TagScope_1410ace60 {
    unsigned old;
    __forceinline TagScope_1410ace60(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1410ace60() { core1_tlsAllocTag = old; }
};

struct StateObj {
    uint32_t f0;
    float f4;
    uint64_t f8;
    __m128 m0;
    __m128 m1;
    __m128 m2;
    __m128 m3;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) ScrapHeap used for state allocs
        return heap->Allocate(sz, 0x10);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline StateObj() {
        f0 = 0;
        f4 = g_bhkConvexVerticesShape_Create_af070_float;
        f8 = 0;
        __m128 zero = _mm_setzero_ps();  // src: GUESS (medium) zero vector used for init
        _mm_storeu_ps((float*)&m0, zero);
        _mm_storeu_ps((float*)&m1, zero);
        _mm_storeu_ps((float*)&m2, zero);
        *(uint32_t*)&this->m0 = 0x3F800000;
        ((uint32_t*)&this->m1)[1] = 0x3F800000;
        ((uint32_t*)&this->m2)[2] = 0x3F800000;
        _mm_storeu_ps((float*)&m3, zero);
    }
};
}
// module TLS +0x768
namespace {
struct TagScope_1410acfd0 {
    int old;
    TagScope_1410acfd0() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x35;
    }
    ~TagScope_1410acfd0() { core1_tlsAllocTag = old; }
};
}
extern "C" long long bhkShape_CopyMembers(bhkShape* a, bhkShape* b, void* c);  // 141082e70
extern "C" char bhkShape_CanShare(bhkShape* self, float* a2);  // 141082ee0
extern "C" void bhkShape_AdjustRefCount(char* a, char b);  // 141082f90
// engine TLS +0x768
namespace {
struct TagScope_1410ad3a0 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned saved;  // src: GUESS (medium)
    explicit TagScope_1410ad3a0(unsigned v /* src: GUESS (high) */) : slot(&core1_tlsAllocTag), saved(*slot) { *slot = v; }
    ~TagScope_1410ad3a0() { *slot = saved; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_1410ad470 {
    unsigned old;
    __forceinline TagScope_1410ad470(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_1410ad470() { core1_tlsAllocTag = old; }
};
}

// sub_1410ac950  name: bhkConvexTransformShape::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
void* bhkConvexTransformShape::LoadBinary(BSStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410ac950);
    char outA;  // src: GUESS (low)
    char outB;  // src: GUESS (low)
    NiStream_ReadLinkID((char*)stream);
    bhkConvexShape_LoadBinary(this, stream);
    char* transform = (char*)this->CreateCinfo((bool*)&outA);  // src: GUESS (medium)
    Struct_1410ac950_baseTransform* baseTransform = (Struct_1410ac950_baseTransform*)transform;  // src: GUESS (medium)
    ((Struct_1410ac950_transform*)transform)->unk08 = 0;
    // stream flag at 0x20d set means the data needs byte-swapping
    if (stream->sourceIsLittleEndian != 1) {
        bswap_at((char*)&((Struct_1410ac950_transform*)transform)->translateX[0]);
        bswap_at((char*)&((Struct_1410ac950_transform*)transform)->translateX[4]);
        bswap_at((char*)&((Struct_1410ac950_transform*)transform)->translateZ[0]);
        bswap_at((char*)&((Struct_1410ac950_transform*)transform)->translateZ[4]);
        bswap_at((char*)&((Struct_1410ac950_transform*)transform)->rotXx[0]);
        bswap_at((char*)&((Struct_1410ac950_transform*)transform)->rotXx[4]);
        bswap_at((char*)&((Struct_1410ac950_transform*)transform)->rotXz[0]);
        bswap_at((char*)&((Struct_1410ac950_transform*)transform)->rotXz[4]);
        bswap_at((char*)&((Struct_1410ac950_transform*)transform)->rotYx[0]);
        bswap_at((char*)&((Struct_1410ac950_transform*)transform)->rotYx[4]);
        bswap_at((char*)&((Struct_1410ac950_transform*)transform)->rotYz[0]);
        bswap_at((char*)&((Struct_1410ac950_transform*)transform)->rotYz[4]);
        bswap_at((char*)&((Struct_1410ac950_transform*)transform)->rotZx[0]);
        bswap_at((char*)&((Struct_1410ac950_transform*)transform)->rotZx[4]);
        bswap_at((char*)&((Struct_1410ac950_transform*)transform)->rotZz[0]);
        bswap_at((char*)&((Struct_1410ac950_transform*)transform)->rotZz[4]);
    }
    // older stream versions (< 0x2f) need the extra transform scaled
    if (stream->header.version < 0x2fu) {
        transform = ((char* (*)(void*, char*, char*))(*(const bhkConvexTransformShape_vtbl**)(this))->CreateCinfo)(this, &outB, (char*)baseTransform);
        __m128 scaleFactors = _mm_load_ps((const float*)kVec4_0p1);  // src: GUESS (low)
        __m128* scaledVec = (__m128*)&((Struct_1410ac950_transform*)transform)->translateX[0];  // src: GUESS (low)
        *scaledVec = _mm_mul_ps(scaleFactors, *scaledVec);
    }
    return transform;
}

// sub_1410aca70  name: bhkConvexTransformShape::LinkObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x19 of NiObject; 103 of 107 other functions with a known name in this slot have it)
// Vtable getter at +0x178 into local out-slot, store child->+0x10 into result+8, tail-call sub_141082d50.
void bhkConvexTransformShape::LinkObject(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410aca70);
    char outSlot;  // src: GUESS (medium) out-param for the vtable getter
    Struct_1410aca70_resultSlot* resultSlot = (Struct_1410aca70_resultSlot*)this->CreateCinfo((bool*)&outSlot);  // src: GUESS (medium)
    NiExtraData* extra = (NiExtraData*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
    void* nameValue;  // src: GUESS (low)
    if (extra)
        nameValue = extra->name.data;
    else
        nameValue = 0;
    resultSlot->unk08 = nameValue;
    bhkShape_LinkObject(this);
}

// sub_1410acad0  name: bhkConvexTransformShape::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_1410acad0: walk a1->+0x10->+0x30->+0x10, call vfunc +0xD0 on it, then tail-call sub_141082d60(a1, a2).
long long bhkConvexTransformShape::UpdateChildShape(NiStream* param2 /* src: GUESS (low) */) {
    SKD_FN(1410acad0);
    // Offsets past the header-known fields are not typed, so the walk stays on char*.
    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium)
    if (refObj) {
        Struct_141090af0* child = (Struct_141090af0*)((Struct_1410acad0_refObj*)refObj)->childShape;  // src: GUESS (low)
        if (child) {
            char* target = (char*)child->wrapper;  // src: GUESS (low)
            if (target)
                (*(void (**)(void*))(*(char**)target + 0xd0))(target);
        }
    }
    return ((long long (*)(char*, long long))bhkShape_RegisterStreamables)((char*)this, (long long)param2);
}

// sub_1410acb20  name: bhkConvexTransformShape::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// Byte-swaps a 16-dword record returned by a1's vtable+0x178 around a sub_141083c90 call (big-endian fixup).
long long bhkConvexTransformShape::SaveBinary_1410acb20(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410acb20);
    NiStream* streamBytes = stream;  // src: GUESS (low) (byte view of stream flags)
    NiObject* refObj = 0;  // src: GUESS (low) (object passed to stream vfunc+0x60)
    hkReferencedObject* referenced = this->referencedObject;  // src: GUESS (medium) (ref pointer of this)
    if (referenced) {
        Struct_141090af0* inner = (Struct_141090af0*)((Struct_1410acb20_referenced*)referenced)->childShape;  // src: GUESS (low)
        if (inner)
            refObj = (NiObject*)inner->wrapper;
    }
    stream->SaveLinkID(refObj);
    Opaque_1410acb20_recordOut* recordOut = 0;  // src: GUESS (low) (out-param of vtbl+0x178)
    unsigned int* record = (unsigned int*)this->CreateCinfo((bool*)&recordOut);  // src: GUESS (medium) (16-dword record)
    unsigned int* recordCopy = record;  // src: GUESS (medium) (same record, swapped back after save)
    if ((char)streamBytes->saveLittleEndian != 1) {  // big-endian stream flag
        record[0x10] = _byteswap_ulong(record[0x10]);
        record[0x11] = _byteswap_ulong(record[0x11]);
        record[0x12] = _byteswap_ulong(record[0x12]);
        record[0x13] = _byteswap_ulong(record[0x13]);
        record[4] = _byteswap_ulong(record[4]);
        record[5] = _byteswap_ulong(record[5]);
        record[6] = _byteswap_ulong(record[6]);
        record[7] = _byteswap_ulong(record[7]);
        record[8] = _byteswap_ulong(record[8]);
        record[9] = _byteswap_ulong(record[9]);
        record[0xA] = _byteswap_ulong(record[0xA]);
        record[0xB] = _byteswap_ulong(record[0xB]);
        record[0xC] = _byteswap_ulong(record[0xC]);
        record[0xD] = _byteswap_ulong(record[0xD]);
        record[0xE] = _byteswap_ulong(record[0xE]);
        record[0xF] = _byteswap_ulong(record[0xF]);
    }
    long long saveResult = this->SaveBinary_141083c90(stream);  // src: GUESS (medium) (returned status)
    if ((char)streamBytes->saveLittleEndian != 1) {
        recordCopy[0x10] = _byteswap_ulong(recordCopy[0x10]);
        recordCopy[0x11] = _byteswap_ulong(recordCopy[0x11]);
        recordCopy[0x12] = _byteswap_ulong(recordCopy[0x12]);
        recordCopy[0x13] = _byteswap_ulong(recordCopy[0x13]);
        recordCopy[4] = _byteswap_ulong(recordCopy[4]);
        recordCopy[5] = _byteswap_ulong(recordCopy[5]);
        recordCopy[6] = _byteswap_ulong(recordCopy[6]);
        recordCopy[7] = _byteswap_ulong(recordCopy[7]);
        recordCopy[8] = _byteswap_ulong(recordCopy[8]);
        recordCopy[9] = _byteswap_ulong(recordCopy[9]);
        recordCopy[0xA] = _byteswap_ulong(recordCopy[0xA]);
        recordCopy[0xB] = _byteswap_ulong(recordCopy[0xB]);
        recordCopy[0xC] = _byteswap_ulong(recordCopy[0xC]);
        recordCopy[0xD] = _byteswap_ulong(recordCopy[0xD]);
        recordCopy[0xE] = _byteswap_ulong(recordCopy[0xE]);
        saveResult = _byteswap_ulong(recordCopy[0xF]);
        recordCopy[0xF] = saveResult;
    }
    return saveResult;  // src: GUESS (low)
}

// sub_1410acd50  name: bhkConvexTransformShape::~bhkConvexTransformShape  // src: GUESS (confidence: medium) (stores vtable, calls base dtor, decrements global counter)
void** bhkConvexTransformShape::Destruct(__int64 a2 /* src: GUESS (low) (unused in body) */) {
    SKD_FN(1410acd50);
    try {
        // install this class's vtable before calling the base-class cleanup
        (*(void**)this) = bhkConvexTransformShape_vftable;
        this->bhkSerializable::Kill();
        // global live-object counter is decremented on teardown
        --g_bhkConvexTransformShape_count;
        return bhkConvexShape_dtor_83bd0(this);
    } catch (...) {
        throw;
    }
}

// sub_1410acd90  name: bhkConvexTransformShape::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410acd90: cloned from sub_141088490 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410acd90: TLS-tagged allocate-and-dispatch helper; returns the allocated object (or null).
void* bhkConvexTransformShape::Clone(void* cloning /* src: GUESS (low) */) {
    SKD_FN(1410acd90);
    // per-thread tag slot (TLS base + index * 8, field at +0x768); set to 0x35 for the duration of the call
    unsigned int* tagPtr = (unsigned int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope tag(tagPtr);  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkConvexTransformShape* block = (bhkConvexTransformShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    bhkConvexTransformShape* obj;  // src: GUESS (medium)
    if (block)
        obj = block->Construct();  // src: GUESS (low)
    else
        obj = 0;
    SpinLock_Acquire();  // SpinLock::Acquire
    this->CopyMembers(obj, cloning);  // slot 0x32 (offset 0x190), copy into obj
    SpinLock_Release();  // SpinLock::Release
    return obj;  // src: GUESS (low)
}

// sub_1410ace60  name: bhkConvexTransformShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410ace60: lazily allocate and initialize 0x50-byte transform/state struct at +0x18
bhkSerializable* bhkConvexTransformShape::GetOrCreateState(bool* outIsNull /* src: GUESS (medium) out flag: state was absent */) {
    SKD_FN(1410ace60);
    TagScope_1410ace60 scope(0x35);

    bhkSerializable* cur = this->serializable;
    *outIsNull = (cur == nullptr);
    if (!cur) {
        StateObj* obj = new StateObj();  // src: GUESS (medium) newly created state object
        *(StateObj**)&this->serializable = obj;
        if (this->referencedObject != nullptr) {
            bhkConvexShape_GetCinfo(this, (float*)obj);
            hkReferencedObject* refBase = this->referencedObject;  // src: GUESS (low) ref object base
            uint64_t refField30 = refBase ? ((Struct_1410ace60_refBase*)refBase)->childShape : 0;  // src: GUESS (low) value at ref+0x30
            obj->f8 = refField30;
            Struct_1410ace60_refBase2* refBase2 = (Struct_1410ace60_refBase2*)this->referencedObject;  // src: GUESS (low)
            const __m128* srcMatrix = refBase2 ? (const __m128*)&refBase2->transform : hkTransformIdentity;  // src: GUESS (low) matrix source, falls back to default
            _mm_storeu_ps((float*)&obj->m0, _mm_loadu_ps((const float*)&srcMatrix[0]));
            _mm_storeu_ps((float*)&obj->m1, _mm_loadu_ps((const float*)&srcMatrix[1]));
            _mm_storeu_ps((float*)&obj->m2, _mm_loadu_ps((const float*)&srcMatrix[2]));
            _mm_storeu_ps((float*)&obj->m3, _mm_loadu_ps((const float*)&srcMatrix[3]));
        }
    }
    return this->serializable;
}

// sub_1410acfd0  name: bhkConvexTransformShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410acfd0: TLS-tagged teardown of a1->+0x18 via the 0x14369a810 manager (sets tag 0x35 for the duration).
void bhkConvexTransformShape::KillCinfo(bool freeSerializable /* src: GUESS (low) */) {
    SKD_FN(1410acfd0);
    TagScope_1410acfd0 ts;
    if (freeSerializable) {
        // raw pointer bits of serializable, passed on as an integer handle
        bhkSerializable* serializableBits = this->serializable;  // src: GUESS (medium)
        if (serializableBits) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap->Deallocate((unsigned long long)serializableBits);
            this->serializable = nullptr;
        }
    }
}

// sub_1410ad170  name: bhkConvexTransformShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x32 of bhkShape; the LE vtable of the class has 50 slots, here 54; between two slots with known names the same number is open, and this is the function there)
// sub_1410ad170: scale-or-relink helper over a vtable-resolved node, then tail-call sub_141082e70
long long bhkConvexTransformShape::CopyMembers(bhkConvexTransformShape* extra /* src: GUESS (low) */, char* ctx /* src: GUESS (low) */) {
    SKD_FN(1410ad170);
    char slot;  // src: GUESS (low) -- out-buffer passed to Unk_2F
    Struct_1410ad170_node* node = (Struct_1410ad170_node*)this->CreateCinfo((bool*)&slot);  // src: GUESS (medium)
    Struct_1410aca70_resultSlot* root = (Struct_1410aca70_resultSlot*)node;  // src: GUESS (medium)
    NiObject* child = (NiObject*)node->childShape;  // src: GUESS (medium)
    if (child)
        child = (NiObject*)*(char**)&((uint64_t)((bhkRefObject*)child)->referencedObject);
    float scale = ((Struct_1410ad170_ctx*)ctx)->scale;  // src: GUESS (medium)
    if (scale != 1.0f) {
        // non-unit scale: scale the 4-float block at node+0x40 and re-link
        __m128 scaleVec = _mm_set1_ps(scale);  // src: GUESS (low)
        *(__m128*)&node->translation = _mm_mul_ps(scaleVec, *(__m128*)&node->translation);
        goto L7;
    }
    if (child && !((unsigned char (*)(char*, void*))(*(const bhkShape_vtbl**)child)->CanShare)((char*)child, ctx))  // class: GUESS (confidence: medium) (read, not recorded)
        goto L7;
    return bhkShape_CopyMembers(this, extra, ctx);
L7: {
    bhkRefObject* clone = (bhkRefObject*)child->CreateClone(ctx);  // src: GUESS (low)
    root->unk08 = clone->referencedObject;
}
    return bhkShape_CopyMembers(this, extra, ctx);
}

// sub_1410ad220  name: bhkConvexTransformShape::CanShare  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x35 of bhkShape; the LE vtable of the class has 50 slots, here 54; between two slots with known names the same number is open, and this is the function there)
// sub_1410ad220: gated virtual dispatch through a->[0x10]->[0x30]->[0x10] vtable slot 0x1A8.
char bhkConvexTransformShape::ForwardQueryToChildShape(float* query /* src: GUESS (low) */) {
    SKD_FN(1410ad220);
    // Gate: the query is only forwarded when the first check passes.
    char gateResult = bhkShape_CanShare(this, query);  // src: GUESS (medium) gate result from the first call
    if (gateResult) {
        hkpConvexTransformShapeBase* referencedObj = (hkpConvexTransformShapeBase*)this->referencedObject;  // src: GUESS (medium) hkReferencedObject at +0x10
        if (referencedObj) {
            hkpShape* ownerObj = referencedObj->childShape.childShape;  // src: GUESS (low) pointer chain, no header
            if (ownerObj) {
                bhkBoxShape* targetObj = (bhkBoxShape*)ownerObj->userData;  // src: GUESS (low) pointer chain, no header [retyped targetObj -> bhkBoxShape: GUESS (confidence: medium), read off the code]
                if (targetObj)
                    return ((char (*)(void*, float*))(*(const bhkShape_vtbl**)targetObj)->CanShare)(targetObj, query);
            }
        }
    }
    return gateResult;  // src: GUESS (low)
}

// sub_1410ad3a0  name: bhkConvexTransformShape::AdjustRefCount  // src: GUESS (confidence: high) (vtbl slot 026 AdjustRefCount(bool increment))
// sub_1410ad3a0: conditional refcount inc (a2 != 0) or TLS-tagged refcount release (a2 == 0), then tail-call sub_141082f90.
void bhkConvexTransformShape::AdjustRefCount(char increment /* src: GUESS (high) */) {
    SKD_FN(1410ad3a0);
    if (increment) {
        hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium)
        if (refObj) {
            char* holder = (char*)((hkpConvexTransformShapeBase*)refObj)->childShape.childShape;  // src: GUESS (low)
            if (holder) {
                char* refCounted = (char*)((hkpShape*)holder)->userData;  // src: GUESS (low)
                if (refCounted)
                    _InterlockedIncrement((volatile long*)&((NiRefObject*)refCounted)->_refCount);
            }
        }
    } else {
        TagScope_1410ad3a0 tag(0x35);  // src: GUESS (medium) TLS tag held for the release path only
        hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium)
        if (refObj) {
            Struct_1410ad3a0_holder* holder = (Struct_1410ad3a0_holder*)((Struct_1410acad0_refObj*)refObj)->childShape;  // src: GUESS (low)
            if (holder) {
                char* refCounted = holder->userData;  // src: GUESS (low)
                if (refCounted) {
                    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refCounted)->_refCount, -1) == 1)
                        ((NiRefObject*)refCounted)->DeleteThis();
                }
            }
        }
    }
    bhkShape_AdjustRefCount((char*)this, increment);  // the flag itself (retail), not its address
}

namespace {
// the destructor of the class and its base, inlined into the deleting destructor
struct DtorBase1410ad5c0 {
    ~DtorBase1410ad5c0() throw(...) {
        bhkConvexShape_dtor_83bd0((bhkConvexShape*)this);
    }
};
struct DtorBody1410ad5c0 : DtorBase1410ad5c0 {
    ~DtorBody1410ad5c0() throw(...) {
        *(void**)this = bhkConvexTransformShape_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkConvexTransformShape_count;
    }
};
}

// sub_1410ad5c0  name: bhkConvexTransformShape::~bhkConvexTransformShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkConvexTransformShape, by order between named slots)
// body: MUDCRAB (unmapped/support/BhkConvexTransformShape_10ad5c0.cpp)
bhkConvexTransformShape* bhkConvexTransformShape::DeletingDtor(int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410ad5c0);
    ((DtorBody1410ad5c0*)this)->~DtorBody1410ad5c0();
    // bit 0 of flags: free the 0x28-byte object after destruction
    if (flags & 1)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_1410ad470  name: bhkConvexTransformShape::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte bhk wrapper and constructs it in place)
// sub_1410ad470 -- allocating create for a 0x28-byte havok wrapper (bhk*): under alloc tag 0x35, MemoryManager
// allocate(0x28) and, when non-null, construct it in place via sub_1410ad500. Returns the object (or null).
// static
bhkConvexTransformShape* bhkConvexTransformShape::Create_1410ad470() {
    SKD_FN(1410ad470);
    TagScope_1410ad470 tag(0x35);  // src: GUESS (medium) -- RAII scope that sets the alloc tag and restores it on exit
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkConvexTransformShape* wrapper = (bhkConvexTransformShape*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (wrapper)
        wrapper = wrapper->Construct();  // src: GUESS (low)
    return wrapper;  // src: GUESS (low)
}
