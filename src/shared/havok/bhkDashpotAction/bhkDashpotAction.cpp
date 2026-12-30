// bhkDashpotAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkDashpotAction.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/bhkSerializable.h"
#include "types/bhkBinaryAction.h"
#include "types/bhkDashpotAction.h"
#include "types/bhkRefObject.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/ScrapHeap.h"
#include "types/NiStream.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1410bd3c0_scaleSource: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bd3c0_scaleSource {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bd3c0_scaleSource) == 0x6C, "Struct_1410bd3c0_scaleSource layout");
}

namespace {
// Struct_1410bd440_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bd440_record {
    unsigned char _pad_0[0x40];
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
};
static_assert(sizeof(Struct_1410bd440_record) == 0x48, "Struct_1410bd440_record layout");
}
extern "C" char DAT_141a90900[];
extern "C" int DAT_143338a58;
extern "C" __int64 bhkBinaryAction_dtor_eda80(bhkBinaryAction* p) throw(...);  // 1410eda80
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141865328[];
extern "C" char vtbl_141a90450[];
extern "C" char vtbl_141a90900[];
extern "C" int DAT_143337a98;
extern "C" int DAT_14333ace0;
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
    __forceinline ~TagScope() { *slot = old; }
};

struct DashpotAction {
    void* vftable;
    void* pad1;
    void* pad2;
    void* field18;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline DashpotAction() {
        bhkRefObject_ctor(&vftable);
        field18 = nullptr;
        vftable = vtbl_141865328;
        ++bhkAction_iCount;
        vftable = vtbl_141a90450;
        ++g_bhkAngularDashpotAction_ctor_count;
        vftable = vtbl_141a90900;
        ++g_bhkDashpotAction_count;
    }
};
}
extern "C" __int64 bhkBinaryAction_CopyMembers(bhkBinaryAction*, bhkSerializable*, __int64);  // 1410edb40
// sub_1410bd440: lazily allocates the 0x50-byte record at this+0x18 (TLS tag 0x31 scope), sets *out = (this+0x18 == 0).
typedef unsigned long long u64;
extern "C" unsigned DAT_14369a278;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void sub_1410bd870(bhkRefObject* self, void* v);
namespace {
struct TagScope_1410bd440 {
    char* base;
    unsigned old;
    TagScope_1410bd440(char* b) : base(b), old(*(unsigned*)(b + 0x768)) {
        *(unsigned*)(b + 0x768) = 0x31;
    }
    ~TagScope_1410bd440() {
        *(unsigned*)(base + 0x768) = old;
    }
};
}
extern "C" long long bhkBinaryAction_LoadBinary(bhkBinaryAction*, NiStream*);  // 1410ed830
extern "C" long long bhkBinaryAction_SaveBinary(bhkBinaryAction* self /* src: GUESS (medium) */, NiStream* ctx /* src: GUESS (low) */);  // 1410ed970
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1410bd5b0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bd5b0_obj {
    unsigned char _pad_0[0x40];
    float pivotA;  // 40  src: GUESS (low)
    unsigned char _pad_44[0xC];
    float pivotB;  // 50  src: GUESS (low)
    unsigned char _pad_54[0xC];
    float strength;                        // 60  src: GUESS (low)
    float damping;                        // 64  src: GUESS (low)
};
static_assert(sizeof(Struct_1410bd5b0_obj) == 0x68, "Struct_1410bd5b0_obj layout");
}
namespace {
// Struct_1410bd5b0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bd5b0_a2 {
    unsigned char _pad_0[0x8];
    void* entityA;                        // 08  src: GUESS (medium)
    void* entityB;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    float pivotAx;                        // 20  src: GUESS (low)
    float pivotAy;                        // 24  src: GUESS (low)
    float pivotAz;                        // 28  src: GUESS (low)
    float pivotAw;                        // 2C  src: GUESS (low)
    float pivotBx;                        // 30  src: GUESS (low)
    float pivotBy;                        // 34  src: GUESS (low)
    float pivotBz;                        // 38  src: GUESS (low)
    float pivotBw;                        // 3C  src: GUESS (low)
    float strength;                        // 40  src: GUESS (low)
    float damping;                        // 44  src: GUESS (low)
};
static_assert(sizeof(Struct_1410bd5b0_a2) == 0x48, "Struct_1410bd5b0_a2 layout");
}
struct RefObj;
extern "C" unsigned int DAT_14325a844;
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);
extern "C" void* hkpDashpotAction_ctor(void* self, void* entityA, void* entityB, void* userData);
// 140ba2a60
namespace {

struct TagScope_1410bd5b0 {
    unsigned old;
    __forceinline TagScope_1410bd5b0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1410bd5b0() {
        core1_tlsAllocTag = old;
    }
};

struct HkObj {
    char pad[0x80];

    static void* operator new(size_t sz) {
        void* tls = TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* alloc = *(void**)((char*)tls + 0x58);
        void* p = ((hkMemoryAllocator*)alloc)->blockAlloc(sz);
        *(uint16_t*)((char*)p + 0x8) = sz;
        return p;
    }

    static void operator delete(void* p) {
        if (p) {
            void* tls = TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* alloc = *(void**)((char*)tls + 0x58);
            ((hkMemoryAllocator*)alloc)->blockFree(p, 0x80);
        }
    }

    __forceinline HkObj(void* a2, void* a3, void* a4) {
        hkpDashpotAction_ctor(this, a2, a3, a4);
    }
};

}
struct MemoryManager;
extern "C" char DAT_141865328[];
extern "C" char DAT_141a90450[];
namespace {
extern "C" __declspec(thread) unsigned g_tlsTag768;
struct TagScope_1410bd1d0 {
    unsigned old;
    TagScope_1410bd1d0(unsigned v) : old(g_tlsTag768) { g_tlsTag768 = v; }
    ~TagScope_1410bd1d0() { g_tlsTag768 = old; }
};
}
namespace {
struct TagScope_1410bd910 {
    int* p;
    int old;
    TagScope_1410bd910(int* s) : p(s), old(*s) { *s = 0x31; }
    ~TagScope_1410bd910() { *p = old; }
};
}

// sub_1410bd190  name: bhkDashpotAction::~bhkDashpotAction  // src: GUESS (confidence: high) (resets vftable to bhkDashpotAction, calls base dtor, decrements counter, then frees self)
__int64 bhkDashpotAction::Destruct(__int64 flags /* src: GUESS (low) */) {
    SKD_FN(1410bd190);
    try {
        // Reset the vptr to bhkDashpotAction before running the base destructor.
        (*(void**)this) = bhkDashpotAction_vftable;
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --g_bhkDashpotAction_count;
    return bhkBinaryAction_dtor_eda80(this);
}

// sub_1410bd2b0  name: bhkDashpotAction::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410bd2b0: allocates a bhkDashpotAction and registers it with self via vfunc +0x1a8
void* bhkDashpotAction::Create(void* extra /* src: GUESS (low) */) {
    SKD_FN(1410bd2b0);
    TagScope scope(0x31);  // src: GUESS (medium) (RAII: restores the TLS alloc tag on return)
    DashpotAction* obj = new DashpotAction();  // src: GUESS (medium)
    SpinLock_Acquire();
    ((void (*)(void*, void*, void*))(*(const bhkDashpotAction_vtbl**)this)->CopyMembers)(this, obj, extra);
    SpinLock_Release();
    return obj;
}

// sub_1410bd3c0  name: bhkDashpotAction::CopyMembers  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x35 of bhkBinaryAction; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410bd3c0: vcall +0x178 for vec block, scale rows +0x20/+0x30 by a3->scale (if != 1.0), tail-call sub_1410edb40
__int64 bhkDashpotAction::CopyMembers(bhkSerializable* unkArg /* src: GUESS (low) */, __int64 scaleSource /* src: GUESS (medium) */) {
    SKD_FN(1410bd3c0);
    char isValid;  // src: GUESS (low) out-flag written by the vcall
    __m128* rows = (__m128*)((void* (*)(void*, char*))(*(const bhkDashpotAction_vtbl**)this)->CreateCinfo)(this, &isValid);  // src: GUESS (low)
    float scale = ((Struct_1410bd3c0_scaleSource*)scaleSource)->scale;  // src: GUESS (low)
    // broadcast scale to all four lanes
    __m128 scaleVec = _mm_shuffle_ps(_mm_set_ss(scale), _mm_set_ss(scale), 0);  // src: GUESS (low)
    if (scale != 1.0f) {
        rows[2] = _mm_mul_ps(rows[2], scaleVec);
        rows[3] = _mm_mul_ps(scaleVec, rows[3]);
    }
    return bhkBinaryAction_CopyMembers(this, unkArg, scaleSource);
}

// sub_1410bd440  name: bhkDashpotAction::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
bhkSerializable* bhkDashpotAction::GetOrCreateRecord(bool* outWasNull /* src: GUESS (medium) */) {
    SKD_FN(1410bd440);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(u64*)(__readgsqword(0x58) + (u64)g_tls_index * 8);  // src: GUESS (medium)
    TagScope_1410bd440 ts((char*)tlsBlock);  // src: GUESS (low)
    bhkSerializable* existing = this->serializable;  // src: GUESS (high)
    *outWasNull = (existing == nullptr);
    if (!existing) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        u64* record = heap->Allocate(0x50, 0x10);  // src: GUESS (medium)
        if (record) {
            record[0] = 0;
            record[1] = 0;
            record[2] = 0;
            record[4] = 0;
            record[5] = 0;
            record[6] = 0;
            record[7] = 0;
            ((Struct_1410bd440_record*)record)->unk40 = 0x3DCCCCCD;
            ((Struct_1410bd440_record*)record)->unk44 = 0x3C23D70A;
        } else {
            record = 0;
        }
        this->serializable = (bhkSerializable*)record;
        if (this->referencedObject)
            sub_1410bd870(this, record);
    }
    return this->serializable;
}

// sub_1410bd540  name: bhkDashpotAction::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410bd540: if (flag) { p = self->+0x18; if (p) { ensure once-init; release via heap; self->+0x18 = 0; } }
void bhkDashpotAction::KillCinfo(bool flag /* src: GUESS (medium) */) {
    SKD_FN(1410bd540);
    if (flag) {
        bhkSerializable* serializable = this->serializable;
        if (serializable) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) (heap from MemoryManager lookup)
            heap->Deallocate((unsigned long long)serializable);
            this->serializable = nullptr;
        }
    }
}

// sub_1410bd6d0  name: bhkDashpotAction::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
void bhkDashpotAction::SwapEndian(NiStream* ctx /* src: GUESS (low) */) {
    SKD_FN(1410bd6d0);
    bhkBinaryAction_LoadBinary(this, ctx);  // src: GUESS (medium)
    // ctx[0x20d] is a flag byte; the swap path runs only when it is not 1
    if (((char*)ctx)[0x20d] != 1) {
        char blockInfo;  // src: GUESS (low) out-param for Unk_2F
        unsigned int* block = (unsigned int*)this->CreateCinfo((bool*)&blockInfo);  // src: GUESS (medium)
        block[8] = _byteswap_ulong(block[8]);
        block[9] = _byteswap_ulong(block[9]);
        block[10] = _byteswap_ulong(block[10]);
        block[11] = _byteswap_ulong(block[11]);
        block[12] = _byteswap_ulong(block[12]);
        block[13] = _byteswap_ulong(block[13]);
        block[14] = _byteswap_ulong(block[14]);
        block[15] = _byteswap_ulong(block[15]);
        block[16] = _byteswap_ulong(block[16]);
        block[17] = _byteswap_ulong(block[17]);  // src: GUESS (low)
    }
}

// sub_1410bd770  name: bhkDashpotAction::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
long long bhkDashpotAction::ConvertEndianness(NiStream* ctx /* src: GUESS (low) */) {
    SKD_FN(1410bd770);
    unsigned int* record;  // src: GUESS (medium) record returned by vslot 0x2F
    unsigned int* recordAfter;  // src: GUESS (medium) same record, reused after the call
    long long result;  // src: GUESS (medium)
    char scratch;  // src: GUESS (low) out-parameter for the vcall
    // vslot 0x2F (Unk_2F) is unnamed in the header; called through a cast
    record = (unsigned int*)this->CreateCinfo((bool*)&scratch);
    recordAfter = record;
    // swap only when ctx+0x20C is not 1 (flag selects foreign byte order)
    if (ctx->saveLittleEndian != 1) {
        record[8] = _byteswap_ulong(record[8]);
        record[9] = _byteswap_ulong(record[9]);
        record[0xA] = _byteswap_ulong(record[0xA]);
        record[0xB] = _byteswap_ulong(record[0xB]);
        record[0xC] = _byteswap_ulong(record[0xC]);
        record[0xD] = _byteswap_ulong(record[0xD]);
        record[0xE] = _byteswap_ulong(record[0xE]);
        record[0xF] = _byteswap_ulong(record[0xF]);
        record[0x10] = _byteswap_ulong(record[0x10]);
        record[0x11] = _byteswap_ulong(record[0x11]);
    }
    result = bhkBinaryAction_SaveBinary(this, ctx);
    // undo the swap after the base-class call, same gate
    if (ctx->saveLittleEndian != 1) {
        recordAfter[8] = _byteswap_ulong(recordAfter[8]);
        recordAfter[9] = _byteswap_ulong(recordAfter[9]);
        recordAfter[0xA] = _byteswap_ulong(recordAfter[0xA]);
        recordAfter[0xB] = _byteswap_ulong(recordAfter[0xB]);
        recordAfter[0xC] = _byteswap_ulong(recordAfter[0xC]);
        recordAfter[0xD] = _byteswap_ulong(recordAfter[0xD]);
        recordAfter[0xE] = _byteswap_ulong(recordAfter[0xE]);
        recordAfter[0xF] = _byteswap_ulong(recordAfter[0xF]);
        recordAfter[0x10] = _byteswap_ulong(recordAfter[0x10]);
        result = _byteswap_ulong(recordAfter[0x11]);
        recordAfter[0x11] = result;
    }
    return result;
}

namespace {
// the base class part, destroyed after the class's own teardown
struct Base10bda50 {
    ~Base10bda50() { bhkBinaryAction_dtor_eda80((bhkBinaryAction*)this); }
};
struct Object10bda50 : Base10bda50 {
    ~Object10bda50() {
        // vptr is reset to this class's vtable before the base dtor runs
        (*(void**)this) = bhkDashpotAction_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkDashpotAction_count;
    }
};
}

// sub_1410bda50  name: bhkDashpotAction::~bhkDashpotAction  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkDashpotAction, by order between named slots)
// sub_1410bda50: bhkDashpotAction scalar deleting destructor (vptr store, base dtor, instance count--, optional free of 0x20 bytes).
// body: MUDCRAB (unmapped/support/BhkDashpotAction_10bda50.cpp)
bhkDashpotAction* bhkDashpotAction::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410bda50);
    ((Object10bda50*)this)->~Object10bda50();
    // bit 0 of flags requests freeing the object (scalar deleting dtor)
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1410bd5b0  name: bhkDashpotAction::Init  // src: LE_MAP (?Init@bhkDashpotAction@@UAEXABVhkSerializableCinfo@@@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410bd5b0: allocates a 0x80-byte Havok object, initializes its transform vectors from info, and dispatches vtable +0x128 and +0x188
void bhkDashpotAction::Init_1410bd5b0(void* a2__p) {
    SKD_FN(1410bd5b0);
    Struct_1410bd5b0_a2* info = (Struct_1410bd5b0_a2*)a2__p;
    TagScope_1410bd5b0 scope(0x31);

    HkObj* obj = new HkObj(info->entityA, info->entityB, nullptr);

    __m128 vHigh = _mm_set_ps(
        info->pivotBw,
        info->pivotBz,
        info->pivotBy,
        info->pivotBx);
    __m128 vLow = _mm_set_ps(
        info->pivotAw,
        info->pivotAz,
        info->pivotAy,
        info->pivotAx);

    _mm_storeu_ps(&((Struct_1410bd5b0_obj*)obj)->pivotA, vLow);
    _mm_storeu_ps(&((Struct_1410bd5b0_obj*)obj)->pivotB, vHigh);
    ((Struct_1410bd5b0_obj*)obj)->strength = info->strength;
    ((Struct_1410bd5b0_obj*)obj)->damping = info->damping;

    this->SetReferencedObject((hkReferencedObject*)obj);
    hkReferencedObject_RemoveReference((hkReferencedObject*)obj);
    this->PostInit((char*)info);
}

// sub_1410bd1d0  name: bhkDashpotAction::Create  // src: GUESS (confidence: medium) (allocates 0x20-byte object, runs bhkRefObject base ctor, sets vtable chain, returns object or null)
// sub_1410bd1d0: TLS-tagged alloc of 0x20-byte bhk action object; base ctor; vtable chain; returns object or null.
// static
bhkDashpotAction* bhkDashpotAction::Create_1410bd1d0() {
    SKD_FN(1410bd1d0);
    TagScope_1410bd1d0 tag(0x31);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkDashpotAction* obj = (bhkDashpotAction*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct();
        obj->serializable = nullptr;
        (*(void**)obj) = bhkAction_vftable;
        ++bhkAction_iCount;
        (*(void**)obj) = bhkBinaryAction_vftable;
        ++g_bhkAngularDashpotAction_ctor_count;
        (*(void**)obj) = bhkDashpotAction_vftable;
        ++g_bhkDashpotAction_count;
    } else {
        obj = nullptr;
    }
    return obj;
}

#include "game_heap_new.h"
namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1410bd910 {
    unsigned int previous;
    explicit AllocTagScope1410bd910(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope1410bd910() { core1_tlsAllocTag = previous; }
};
struct New1410bd910 : GameHeapObject {
    char bytes[0x20];
    New1410bd910() {
        bhkDashpotAction* self = (bhkDashpotAction*)this;
        self->Construct();
        self->serializable = 0;
        *(void**)self = bhkAction_vftable;
        ++bhkAction_iCount;
        *(void**)self = bhkBinaryAction_vftable;
        ++g_bhkAngularDashpotAction_ctor_count;
        *(void**)self = bhkDashpotAction_vftable;
        ++g_bhkDashpotAction_count;
    }
};
}

// sub_1410bd910  name: bhkDashpotAction::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes via MemoryManager, runs bhkRefObject ctor, sets vtable, returns object or null)
// sub_1410bd910: allocate and construct bhkDashpotAction (0x20 bytes) under TLS tag 0x31; returns object or null.
// static
// body: MUDCRAB (leaves/EhContextCreateDerived6.cpp)
bhkDashpotAction* bhkDashpotAction::Create_1410bd910() {
    SKD_FN(1410bd910);
    AllocTagScope1410bd910 tag(0x31);
    return (bhkDashpotAction*)(new New1410bd910);
}
