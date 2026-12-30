// bhkPlaneShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkPlaneShape.h
#include "types/MemoryManager.h"
#include "types/bhkSerializable.h"
#include "types/bhkHeightFieldShape.h"
#include <windows.h>
#include "types/bhkPlaneShape.h"
#include "types/bhkShape.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "types/ScrapHeap.h"
#include "types/bhkRefObject.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiStream.h"
#include "types/NiCloningProcess.h"
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1410b13d0_scaleSource: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b13d0_scaleSource {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b13d0_scaleSource) == 0x6C, "Struct_1410b13d0_scaleSource layout");
}

namespace {
// Struct_1410b1450_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b1450_record {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_1410b1450_record) == 0x40, "Struct_1410b1450_record layout");
}
extern "C" char DAT_141a8d290[];
extern "C" int DAT_1433388d8;
extern "C" long long bhkShape_CopyMembers(bhkShape* shape /* src: GUESS (medium) */, bhkShape* ctx /* src: GUESS (low) */, void* scaleSource /* src: GUESS (low) */);  // 141082e70
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name) throw(...);  // 140cdd7e0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
// module TLS +0x768
namespace {
struct TagScope_1410b1540 {
    int old;
    TagScope_1410b1540() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x35;
    }
    ~TagScope_1410b1540() { core1_tlsAllocTag = old; }
};
}
extern "C" void* bhkShape_LoadBinary(void* self, NiStream* stream);  // 141082cf0
extern "C" char DAT_141867590[];
extern "C" __int64 bhkShape_SaveBinary(bhkShape* self /* src: GUESS (medium) */, NiStream* stream /* src: GUESS (medium) */);  // 141082d70
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MemoryManager;
struct bhkRefObject;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self);
extern "C" void SpinLock_Acquire(void);
extern "C" void SpinLock_Release(void);
extern "C" void* vtbl_141826ec8[];
extern "C" void* vtbl_141a8d0d8[];
extern "C" void* vtbl_141a8d290[];
extern "C" volatile int DAT_143337858;
extern "C" volatile int DAT_14333acb0;
namespace {

struct TagScope_1410b12c0 {
    unsigned old;
    __forceinline TagScope_1410b12c0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1410b12c0() {
        core1_tlsAllocTag = old;
    }
};

struct PlaneShapeObj {
    void* vftable;
    uint64_t pad08;
    uint64_t pad10;
    uint64_t unk18;
    uint32_t unk20;
    uint32_t pad24;

    static void* operator new(size_t size) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline PlaneShapeObj() {
        bhkRefObject_ctor(reinterpret_cast<bhkRefObject*>(this));
        unk18 = 0;
        vftable = vtbl_141826ec8;
        unk20 = 0;
        ++bhkShape_iCount;
        vftable = vtbl_141a8d0d8;
        ++g_bhkPlaneShape_count_2;
        vftable = vtbl_141a8d290;
        ++(*(volatile int*)&g_bhkPlaneShape_count);
    }
};

}
extern "C" unsigned int DAT_14325a844;
namespace {
struct RefObj {
    void** vftable;
};
}
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);
extern "C" RefObj* hkpPlaneShape_ctor(void* mem, const __m128* plane, const __m128* aabbCenter, const __m128* aabbHalfExtents);
// 140b3a2f0
namespace {
struct TagScope_1410b15f0 {
    unsigned old;
    __forceinline TagScope_1410b15f0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1410b15f0() {
        core1_tlsAllocTag = old;
    }
};

struct HkObj {
    char pad[0x50];

    static void* operator new(size_t sz) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* alloc = tls[11];
        void* p = (*(void*(__fastcall**)(void*, size_t))(*(uintptr_t*)alloc + 8))(alloc, sz);
        *((uint16_t*)p + 4) = sz;
        return p;
    }

    static void operator delete(void* p) noexcept {
        if (p) {
            void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* alloc = tls[11];
            (*(void(__fastcall**)(void*, void*, int))(*(uintptr_t*)alloc + 0x10))(alloc, p, 0x50);
        }
    }

    __forceinline HkObj(const float* a2) {
        __m128 v10 = _mm_unpacklo_ps(
            _mm_unpacklo_ps(_mm_load_ss(&a2[8]), _mm_load_ss(&a2[10])),
            _mm_unpacklo_ps(_mm_load_ss(&a2[9]), _mm_load_ss(&a2[11])));
        __m128 v11 = _mm_unpacklo_ps(
            _mm_unpacklo_ps(_mm_load_ss(&a2[12]), _mm_load_ss(&a2[14])),
            _mm_unpacklo_ps(_mm_load_ss(&a2[13]), _mm_load_ss(&a2[15])));
        __m128 v12 = _mm_unpacklo_ps(
            _mm_unpacklo_ps(_mm_load_ss(&a2[4]), _mm_load_ss(&a2[6])),
            _mm_unpacklo_ps(_mm_load_ss(&a2[5]), _mm_load_ss(&a2[7])));
        hkpPlaneShape_ctor(this, &v12, &v11, &v10);
    }
};
}

// sub_1410b1190  name: bhkPlaneShape::~bhkPlaneShape  // src: GUESS (confidence: high) (vptr set, base dtor, counter dec)
// bhkPlaneShape dtor: set vptr, base dtor, dec global counter, tail-call sub_1410ec530.
long long bhkPlaneShape::DeletingDtor_1410b1190(long long flags /* src: GUESS (low) */) {
    SKD_FN(1410b1190);
    // vptr is set to this class before the base dtor runs
    (*(void**)this) = bhkPlaneShape_vftable;
    try {
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --g_bhkPlaneShape_count;
    return (long long)this->Destruct_1410ec530();
}

// sub_1410b13d0  name: bhkPlaneShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: high: slot 0x32 of bhkShape; 6 of 6 other sourced functions in this slot have the name)
long long bhkPlaneShape::ApplyScale(bhkShape* ctx /* src: GUESS (low) */, void* scaleSource /* src: GUESS (low) */) {
    SKD_FN(1410b13d0);
    char outFlag;  // src: GUESS (low)
    // slot 0x2F returns a pointer to the matrix block; outFlag is an out-parameter
    __m128* matrix = (__m128*)this->CreateCinfo((bool*)&outFlag);  // src: GUESS (medium)
    __m128 scale = _mm_shuffle_ps(_mm_load_ss(&((Struct_1410b13d0_scaleSource*)scaleSource)->scale),  // src: GUESS (low)
                                  _mm_load_ss(&((Struct_1410b13d0_scaleSource*)scaleSource)->scale), 0);  // src: GUESS (medium)
    // scale only when the factor at +0x68 is not identity
    if (((Struct_1410b13d0_scaleSource*)scaleSource)->scale != 1.0f) {
        matrix[2] = _mm_mul_ps(scale, matrix[2]);
        matrix[3] = _mm_mul_ps(scale, matrix[3]);
    }
    return bhkShape_CopyMembers(this, ctx, scaleSource);
}

// sub_1410b1450  name: bhkPlaneShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410b1450: lazily allocate 0x40-byte record at this+0x18 (under TLS tag 0x35 scope); report whether it was null.
bhkSerializable* bhkPlaneShape::GetOrCreateSerializable(bool* wasNull /* src: GUESS (high) */) {
    SKD_FN(1410b1450);
    TagScope tag(0x35);  // src: GUESS (low) (RAII scope for the allocation tag)
    bhkSerializable* serializable = this->serializable;
    *wasNull = serializable == 0;
    if (!serializable) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        Struct_1410b1450_record* record = (Struct_1410b1450_record*)heap->Allocate(0x40, 0x10);  // src: GUESS (medium)
        if (record) {
            record->unk00 = 0;
            record->unk10 = 0;
            record->unk18 = 0;
            record->unk20 = 0;
            record->unk28 = 0;
            record->unk30 = 0;
            record->unk38 = 0;
        } else {
            record = 0;
        }
        this->serializable = (bhkSerializable*)record;
        if (this->referencedObject)
            this->GetTransform((float*)record);
    }
    return this->serializable;
}

// sub_1410b1540  name: bhkPlaneShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410b1540: cloned from sub_1410acfd0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410b1540: TLS-tagged teardown of a1->+0x18 via the 0x14369a810 manager (sets tag 0x35 for the duration).
// body: MUDCRAB (leaves/ScopedScrapFree.cpp)
void bhkPlaneShape::KillCinfo(bool freeSerializable /* src: GUESS (medium) */) {
    SKD_FN(1410b1540);
    TagScope_1410b1540 ts;
    if (freeSerializable) {
        bhkSerializable* block = this->serializable;  // src: GUESS (medium)
        if (block) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr)->Deallocate((unsigned long long)block);
            this->serializable = nullptr;
        }
    }
}

// sub_1410b1730  name: bhkPlaneShape::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_1410b1730: conditional byte-swap of a 0x40-byte record via vfunc 0x178, then *DAT_141867590 scale of two __m128 slots when a2->+8 < 0x2F.
void* bhkPlaneShape::LoadBinary_1410b1730(NiStream* record /* src: GUESS (low) */) {
    SKD_FN(1410b1730);
    __m128* retval;  // src: GUESS (low)
    unsigned int* words;  // src: GUESS (medium)
    char slot0;  // src: GUESS (low)
    char slot1;  // src: GUESS (low)
    retval = (__m128*)bhkShape_LoadBinary(this, record);  // src: GUESS (low)
    // Byte-swap the record when the flag at +0x20D is not 1 (non-native data).
    if (record->sourceIsLittleEndian != 1) {
        words = (unsigned int*)this->CreateCinfo((bool*)&slot0);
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
    // Older records (version below 0x2F) store the plane slots in a different scale; rescale them.
    if (record->header.version < 0x2Fu) {
        retval = (__m128*)this->CreateCinfo((bool*)&slot1);
        retval[2] = _mm_mul_ps(retval[2], *(__m128*)kVec4_0p1);
        retval[3] = _mm_mul_ps(retval[3], *(__m128*)kVec4_0p1);
    }
    return retval;  // src: GUESS (low)
}

// sub_1410b1820  name: bhkPlaneShape::SaveBinary  // src: FNV_XBOX_PDB (vtable slot 0x1b of bhkPlaneShape, by order between named slots)
// sub_1410b1820: vfunc+0x178 fetch, conditional BSWAP of 12 dwords, call sub_141082d70, conditional BSWAP again.
// body: MUDCRAB (bshavok/bhkPlaneShape_10b1820.cpp)
void bhkPlaneShape::SaveBinary_1410b1820(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410b1820);
    unsigned int* data;  // src: GUESS (low)  buffer returned by vfunc slot 0x2F
    unsigned int* savedData;  // src: GUESS (medium)  same buffer, kept for the second swap pass
    char fetchFlag;  // src: GUESS (low)  out-parameter of the vfunc, unused here
    data = (unsigned int*)this->CreateCinfo((bool*)&fetchFlag);
    savedData = data;
    // stream flag at +0x20C: when not 1, the 12 dwords are byte-swapped before saving
    if (*((char*)stream + 0x20C) != 1) {
        data[4] = _byteswap_ulong(data[4]);
        data[5] = _byteswap_ulong(data[5]);
        data[6] = _byteswap_ulong(data[6]);
        data[7] = _byteswap_ulong(data[7]);
        data[8] = _byteswap_ulong(data[8]);
        data[9] = _byteswap_ulong(data[9]);
        data[10] = _byteswap_ulong(data[10]);
        data[11] = _byteswap_ulong(data[11]);
        data[12] = _byteswap_ulong(data[12]);
        data[13] = _byteswap_ulong(data[13]);
        data[14] = _byteswap_ulong(data[14]);
        data[15] = _byteswap_ulong(data[15]);
    }
    bhkShape_SaveBinary(this, stream);  // src: GUESS (low)
    // swap back so the in-memory data is left in its original byte order
    if (*((char*)stream + 0x20C) != 1) {
        savedData[4] = _byteswap_ulong(savedData[4]);
        savedData[5] = _byteswap_ulong(savedData[5]);
        savedData[6] = _byteswap_ulong(savedData[6]);
        savedData[7] = _byteswap_ulong(savedData[7]);
        savedData[8] = _byteswap_ulong(savedData[8]);
        savedData[9] = _byteswap_ulong(savedData[9]);
        savedData[10] = _byteswap_ulong(savedData[10]);
        savedData[11] = _byteswap_ulong(savedData[11]);
        savedData[12] = _byteswap_ulong(savedData[12]);
        savedData[13] = _byteswap_ulong(savedData[13]);
        savedData[14] = _byteswap_ulong(savedData[14]);
        savedData[15] = _byteswap_ulong(savedData[15]);
    }
}

namespace {
// the destructor of the class, inlined into the deleting destructor: the class part runs first, then the base destructor
struct DtorBase1410b1b70 {
    ~DtorBase1410b1b70() { ((bhkPlaneShape*)this)->Destruct_1410ec530(); }
};
struct DtorBody1410b1b70 : DtorBase1410b1b70 {
    ~DtorBody1410b1b70() {
        *(void**)this = bhkPlaneShape_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkPlaneShape_count;
    }
};
}

// sub_1410b1b70  name: bhkPlaneShape::~bhkPlaneShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkPlaneShape, by order between named slots)
// body: MUDCRAB (unmapped/support/BhkPlaneShape_10b1b70.cpp)
bhkPlaneShape* bhkPlaneShape::DeletingDtor_1410b1b70(int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410b1b70);
    ((DtorBody1410b1b70*)this)->~DtorBody1410b1b70();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1410b12c0  name: bhkPlaneShape::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410b12c0: allocates and initializes a bhkPlaneShape (0x28 bytes, alloc tag 0x35) and registers it via a1->vfunc_190.
void* bhkPlaneShape::CreateClone_1410b12c0(NiCloningProcess* cloningProcess) {
    SKD_FN(1410b12c0);
    TagScope_1410b12c0 scope(0x35);
    PlaneShapeObj* obj = new PlaneShapeObj();
    SpinLock_Acquire();
    ((void (*)(void*, void*, void*))(*(const bhkPlaneShape_vtbl**)this)->CopyMembers)(this, obj, cloningProcess);  // class: GUESS (confidence: medium) (read, not recorded)
    SpinLock_Release();
    return obj;
}

// sub_1410b15f0  name: bhkPlaneShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410b15f0: allocates a 0x50-byte Havok shape via TlsGetValue router, constructs it from three __m128 vectors, attaches via vfunc +0x128, releases ref, and calls vfunc +0x188.
int64_t bhkPlaneShape::Init_1410b15f0(float* planeParams /* src: GUESS (medium) */) {
    SKD_FN(1410b15f0);
    TagScope_1410b15f0 scope(0x35);
    RefObj* planeRef = (RefObj*)new HkObj(planeParams);
    this->SetReferencedObject((hkReferencedObject*)planeRef);
    hkReferencedObject_RemoveReference((hkReferencedObject*)planeRef);
    return ((int64_t (*)(void*, float*))(*(bhkPlaneShape_vtbl**)(this))->PostInit)(this, planeParams);
}
