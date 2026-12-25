// NiTransformData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTransformData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiTransformData.cpp.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/NiTransformData.h"
#include <windows.h>
#include <stdint.h>
#include "types/NiObject.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_Obj_d: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_Obj_d {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned short unk14;               // 14
    unsigned char _pad_16[0x2];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned short unk24;               // 24
    unsigned char unk26;                // 26
    unsigned char _pad_27[0x1];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
}

namespace {
// Struct_140f710d0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f710d0_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f710d0_vftable) == 0x10, "Struct_140f710d0_vftable layout");
}
struct Opaque_140f70c60_obj28;
struct Opaque_140f70c60_obj30;

// Opaque_140f63840_cKeys: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f63840_cKeys;

// Opaque_140f710d0_keys: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f710d0_keys;
extern "C" void NiEulerRotKey_CleanUp(void* p);  // 140f6e4c0
extern "C" char DAT_141a560e8[];
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14331e700[];
extern "C" char DAT_14331c620[];
extern "C" char DAT_14331e760[];
extern "C" char DAT_14331eb8c[];
typedef void (*ReleaseFn)(void* payload);
extern "C" ReleaseFn DAT_14331e730[];
extern "C" unsigned char DAT_14331eb86[];
extern "C" char DAT_14331eb80[];
extern "C" void NiAnimationKey_CopySequence(int a1, int a2, char* a3, unsigned a4, float hi, float lo, void** a7, int* a8);  // 140f602e0
extern "C" unsigned __int64 NiTransformData_ReplaceRotAnim(char* a1, __int64 a2, unsigned a3, int a4);  // 140f70d00
extern "C" __int64 NiTransformData_ReplacePosAnim(char* a1, __int64 a2, int a3, int a4);  // 140f70df0
extern "C" long long NiTransformData_ReplaceScaleAnim(char* a1, void* a2, int a3, int a4);  // 140f70ed0
namespace {
struct RefObj {
    Struct_140f710d0_vftable* vftable;
    volatile long refCount;
};

struct NiPtr {
    RefObj* p;
    __forceinline NiPtr() : p(nullptr) {}
    __forceinline ~NiPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}
extern "C" int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiObject* NiObject_ctor(NiObject* self);
// 140edcbc0: src: GUESS (low)
namespace {
struct TagGuard {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagGuard(int* s, int nv) : slot(s), old(*s) { *s = nv; }  // src: GUESS (medium)
    ~TagGuard() { *slot = old; }
};
}
extern "C" long long NiAnimationKey_GuaranteeKeyAtStartAndEnd(long long, int, void*, void*, float, float);
struct NiObject;
extern "C" char vtbl_141a560e8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
// Scopes the thread-local allocation tag to 0x3f for the duration of the factory call.
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
// Raw 0x40-byte block; field offsets follow the NiTransformData layout (vtbl at 00, key arrays at 18-38).
struct Obj {
    char d[0x40];
    static void* operator new(size_t n) {
        // Lazily initialise the memory manager on first use.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        NiObject_ctor((NiObject*)this);
        *(void**)(d + 0) = vtbl_141a560e8;
        ((Struct_Obj_d*)d)->unk10 = 0;
        ((Struct_Obj_d*)d)->unk28 = 0;
        ((Struct_Obj_d*)d)->unk18 = 0;
        ((Struct_Obj_d*)d)->unk24 = 0;
        ((Struct_Obj_d*)d)->unk30 = 0;
        ((Struct_Obj_d*)d)->unk14 = 0;
        ((Struct_Obj_d*)d)->unk38 = 0;
        ((Struct_Obj_d*)d)->unk20 = 0;
        ((Struct_Obj_d*)d)->unk26 = 0;
    }
};
}
// Opaque_140f70e90_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f70e90_buf;
namespace {
// Struct_140f70e90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f70e90_self {
    unsigned char _pad_0[0x12];
    unsigned short unk12;  // 12
    unsigned char _pad_14[0x8];
    int unk1C;  // 1C
    unsigned char _pad_20[0x5];
    unsigned char unk25;  // 25
    unsigned char _pad_26[0xA];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140f70e90_self) == 0x38, "Struct_140f70e90_self layout");
}
struct Opaque_140f70f70_ptr;
namespace {
}

// sub_140f70c60  name: NiTransformData::~NiTransformData  // src: EXE (RTTI NiTransformData; destructor stores vtbl_141a560e8)
// NiTransformData::~NiTransformData body (sub_140f70c60): releases members, resets vptr, decrements global refcount.
void** NiTransformData::Destruct() {
    SKD_FN(140f70c60);
    (*(void**)this) = NiTransformData_vftable;
    Opaque_140f70c60_obj28* obj28 = (Opaque_140f70c60_obj28*)(this->rotKeys);  // src: GUESS (low)
    if (obj28) {
        int32_t typeTag = this->rotType;  // src: GUESS (low)
        if (typeTag == 4) {
            NiEulerRotKey_CleanUp(this->rotKeys);
            typeTag = this->rotType;
        }
        ((void (**)(void*))NiAnimationKey_ms_deletes)[typeTag + 0xC](obj28);
    }
    Opaque_140f70c60_obj30* obj30 = (Opaque_140f70c60_obj30*)(this->posKeys);  // src: GUESS (low)
    if (obj30)
        ((void (**)(void*))NiAnimationKey_ms_deletes)[this->posType + 6](obj30);
    Opaque_140f63840_cKeys* obj38 = (Opaque_140f63840_cKeys*)this->scaleKeys;  // src: GUESS (low)
    if (obj38)
        ((void (**)(void*))NiAnimationKey_ms_deletes)[this->scaleType](obj38);
    (*(void**)this) = NiRefObject_vftable;
    // Global object refcount release (interlocked, shared with other NiObjects).
    _InterlockedDecrement((volatile long*)NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

// sub_140f70d00  name: NiTransformData::ReplaceRotAnim  // src: FO4_PDB (NiTransformData::ReplaceRotAnim, Diaphora partial match (Same rare KOKA hash, ratio 0.825), agrees with candidate rank 1)
// sub_140f70d00: release current slot via vtable table, store new (ptr,tag,word) state, return table byte.
unsigned __int64 NiTransformData::ReplaceRotAnim(__int64 slotPtr /* src: GUESS (medium) */, unsigned slotWord /* src: GUESS (medium) */, int slotTag /* src: GUESS (medium) */) {
    SKD_FN(140f70d00);
    void* curPtr = this->rotKeys;  // src: GUESS (medium) current slot pointer
    s64 tagIndex = slotTag;  // src: GUESS (medium) table index
    unsigned char slotByte;  // src: GUESS (medium) byte from table
    if (curPtr) {
        // Release the current slot: tag 4 needs a dedicated release first, then the generic table dtor.
        int curTag = this->rotType;  // src: GUESS (medium) current slot tag
        if (curTag == 4) {
            NiEulerRotKey_CleanUp(curPtr);
            curTag = this->rotType;
        }
        ((void (**)(void*))g_NiRotData_data)[(__int64)curTag](curPtr);
    }
    if (slotPtr && slotWord) {
        this->numRotKeys = slotWord;
        this->rotKeys = (void*)slotPtr;
        this->rotType = tagIndex;
        slotByte = g_NiRotData_LoadBinary_data[tagIndex];
    } else {
        slotByte = 0;
        this->numRotKeys = 0;
        this->rotKeys = nullptr;
        this->rotType = 0;
    }
    this->rotSize = slotByte;
    return slotByte;  // src: GUESS (low)
}

// sub_140f70df0  name: NiTransformData::ReplacePosAnim  // src: FO4_PDB (NiTransformData::ReplacePosAnim, Diaphora partial match (Local affinity, ratio 0.831), agrees with candidate rank 1)
// sub_140f70df0: release the current payload through the per-type release table (DAT_14331e730[type](payload)),
// then either re-arm the slot (+0x12 count word, +0x30 payload, +0x1C type) or clear it; the type's flag byte
// (DAT_14331eb86[type], 0 when cleared) is stored at +0x25 and returned.
// The release callback takes the payload pointer in rcx (retail: mov rcx,[rcx+0x30]; call [table+type*8]).
unsigned long long NiTransformData::ReplacePosAnim(void* payload /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int type /* src: GUESS (medium) */) {
    SKD_FN(140f70df0);
    u64 flagByte;  // src: GUESS (medium) (the type's flag byte, 0 when cleared)
    void* oldPayload = this->posKeys;  // src: GUESS (medium) (payload being replaced)
    if (oldPayload)
        g_NiPosData_dtor_data[this->posType](oldPayload);
    if (payload && count) {
        this->numPosKeys = (short)count;
        this->posKeys = payload;
        this->posType = type;
        flagByte = g_NiTransformData_SetPosAnim_data[(long long)type];
    } else {
        flagByte = 0;
        this->numPosKeys = 0;
        this->posKeys = 0;
        this->posType = 0;
    }
    this->posSize = flagByte;
    return flagByte;  // src: GUESS (low)
}

// sub_140f70ed0  name: NiTransformData::ReplaceScaleAnim  // src: FO4_PDB (order: between 140f70df0 and 140f70fb0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 140, here 140)
// sub_140f70ed0: conditional release of a table-dispatched handler, then store state fields and return table byte.
long long NiTransformData::ReplaceScaleAnim(void* handler /* src: GUESS (low) */, int slot /* src: GUESS (low) */, int key /* src: GUESS (low) */) {
    SKD_FN(140f70ed0);
    long long wideKey = key;  // src: GUESS (medium) sign-extended copy of key
    long long tableByte;  // src: GUESS (medium) byte read from DAT_14331eb80 table
    // release the previous handler through the dispatch table, indexed by the stored key
    if (this->scaleKeys) {
        ((void (*)(void*))(((void**)NiAnimationKey_ms_deletes)[(long long)this->scaleType]))(this->scaleKeys);
    }
    if (handler && slot) {
        this->numScaleKeys = slot;
        this->scaleKeys = handler;
        this->scaleType = wideKey;
        tableByte = *(unsigned char*)(NiAnimationKey_ms_keysizes + wideKey);
    } else {
        tableByte = 0;
        this->numScaleKeys = 0;
        this->scaleKeys = 0;
        this->scaleType = 0;
    }
    this->scaleSize = tableByte;
    return tableByte;  // src: GUESS (low)
}

// sub_140f710d0  name: NiTransformData::GetSequenceData  // src: FO4_PDB (NiTransformData::GetSequenceData, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// NiTransformInterpolator key extraction helper (pos/rot/scale range copy)
void NiTransformData::GetSequenceData(float hi /* src: GUESS (medium) upper key time bound */, float lo /* src: GUESS (medium) lower key time bound */, void* outPtr__p) {
    SKD_FN(140f710d0);
    RefObj** outPtr /* src: GUESS (medium) out-param holder slot */ = (RefObj**)outPtr__p;
    NiPtr sp1;  // src: GUESS (medium) owning ref for the copied holder
    this->CreateDeepCopy((NiObject**)&sp1.p);

    RefObj* p = sp1.p;  // src: GUESS (medium) current key-holder object
    NiPtr sp2;  // src: GUESS (medium) extra ref kept across the key copies
    sp2.p = p;
    if (p) {
        _InterlockedIncrement(&p->refCount);
        p = sp2.p;
    }

    Opaque_140f710d0_keys* keys = nullptr;  // src: GUESS (medium) key buffer filled by sub_140f602e0
    int numKeys = 0;  // src: GUESS (medium) key count out-param

    uint16_t numRot = this->numRotKeys;  // src: GUESS (medium) rotation key count
    if (numRot) {
        NiAnimationKey_CopySequence(2, this->rotType, (char*)this->rotKeys, numRot, hi, lo, (void**)&keys, &numKeys);
        NiTransformData_ReplaceRotAnim((char*)p, (__int64)keys, numKeys, this->rotType);
    }

    uint16_t numPos = this->numPosKeys;  // src: GUESS (medium) position key count
    if (numPos) {
        NiAnimationKey_CopySequence(1, this->posType, (char*)this->posKeys, numPos, hi, lo, (void**)&keys, &numKeys);
        NiTransformData_ReplacePosAnim((char*)p, (__int64)keys, numKeys, this->posType);
    }

    uint16_t numScale = this->numScaleKeys;  // src: GUESS (medium) scale key count
    if (numScale) {
        NiAnimationKey_CopySequence(0, this->scaleType, (char*)this->scaleKeys, numScale, hi, lo, (void**)&keys, &numKeys);
        NiTransformData_ReplaceScaleAnim((char*)p, keys, numKeys, this->scaleType);
    }

    RefObj* old = *outPtr;  // src: GUESS (medium) previously stored holder
    if (old != p) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
            p = sp2.p;
        }
        *outPtr = p;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}

// sub_140f70b30  name: NiTransformData::CreateObject  // src: FO4_PDB (order: between 140f709b0 and 140f70c10; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 200, here 206)
// NiTransformData factory: TLS tag scope (0x3f), MM alloc 0x40 bytes, ctor + zero-init fields.
// static
NiObject* NiTransformData::CreateObject() {
    SKD_FN(140f70b30);
    unsigned long long tls = __readgsqword(0x58);  // src: GUESS (medium)
    unsigned idx = g_tls_index;  // src: GUESS (medium)
    int* tagSlot = (int*)(*(char**)(tls + (unsigned long long)idx * 8) + 0x768);  // src: GUESS (medium)
    TagGuard guard(tagSlot, 0x3f);  // src: GUESS (medium)
    NiTransformData* result;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiTransformData* mem = (NiTransformData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
    result = mem;
    if (mem) {
        NiObject_ctor(mem);
        NiTransformData* obj = result;  // src: GUESS (high)
        (*(void**)obj) = NiTransformData_vftable;
        // 0x10 is cleared with a 32-bit store, wider than unk10; keep the raw store
        *(int*)&obj->numRotKeys = 0;
        obj->rotKeys = 0;
        // 0x18 is cleared with a 64-bit store spanning unk18/unk1C; keep the raw store
        *(unsigned long long*)&obj->rotType = 0;
        // 0x24 is cleared with a 16-bit store spanning unk24/unk25; keep the raw store
        *(unsigned short*)&obj->rotSize = 0;
        obj->posKeys = 0;
        obj->numScaleKeys = 0;
        obj->scaleKeys = 0;
        obj->scaleType = 0;
        obj->scaleSize = 0;
    } else {
        result = nullptr;
    }
    return result;
}

// sub_140f70fb0  name: NiTransformData::GuaranteeKeysAtStartAndEnd  // src: LE_MAP (?GuaranteeKeysAtStartAndEnd@NiTransformData@@QAEXMM@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140f70fb0: three conditional refresh calls on a1 fields (u16 @+0x10/+0x12/+0x14, u64 @+0x28/+0x30/+0x38), returns final slot value
unsigned long long NiTransformData::GuaranteeKeysAtStartAndEnd(float timeA /* src: GUESS (low) */, float timeB /* src: GUESS (low) */) {
    SKD_FN(140f70fb0);
    unsigned short chan2Count = this->numRotKeys;  // src: GUESS (medium)
    if (chan2Count) {
        int chan2Ctx = this->rotType;  // src: GUESS (medium)
        int remaining = chan2Count;  // src: GUESS (medium)
        unsigned long long state = (unsigned long long)this->rotKeys;  // src: GUESS (medium)
        NiAnimationKey_GuaranteeKeyAtStartAndEnd(2, chan2Ctx, &state, &remaining, timeA, timeB);
        this->numRotKeys = remaining;
        *(unsigned long long*)&this->rotKeys = state;
    }
    unsigned short chan1Count = this->numPosKeys;  // src: GUESS (medium)
    if (chan1Count) {
        int chan1Ctx = this->posType;  // src: GUESS (medium)
        int remaining = chan1Count;  // src: GUESS (medium)
        unsigned long long state = (unsigned long long)this->posKeys;  // src: GUESS (medium)
        NiAnimationKey_GuaranteeKeyAtStartAndEnd(1, chan1Ctx, &state, &remaining, timeA, timeB);
        this->numPosKeys = remaining;
        *(unsigned long long*)&this->posKeys = state;
    }
    unsigned long long lastSlot = this->numScaleKeys;  // src: GUESS (medium)
    if (lastSlot) {
        int chan0Ctx = this->scaleType;  // src: GUESS (medium)
        int remaining = lastSlot;  // src: GUESS (medium)
        unsigned long long state = (unsigned long long)this->scaleKeys;  // src: GUESS (medium)
        NiAnimationKey_GuaranteeKeyAtStartAndEnd(0, chan0Ctx, &state, &remaining, timeA, timeB);
        this->numScaleKeys = remaining;
        lastSlot = state;
        *(unsigned long long*)&this->scaleKeys = state;
    }
    return lastSlot;  // src: GUESS (low)
}

// sub_140f712c0  name: NiTransformData::CleanRotAnim  // src: FO4_PDB (order: between 140f710d0 and 140f713e0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 64, here 63)
// sub_140f712c0: if a2 != 0 { if a4 == 4 call sub_140f6e4c0(a2); return table[*(int*)(a1+0x18)](a2); } return rax-unchanged
__int64 NiTransformData::CleanRotAnim(NiObject* object /* src: GUESS (medium) */, s64 unused3 /* src: GUESS (low) */, int flag /* src: GUESS (low) */) {
    SKD_FN(140f712c0);
    s64 unchangedResult;  // src: GUESS (low)
    if (object) {
        if (flag == 4)
            ((long long (*)(void* p))NiEulerRotKey_CleanUp)(object);
        // dispatch through the function table indexed by this->unk18
        return ((__int64 (*)(void*))((void**)g_NiRotData_data)[this->rotType])(object);
    }
    return unchangedResult;  // src: GUESS (low)
}

// sub_140f71310  name: NiTransformData::Create  // src: GUESS (confidence: medium) (Allocates a 0x40-byte NiTransformData under tag 0x3f, runs base ctor, zeroes key arrays, returns obj)
// sub_140f71310: NiTransformData factory: under alloc-tag scope 0x3f allocate 0x40 bytes, run base ctor and zero the key arrays; returns object or null.
// static
void* NiTransformData::Create() {
    SKD_FN(140f71310);
    TagScope g(0x3f);
    return new Obj;
}

// sub_140f70e90  name: NiTransformData::SetPosAnim  // src: FO4_PDB (order: between 140f70df0 and 140f70fb0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 58, here 58)
// sub_140f70e90: sets buffer pointer, size, type, and looked-up byte field on an object
void NiTransformData::SetPosAnim(void* buf__p, uint32_t len, int32_t idx) {
    SKD_FN(140f70e90);
    Struct_140f70e90_self* self = (Struct_140f70e90_self*)this;
    Opaque_140f70e90_buf* buf = (Opaque_140f70e90_buf*)buf__p;
    if (buf && len) {
        self->unk30 = buf;
        self->unk12 = (uint16_t)len;
        self->unk1C = idx;
        self->unk25 = g_NiTransformData_SetPosAnim_data[idx];
    } else {
        self->unk12 = 0;
        self->unk30 = nullptr;
        self->unk1C = 0;
        self->unk25 = 0;
    }
}

// sub_140f70f70  name: NiTransformData::SetScaleAnim  // src: FO4_PDB (order: between 140f70df0 and 140f70fb0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 58, here 58)
// sub_140f70f70: sets buffer pointer, size, type, and table-indexed byte field (or zeroes them if null/empty)
void NiTransformData::SetScaleAnim(void* ptr__p, unsigned int count, int index) {
    SKD_FN(140f70f70);
    Opaque_140f70f70_ptr* ptr = (Opaque_140f70f70_ptr*)ptr__p;
    if (ptr && count) {
        this->scaleKeys = ptr;
        this->numScaleKeys = (uint16_t)count;
        this->scaleType = index;
        this->scaleSize = NiAnimationKey_ms_keysizes[index];
    } else {
        this->numScaleKeys = 0;
        this->scaleKeys = nullptr;
        this->scaleType = 0;
        this->scaleSize = 0;
    }
}
