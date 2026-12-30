// bhkSpringAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkSpringAction.h
#include "types/hkMemoryAllocator.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/HavokSpringActionData.h"
#include "types/MemoryManager.h"
#include "types/bhkSerializable.h"
#include "types/bhkBinaryAction.h"
#include <windows.h>
#include "types/bhkSpringAction.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "types/NiStream.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410c0c60_settings: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c0c60_settings {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c0c60_settings) == 0x6C, "Struct_1410c0c60_settings layout");
}

namespace {
// Struct_1410c0ea0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c0ea0_data {
    unsigned char _pad_0[0x8];
    long long firstBody;                    // 08  src: GUESS (medium)
    long long secondBody;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x28];
    float springLength;                        // 40  src: GUESS (medium)
    float springDamping;                        // 44  src: GUESS (medium)
    float springConstant;                        // 48  src: GUESS (medium)
    unsigned char isEnabled;                // 4C  src: GUESS (medium)
    unsigned char unk4D;                // 4D
    unsigned char _pad_4E[0x2];
};
static_assert(sizeof(Struct_1410c0ea0_data) == 0x50, "Struct_1410c0ea0_data layout");
}

namespace {
// Struct_1410c0ce0_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410c0ce0_r {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned short unk4C;               // 4C
    unsigned char _pad_4E[0x2];
};
static_assert(sizeof(Struct_1410c0ce0_r) == 0x50, "Struct_1410c0ce0_r layout");
}

namespace {
// Struct_1410c0ea0_action: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410c0ea0_action {
    unsigned char _pad_0[0x70];
    float unk70;                        // 70
    float unk74;                        // 74
    float unk78;                        // 78
    unsigned char unk7C;                // 7C
    unsigned char unk7D;                // 7D
    unsigned char _pad_7E[0x2];
};
static_assert(sizeof(Struct_1410c0ea0_action) == 0x80, "Struct_1410c0ea0_action layout");
}
extern "C" char DAT_141a91540[];
extern "C" int DAT_143338ac0;
extern "C" void* bhkBinaryAction_dtor_eda80(bhkBinaryAction* self);  // 1410eda80
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141865328[];
extern "C" char DAT_141a90450[];
extern "C" int DAT_143337a98;
extern "C" int DAT_14333ace0;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" __int64 bhkBinaryAction_CopyMembers(bhkBinaryAction* self, bhkSerializable* a2, void* a3);  // 1410edb40
typedef unsigned long long u64;
extern "C" unsigned int DAT_14369a278;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void sub_1410c11a0(bhkRefObject* self, void* v);
// bhkSpringAction::GetRecordData
namespace {
struct TagScope {
    char* tls;
    unsigned old;
    TagScope(char* t) : tls(t) {
        old = *(unsigned*)(t + 0x768);
        *(unsigned*)(t + 0x768) = 0x31;
    }
    ~TagScope() { *(unsigned*)(tls + 0x768) = old; }
};
}
extern "C" __declspec(thread) unsigned g_allocTag;
namespace {
struct TagScope_1410c0df0 {
    unsigned old;
    __forceinline TagScope_1410c0df0() {
        old = g_allocTag;
        g_allocTag = 0x31;
    }
    __forceinline ~TagScope_1410c0df0() { g_allocTag = old; }
};
}
struct RefObj;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" DWORD DAT_14325a844;
extern "C" void* hkpSpringAction_ctor(void* self, __int64 aw2, __int64 aw3, __int64 aw4);  // 140ba3420
extern "C" void hkpSpringAction_setPositionsInBodySpace(char* self, __m128* positionAinA, __m128* positionBinB);  // 140ba3510
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj /* src: GUESS (medium) */);  // 140aa2770
namespace {
struct TagScope_1410c0ea0 {
    unsigned old;  // src: GUESS (high)
    __forceinline TagScope_1410c0ea0(unsigned tag /* src: GUESS (high) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1410c0ea0() {
        core1_tlsAllocTag = old;
    }
};

struct HkObj {
    char pad[0x80];  // src: GUESS (low)

    static void* operator new(size_t sz /* src: GUESS (high) */) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        void* alloc = tls[11];  // src: GUESS (medium)
        void* p = ((hkMemoryAllocator*)alloc)->blockAlloc(sz);  // src: GUESS (medium)
        *(uint16_t*)((char*)p + 8) = sz;
        return p;
    }
    static void operator delete(void*, size_t) noexcept {}
};
}
extern "C" long long bhkBinaryAction_LoadBinary(bhkBinaryAction*, NiStream*);  // 1410ed830
extern "C" __int64 bhkBinaryAction_SaveBinary(bhkBinaryAction* action /* src: GUESS (medium) */, NiStream* stream);  // 1410ed970
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
namespace {
struct TagScope_1410c0aa0 {
    int* slot;
    int old;
    TagScope_1410c0aa0(int* s) : slot(s), old(*s) { *s = 0x31; }
    ~TagScope_1410c0aa0() { *slot = old; }
};
}
namespace {
struct TagScope_1410c1240 {
    int* slot;  // src: GUESS (medium) per-thread tag location
    int old;  // src: GUESS (medium) saved tag value
    TagScope_1410c1240(int* s /* src: GUESS (medium) */) : slot(s), old(*s) { *s = 0x31; }
    ~TagScope_1410c1240() { *slot = old; }
};
}

// sub_1410c0a60  name: bhkSpringAction::~bhkSpringAction  // src: GUESS (confidence: medium) (vtable store, base dtor, global decrement, free tail-call)
// bhkSpringAction teardown: set vtable, base dtor, decrement global counter, tail-call free.
void* bhkSpringAction::DeletingDtor_1410c0a60(long long unk_arg /* src: GUESS (low) */) {
    SKD_FN(1410c0a60);
    try {
        // Reset the vtable to bhkSpringAction before the base destructor runs.
        // sub_141082b90 is bhkSerializable::Unk_30 (known name, comment only).
        (*(void**)this) = bhkSpringAction_vftable;
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    // Global live-object counter, decremented on destruction.
    --g_bhkSpringAction_count;
    // Tail-call into the base destructor chain (sub_1410eda80 = bhkBinaryAction::~bhkBinaryAction).
    return bhkBinaryAction_dtor_eda80(this);
}

// sub_1410c0b80  name: bhkSpringAction::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410c0b80: allocate+init bhkSpringAction (0x20 bytes), dispatch vfunc +0x1a8 on a1, return object.
bhkSpringAction* bhkSpringAction::Create(void* context /* src: GUESS (low) */) {
    SKD_FN(1410c0b80);
    bhkSpringAction* result;  // src: GUESS (medium) new object, or null on allocation failure
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        bhkRefObject* obj = (bhkRefObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (low)
        result = (bhkSpringAction*)obj;
        if (obj) {
            obj->Construct();  // src: GUESS (low)
            result->serializable = 0;
            (*(void**)result) = bhkAction_vftable;
            ++bhkAction_iCount;
            (*(void**)result) = bhkBinaryAction_vftable;
            ++g_bhkAngularDashpotAction_ctor_count;
            (*(void**)result) = bhkSpringAction_vftable;
            ++g_bhkSpringAction_count;
        } else {
            result = 0;
        }
        SpinLock_Acquire();
        // vf35 (slot 035, +0x1a8) is the post-construction hook on this
        ((void (*)(bhkSpringAction*, bhkSpringAction*, void*))(*(const bhkSpringAction_vtbl**)(this))->CopyMembers)(this, result, context);
        SpinLock_Release();
    } catch (...) {
        throw;
    }
    return result;
}

// sub_1410c0c60  name: bhkSpringAction::CopyMembers  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x35 of bhkBinaryAction; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
__int64 bhkSpringAction::CopyMembers(bhkSerializable* ctx /* src: GUESS (low) */, void* settings /* src: GUESS (low) */) {
    SKD_FN(1410c0c60);
    char scratch;  // src: GUESS (medium) out-param for Unk_2F, value unused
    // Unk_2F returns a pointer to the 4x4 transform rows (rows 2 and 3 are scaled below)
    __m128* transform /* src: GUESS (medium) */ = (__m128*)this->CreateCinfo((bool*)&scratch);
    float scale = ((Struct_1410c0c60_settings*)settings)->scale;  // src: GUESS (medium)
    __m128 scaleVec = _mm_shuffle_ps(_mm_load_ss(&scale), _mm_load_ss(&scale), 0);  // src: GUESS (medium)
    // scale of exactly 1.0 means the rows are already correct, so skip the multiply
    if (scale != 1.0f) {
        transform[2] = _mm_mul_ps(transform[2], scaleVec);
        transform[3] = _mm_mul_ps(scaleVec, transform[3]);
    }
    return bhkBinaryAction_CopyMembers(this, ctx, settings);
}

// sub_1410c0ce0  name: bhkSpringAction::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410c0ce0: lazily allocate and init 0x50-byte object cached at a1+0x18; sets *a2 = was-null; TLS tag 0x31 scope.
void* bhkSpringAction::GetOrCreateSpringData(bool* wasNull /* src: GUESS (high) */) {
    SKD_FN(1410c0ce0);
    ModuleTlsBlock** arr = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block array
    char* tls = (char*)arr[g_tls_index];  // src: GUESS (medium) per-thread slot
    TagScope ts(tls);  // src: GUESS (medium) RAII tag restore
    *wasNull = this->serializable == nullptr;
    void* result = this->serializable;  // src: GUESS (high) cached object
    if (!result) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) allocator from ScrapHeap::Allocate call
        u64* block = heap->Allocate(0x50, 0x10);  // src: GUESS (medium) freshly allocated 0x50 block
        if (block) {
            Struct_1410c0ce0_r* r = (Struct_1410c0ce0_r*)block;  // src: GUESS (low) byte view for field init
            r->unk00 = 0;
            r->unk08 = 0;
            r->unk10 = 0;
            r->unk20 = 0;
            r->unk28 = 0;
            r->unk30 = 0;
            r->unk38 = 0;
            r->unk40 = 0x3F800000u;
            r->unk44 = 0x447A0000u;
            r->unk48 = 0x3DCCCCCDu;
            r->unk4C = 0x101;
            result = block;
        } else {
            result = 0;
        }
        *(void**)&this->serializable = result;
        if (this->referencedObject) {
            sub_1410c11a0(this, result);
            result = this->serializable;
        }
    }
    return result;
}

// sub_1410c0df0  name: bhkSpringAction::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410c0df0: cloned from sub_1410c0570 (same instruction shape; address references re-pointed by shapeclone.py)
// Under alloc-tag 0x31 scope: if flag set, free the object at +0x18 via the MemoryManager heap and clear it.
// body: MUDCRAB (leaves/ScopedScrapFree.cpp)
void bhkSpringAction::KillCinfo(bool doFree /* src: GUESS (medium) */) {
    SKD_FN(1410c0df0);
    TagScope_1410c0df0 tag;
    if (doFree) {
        void* p = this->serializable;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr)->Deallocate((u64)p);
            this->serializable = nullptr;
        }
    }
}

// sub_1410c0ea0  name: bhkSpringAction::Init  // src: LE_MAP (?Init@bhkSpringAction@@UAEXABVhkSerializableCinfo@@@Z, grow rv6 G1)
// sub_1410c0ea0: creates and configures a Havok binary action from serialized data
long long bhkSpringAction::Init_1410c0ea0(char* data /* src: GUESS (low) */) {
    SKD_FN(1410c0ea0);
    TagScope_1410c0ea0 scope(0x31);  // src: GUESS (medium) (RAII tag set/restore around the allocation)
    void* raw = new HkObj;  // src: GUESS (medium)
    HavokSpringActionData* action = (HavokSpringActionData*)hkpSpringAction_ctor(raw, ((Struct_1410c0ea0_data*)data)->firstBody, ((Struct_1410c0ea0_data*)data)->secondBody, 0);  // src: GUESS (medium)
    action->springDamping = ((Struct_1410c0ea0_data*)data)->springDamping;
    action->springConstant = ((Struct_1410c0ea0_data*)data)->springConstant;
    action->springLength = ((Struct_1410c0ea0_data*)data)->springLength;
    action->enabledFlag = ((Struct_1410c0ea0_data*)data)->isEnabled;
    action->unk7D = ((Struct_1410c0ea0_data*)data)->unk4D;

    // two 4-float rows gathered from the input block (layout guessed)
    __m128 rowB = _mm_unpacklo_ps(  // src: GUESS (low)
        _mm_unpacklo_ps(_mm_load_ss((const float*)(data + 0x30)), _mm_load_ss((const float*)(data + 0x38))),
        _mm_unpacklo_ps(_mm_load_ss((const float*)(data + 0x34)), _mm_load_ss((const float*)(data + 0x3C))));
    __m128 rowA = _mm_unpacklo_ps(  // src: GUESS (low)
        _mm_unpacklo_ps(_mm_load_ss((const float*)(data + 0x20)), _mm_load_ss((const float*)(data + 0x28))),
        _mm_unpacklo_ps(_mm_load_ss((const float*)(data + 0x24)), _mm_load_ss((const float*)(data + 0x2C))));

    hkpSpringAction_setPositionsInBodySpace((char*)action, &rowA, &rowB);
    this->SetReferencedObject((hkReferencedObject*)action);
    hkReferencedObject_RemoveReference((RefObj*)action);
    return ((long long (*)(void*, char*))(*(const bhkSpringAction_vtbl**)this)->PostInit)(this, data);
}

// sub_1410c0ff0  name: bhkSpringAction::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// body: MUDCRAB (unmapped/support/Obj10c0ff0.cpp)
unsigned int bhkSpringAction::SwapDataEndian(NiStream* input /* src: GUESS (low) */) {
    SKD_FN(1410c0ff0);
    // base-class load (bhkBinaryAction::LoadBinary) runs first
    long long loadResult = bhkBinaryAction_LoadBinary(this, input);  // src: GUESS (medium)
    if (input->sourceIsLittleEndian != 1) {
        char scratch;  // src: GUESS (low)
        // data block is stored big-endian; swap each dword in place
        unsigned int* data = (unsigned int*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (medium)
        data[8] = _byteswap_ulong(data[8]);
        data[9] = _byteswap_ulong(data[9]);
        data[0xA] = _byteswap_ulong(data[0xA]);
        data[0xB] = _byteswap_ulong(data[0xB]);
        data[0xC] = _byteswap_ulong(data[0xC]);
        data[0xD] = _byteswap_ulong(data[0xD]);
        data[0xE] = _byteswap_ulong(data[0xE]);
        data[0xF] = _byteswap_ulong(data[0xF]);
        data[0x10] = _byteswap_ulong(data[0x10]);
        data[0x11] = _byteswap_ulong(data[0x11]);
        return data[0x12] = _byteswap_ulong(data[0x12]);  // src: GUESS (medium)
    }
    return loadResult;  // src: GUESS (low)
}

// sub_1410c1090  name: bhkSpringAction::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
__int64 bhkSpringAction::ByteSwapStreamData(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410c1090);
    unsigned int* blockData;  // src: GUESS (low) (block pointer returned by Unk_2F)
    unsigned int* blockDataCopy;  // src: GUESS (low) (same pointer, kept across the base call)
    __int64 baseResult;  // src: GUESS (medium) (return value of the base-class call)
    char blockSizeOut;  // src: GUESS (low) (out-parameter of Unk_2F)
    blockData = (unsigned int*)this->CreateCinfo((bool*)&blockSizeOut);
    blockDataCopy = blockData;
    /* swap to target byte order before the base call when the stream flag is not 1 */
    if (*(unsigned char*)((__int64)stream + 0x20C) != 1) {
        blockData[8] = _byteswap_ulong(blockData[8]);
        blockData[9] = _byteswap_ulong(blockData[9]);
        blockData[0xA] = _byteswap_ulong(blockData[0xA]);
        blockData[0xB] = _byteswap_ulong(blockData[0xB]);
        blockData[0xC] = _byteswap_ulong(blockData[0xC]);
        blockData[0xD] = _byteswap_ulong(blockData[0xD]);
        blockData[0xE] = _byteswap_ulong(blockData[0xE]);
        blockData[0xF] = _byteswap_ulong(blockData[0xF]);
        blockData[0x10] = _byteswap_ulong(blockData[0x10]);
        blockData[0x11] = _byteswap_ulong(blockData[0x11]);
        blockData[0x12] = _byteswap_ulong(blockData[0x12]);
    }
    baseResult = bhkBinaryAction_SaveBinary(this, stream);  // src: GUESS (low)
    /* swap back after the base call; the last field is stored back as a 32-bit value */
    if (*(unsigned char*)((__int64)stream + 0x20C) != 1) {
        blockDataCopy[8] = _byteswap_ulong(blockDataCopy[8]);
        blockDataCopy[9] = _byteswap_ulong(blockDataCopy[9]);
        blockDataCopy[0xA] = _byteswap_ulong(blockDataCopy[0xA]);
        blockDataCopy[0xB] = _byteswap_ulong(blockDataCopy[0xB]);
        blockDataCopy[0xC] = _byteswap_ulong(blockDataCopy[0xC]);
        blockDataCopy[0xD] = _byteswap_ulong(blockDataCopy[0xD]);
        blockDataCopy[0xE] = _byteswap_ulong(blockDataCopy[0xE]);
        blockDataCopy[0xF] = _byteswap_ulong(blockDataCopy[0xF]);
        blockDataCopy[0x10] = _byteswap_ulong(blockDataCopy[0x10]);
        blockDataCopy[0x11] = _byteswap_ulong(blockDataCopy[0x11]);
        baseResult = _byteswap_ulong(blockDataCopy[0x12]);
        blockDataCopy[0x12] = baseResult;
    }
    return baseResult;  // src: GUESS (low)
}

// sub_1410c1380  name: bhkSpringAction::~bhkSpringAction  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkSpringAction, by order between named slots)
namespace {
// the base (bhkBinaryAction) and the class's own destructor body
struct ActionBase_1410c1380 {
    void* vtbl;
    ~ActionBase_1410c1380() { bhkBinaryAction_dtor_eda80((bhkBinaryAction*)this); }
};
struct SpringAction_1410c1380 : ActionBase_1410c1380 {
    __forceinline ~SpringAction_1410c1380() {
        vtbl = bhkSpringAction_vftable;
        ((bhkSpringAction*)this)->bhkSerializable::Kill();
        --g_bhkSpringAction_count;
    }
};
}

// bhkSpringAction scalar-deleting-style dtor thunk: set vptr, base dtor, counter--, cleanup, optional sized free.
// body: MUDCRAB (unmapped/support/BhkSpringAction_10c1380.cpp)
bhkSpringAction* bhkSpringAction::DeletingDtor_1410c1380(int flag /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410c1380);
    ((SpringAction_1410c1380*)this)->~SpringAction_1410c1380();
    if (flag & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1410c0aa0  name: bhkSpringAction::Create  // src: GUESS (confidence: medium) (0x20 alloc, vtable chain, bhkSpringAction-sized object)
// sub_1410c0aa0: allocates and constructs a bhkSpringAction (bhkAction -> bhkBinaryAction -> bhkSpringAction vtable chain) under a TLS tag scope.
// static
bhkSpringAction* bhkSpringAction::Create_1410c0aa0() {
    SKD_FN(1410c0aa0);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) thread-local slot index
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + tlsIndex);  // src: GUESS (low)
    int* tagSlot = (int*)&tlsBase->memContext;  // src: GUESS (low)
    TagScope_1410c0aa0 tagScope(tagSlot);  // src: GUESS (medium) RAII restore of the tag
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkSpringAction* spring = (bhkSpringAction*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (high) 0x20 == sizeof(bhkSpringAction)
    if (spring) {
        spring->Construct();  // src: GUESS (low) base constructor runs first
        spring->serializable = nullptr;
        (*(const bhkSpringAction_vtbl**)(spring)) = (const bhkSpringAction_vtbl*)bhkAction_vftable;
        ++bhkAction_iCount;
        (*(const bhkSpringAction_vtbl**)(spring)) = (const bhkSpringAction_vtbl*)bhkBinaryAction_vftable;
        ++g_bhkAngularDashpotAction_ctor_count;
        (*(const bhkSpringAction_vtbl**)(spring)) = (const bhkSpringAction_vtbl*)bhkSpringAction_vftable;
        ++g_bhkSpringAction_count;
    } else {
        spring = nullptr;
    }
    return spring;
}

namespace {
struct AllocTag1410c1240 {
    unsigned old;
    AllocTag1410c1240(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~AllocTag1410c1240() { core1_tlsAllocTag = old; }
};
}
namespace {
struct FactoryBlock1410c1240 {
    unsigned char bytes[0x20];
    static __forceinline void* operator new(size_t size) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((int*)&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager*, unsigned long long, unsigned int, bool))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void* p) { MemoryManager_Instance_cbuffer.Deallocate(p, false); }
    FactoryBlock1410c1240() {
        void** obj = (void**)this;
        ((bhkRefObject*)this)->Construct();  // src: GUESS (low) base ctor
        obj[3] = nullptr;
        obj[0] = bhkAction_vftable;
        ++bhkAction_iCount;
        obj[0] = bhkBinaryAction_vftable;
        ++g_bhkAngularDashpotAction_ctor_count;
        obj[0] = bhkSpringAction_vftable;
        ++g_bhkSpringAction_count;
    }
};
}

// sub_1410c1240  name: bhkSpringAction::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes, runs bhkRefObject ctor, chains three vtable stores, returns object or null)
// sub_1410c1240: allocate 0x20-byte bhkAction object under TLS tag guard, construct it, set vtables (bhkAction -> bhkBinaryAction -> bhkSpringAction), return it or null.
// static
// body: MUDCRAB (leaves/EhContextCreateDerived6.cpp)
bhkSpringAction* bhkSpringAction::Create_1410c1240() throw(...) {
    SKD_FN(1410c1240);
    AllocTag1410c1240 tag(0x31);  // thread-local allocation tag
    return (bhkSpringAction*)new FactoryBlock1410c1240;
}
