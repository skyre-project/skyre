// bhkMotorAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkMotorAction.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/bhkUnaryAction.h"
#include "types/bhkSerializable.h"
#include "types/bhkMotorAction.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/NiStream.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410bf990_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bf990_refObj {
    unsigned char _pad_0[0x40];
    float axis;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bf990_refObj) == 0x44, "Struct_1410bf990_refObj layout");
}

namespace {
// Struct_1410bf990_refObjB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bf990_refObjB {
    unsigned char _pad_0[0x54];
    float gain;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bf990_refObjB) == 0x58, "Struct_1410bf990_refObjB layout");
}

namespace {
// Struct_1410bf990_refObjC: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bf990_refObjC {
    unsigned char _pad_0[0x50];
    float spinRate;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bf990_refObjC) == 0x54, "Struct_1410bf990_refObjC layout");
}

namespace {
// Struct_1410bfbb0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bfbb0_src {
    unsigned char _pad_0[0x8];
    void* entity;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    float spinRate;                        // 20  src: GUESS (medium)
    int gain;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bfbb0_src) == 0x28, "Struct_1410bfbb0_src layout");
}

namespace {
// Struct_1410bfbb0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bfbb0_block {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410bfbb0_block) == 0x10, "Struct_1410bfbb0_block layout");
}

namespace {
// Struct_1410bfbb0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bfbb0_tlsBlock {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410bfbb0_tlsBlock) == 0x60, "Struct_1410bfbb0_tlsBlock layout");
}
extern "C" void bhkUnaryAction_dtor_90bb0(bhkUnaryAction* self) throw(...);  // 141090bb0
extern "C" char DAT_141a90f28[];
extern "C" int DAT_143338a90;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkUnaryAction_CopyMembers(bhkSerializable* self, bhkSerializable* dst, void* a3);  // 141090d30
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141865328[];
extern "C" char DAT_1418654c8[];
extern "C" int DAT_143337a98;
extern "C" int DAT_143337a50;
namespace {
struct TlsRestore {
    int* p;
    int old;
    ~TlsRestore() { *p = old; }
};
}
typedef uint64_t u64;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_1419ba670[4];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" long long bhkUnaryAction_CopyCinfo(bhkRefObject* refObj /* src: GUESS (low) */, void* block /* src: GUESS (low) */);  // 141090fa0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct Block30 {
    uint64_t f0;
    uint64_t f8;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    uint8_t f28;
    uint8_t pad[7];

    static void* operator new(size_t sz /* src: GUESS (medium) */) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        return heap->Allocate(sz, 0x10);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Block30()
        : f0(0), f8(0), f10(0.0f), f14(0.0f), f18(0.0f), f1c(0.0f), f20(0.0f), f24(2.0f), f28(1) {}
};
}
typedef unsigned long long u64;
extern "C" __declspec(thread) unsigned g_allocTag;
namespace {
struct TagScope_1410bfb00 {
    unsigned old;
    __forceinline TagScope_1410bfb00() {
        old = g_allocTag;
        g_allocTag = 0x31;
    }
    __forceinline ~TagScope_1410bfb00() { g_allocTag = old; }
};
}
struct RefObj;
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkpMotorAction_ctor(void* self, void* a2, const __m128* axisIn, float a4, int gainIn);  // 140ba2cc0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
namespace {
struct TagScope_1410bfbb0 {
    unsigned old;
    __forceinline TagScope_1410bfbb0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1410bfbb0() { core1_tlsAllocTag = old; }
};
}
extern "C" char* bhkUnaryAction_LoadBinary(bhkUnaryAction* self, NiStream* stream /* src: GUESS (medium) */);  // 141090a30
extern "C" long long bhkUnaryAction_SaveBinary(bhkUnaryAction* self, NiStream* stream /* src: GUESS (medium) */);  // 141090af0
extern "C" void operator_delete_sized(void**, unsigned long long) throw(...);  // 1415a743c
struct MemoryManager;
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self);  // 141082510
// module TLS +0x768
namespace {
struct TagScope_1410bf7a0 {
    unsigned* slot;
    unsigned old;
    TagScope_1410bf7a0() : slot(&core1_tlsAllocTag), old(*slot) { *slot = 0x31; }
    ~TagScope_1410bf7a0() { *slot = old; }
};
}
namespace {
struct TagScope_1410bfea0 {
    unsigned* slot;  // src: GUESS (medium) TLS slot holding the tag
    unsigned old;  // src: GUESS (medium) previous tag value
    TagScope_1410bfea0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1410bfea0() { *slot = old; }
};
}
namespace {
// Struct_1410bff80_threadLocal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bff80_threadLocal {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410bff80_threadLocal) == 0x60, "Struct_1410bff80_threadLocal layout");
}

// sub_1410bf760  name: bhkMotorAction::~bhkMotorAction  // src: GUESS (confidence: high) (sets vptr, calls base dtor sub_141082b90, decrements a global counter, then tail-calls a free helper)
// sub_1410bf760: bhkMotorAction scalar dtor: set vptr, base dtor, --counter, tail-call free helper
long long bhkMotorAction::DeletingDtor_1410bf760(long long deleteFlags /* src: GUESS (low) */) {
    SKD_FN(1410bf760);
    long long flags;  // src: GUESS (low) uninitialised, passed through to the free helper
    try {
        (*(void**)this) = bhkMotorAction_vftable;
        // sub_141082b90 is bhkSerializable::Unk_30 (base dtor)
        this->bhkSerializable::Kill();
        // global object counter, decremented on destruction
        --g_bhkMotorAction_count;
        // sub_141090bb0 is bhkUnaryAction::~bhkUnaryAction (tail call, passes flags through)
        return this->DeletingDtor_141090bb0(flags);
    } catch (...) {
        throw;
    }
}

// sub_1410bf880  name: bhkMotorAction::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
bhkMotorAction* bhkMotorAction::Create(void* context /* src: GUESS (low) */) {
    SKD_FN(1410bf880);
    unsigned tlsIndex /* src: GUESS (medium) */ = g_tls_index;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);
    int* tlsSlot /* src: GUESS (medium) */ = (int*)&tls->memContext;
    int savedSlot /* src: GUESS (medium) */ = *tlsSlot;
    *tlsSlot = 0x31;
    TlsRestore guard /* src: GUESS (low) */ = {tlsSlot, savedSlot};
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkMotorAction* rawMem /* src: GUESS (medium) */ = (bhkMotorAction*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20u, 0, 0);
    bhkMotorAction* action /* src: GUESS (medium) */ = rawMem;
    if (rawMem) {
        rawMem->Construct();
        action->serializable = 0;
        (*(const bhkMotorAction_vtbl**)(action)) = (const bhkMotorAction_vtbl*)bhkAction_vftable;
        ++bhkAction_iCount;
        (*(const bhkMotorAction_vtbl**)(action)) = (const bhkMotorAction_vtbl*)bhkUnaryAction_vftable;
        ++bhkUnaryAction_iCount;
        (*(const bhkMotorAction_vtbl**)(action)) = (const bhkMotorAction_vtbl*)bhkMotorAction_vftable;
        ++g_bhkMotorAction_count;
    } else {
        action = 0;
    }
    SpinLock_Acquire();
    bhkUnaryAction_CopyMembers(this, action, context);  // src: GUESS (low)
    SpinLock_Release();
    return action;  // src: GUESS (low)
}

// sub_1410bf990  name: bhkMotorAction::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410bf990: lazy-allocate and populate 0x30-byte param block at self+0x18
bhkSerializable* bhkMotorAction::GetOrCreateSerializable(bool* createdOut /* src: GUESS (medium) */) {
    SKD_FN(1410bf990);
    TagScope tag(0x31);  // src: GUESS (medium)
    bhkSerializable* cur = this->serializable;  // src: GUESS (medium)
    *createdOut = (cur == nullptr);
    if (!cur) {
        Block30* b = new Block30();  // src: GUESS (medium)
        *(Block30**)&this->serializable = b;
        if (this->referencedObject != nullptr) {
            bhkUnaryAction_CopyCinfo(this, b);
            b->f28 = 1;
            Struct_1410bf990_refObj* refObj = (Struct_1410bf990_refObj*)this->referencedObject;  // src: GUESS (medium)
            const float* src = refObj ? (const float*)&refObj->axis : kVec4_Zero_copy2;  // src: GUESS (low)
            b->f10 = src[0];
            b->f14 = src[1];
            b->f18 = src[2];
            b->f1c = src[3];

            // reloaded per field; the referenced object is re-read for each float
            Struct_1410bf990_refObjB* refObjB = (Struct_1410bf990_refObjB*)this->referencedObject;  // src: GUESS (medium)
            b->f24 = refObjB ? refObjB->gain : 0.0f;

            Struct_1410bf990_refObjC* refObjC = (Struct_1410bf990_refObjC*)this->referencedObject;  // src: GUESS (medium)
            b->f20 = refObjC ? refObjC->spinRate : 0.0f;
        }
    }
    return this->serializable;
}

// sub_1410bfb00  name: bhkMotorAction::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410bfb00: cloned from sub_1410c0570 (same instruction shape; address references re-pointed by shapeclone.py)
// Under alloc-tag 0x31 scope: if flag set, free the object at +0x18 via the MemoryManager heap and clear it.
void bhkMotorAction::KillCinfo(bool doFree) {
    SKD_FN(1410bfb00);
    TagScope_1410bfb00 scope;
    if (doFree) {
        // +0x18 holds the serializable pointer; handled as a raw 64-bit value
        u64 block = (u64)this->serializable;  // src: GUESS (medium)
        if (block) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
            heap->Deallocate(block);
            this->serializable = nullptr;
        }
    }
}

// sub_1410bfbb0  name: bhkMotorAction::Init  // src: LE_MAP (?Init@bhkMotorAction@@UAEXABVhkSerializableCinfo@@@Z, grow rv6 G1)
// sub_1410bfbb0: construct 0x60-byte TLS object from 0x30-byte block and dispatch vfunc +0x188
uint64_t bhkMotorAction::InitFromBlock(char* src /* src: GUESS (low) */) {
    SKD_FN(1410bfbb0);
    TagScope_1410bfbb0 tagScope(0x31);  // src: GUESS (medium)
    hkMemoryRouter* tlsBlock = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* allocator = tlsBlock->heap;  // src: GUESS (medium)
    Struct_1410bfbb0_block* block = (Struct_1410bfbb0_block*)allocator->blockAlloc(0x60);  // src: GUESS (medium)
    block->memSize = 0x60;

    // Source block floats at +0x10..+0x1c are packed into one vector.
    __m128 comp3 = _mm_load_ss((const float*)(src + 0x1c));  // src: GUESS (low)
    __m128 comp2 = _mm_load_ss((const float*)(src + 0x18));  // src: GUESS (low)
    __m128 comp1 = _mm_load_ss((const float*)(src + 0x14));  // src: GUESS (low)
    __m128 comp0 = _mm_load_ss((const float*)(src + 0x10));  // src: GUESS (low)
    __m128 vec = _mm_unpacklo_ps(_mm_unpacklo_ps(comp0, comp2), _mm_unpacklo_ps(comp1, comp3));  // src: GUESS (low)

    RefObj* refObj = (RefObj*)hkpMotorAction_ctor(  // src: GUESS (low)
        block,
        ((Struct_1410bfbb0_src*)src)->entity,
        &vec,
        ((Struct_1410bfbb0_src*)src)->spinRate,
        ((Struct_1410bfbb0_src*)src)->gain);  // src: GUESS (low)

    this->SetReferencedObject((hkReferencedObject*)refObj);
    hkReferencedObject_RemoveReference(refObj);  // src: GUESS (low)
    // Vfunc +0x188 (slot 0x31) is the continuation that consumes the source block.
    return ((uint64_t (*)(bhkMotorAction*, char*))(*(const bhkMotorAction_vtbl**)this)->PostInit)(this, src);
}

// sub_1410bfcb0  name: bhkMotorAction::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// body: MUDCRAB (unmapped/support/Obj10bfcb0.cpp)
unsigned int bhkMotorAction::LoadBinary_1410bfcb0(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410bfcb0);
    unsigned int loadResult = (unsigned int)(__int64)bhkUnaryAction_LoadBinary(this, stream);  // src: GUESS (low)
    // Byte-swap the trailing fields only when the stream flag at +0x20d is not 1.
    if (stream->sourceIsLittleEndian != 1) {
        char buf[8];  // src: GUESS (low)
        unsigned int* dwords = (unsigned int*)this->CreateCinfo((bool*)buf);  // src: GUESS (low)
        dwords[4] = _byteswap_ulong(dwords[4]);
        dwords[5] = _byteswap_ulong(dwords[5]);
        dwords[6] = _byteswap_ulong(dwords[6]);
        dwords[7] = _byteswap_ulong(dwords[7]);
        dwords[8] = _byteswap_ulong(dwords[8]);
        unsigned int swapped = _byteswap_ulong(dwords[9]);
        dwords[9] = swapped;
        loadResult = swapped;
    }
    return loadResult;  // src: GUESS (low)
}

// sub_1410bfd30  name: bhkMotorAction::SaveBinary  // src: FNV_XBOX_PDB (vtable slot 0x1b of bhkMotorAction, by order between named slots)
// Byte-swaps a 6-dword big-endian record around sub_141090af0 ((bhkUnaryAction*)(conditional on a2+0x20C != 1)).
long long bhkMotorAction::SaveBinary_1410bfd30(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410bfd30);
    char scratch;  // src: GUESS (low)
    unsigned int* record = (unsigned int*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (low)
    unsigned int* recordOut = record;  // src: GUESS (low)
    long long saveResult;  // src: GUESS (low)
    // Swap to big-endian before the base save when the stream flag at +0x20C is not 1.
    if (stream->saveLittleEndian != 1) {
        record[4] = _byteswap_ulong(record[4]);
        record[5] = _byteswap_ulong(record[5]);
        record[6] = _byteswap_ulong(record[6]);
        record[7] = _byteswap_ulong(record[7]);
        record[8] = _byteswap_ulong(record[8]);
        record[9] = _byteswap_ulong(record[9]);
    }
    saveResult = bhkUnaryAction_SaveBinary(this, stream);  // src: GUESS (low)
    // Swap back after the base save, under the same condition.
    if (stream->saveLittleEndian != 1) {
        recordOut[4] = _byteswap_ulong(recordOut[4]);
        recordOut[5] = _byteswap_ulong(recordOut[5]);
        recordOut[6] = _byteswap_ulong(recordOut[6]);
        recordOut[7] = _byteswap_ulong(recordOut[7]);
        recordOut[8] = _byteswap_ulong(recordOut[8]);
        saveResult = _byteswap_ulong(recordOut[9]);
        recordOut[9] = saveResult;
    }
    return saveResult;  // src: GUESS (low)
}

namespace {
// the base part of the destructor: bhkUnaryAction's destructor, which only needs the object
struct DtorBase1410bffe0 {
    ~DtorBase1410bffe0() {
        bhkUnaryAction_dtor_90bb0((bhkUnaryAction*)this);
    }
};
// the class part of the destructor: vtable, Kill, live-object count; the base part runs after it
struct DtorBody1410bffe0 : DtorBase1410bffe0 {
    ~DtorBody1410bffe0() {
        *(void**)this = bhkMotorAction_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkMotorAction_count;
    }
};
}

// sub_1410bffe0  name: bhkMotorAction::~bhkMotorAction  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkMotorAction, by order between named slots)
// sub_1410bffe0: bhkMotorAction scalar deleting destructor (vtable set, base dtors, conditional free)
// body: MUDCRAB (unmapped/support/BhkMotorAction_10bffe0.cpp)
bhkMotorAction* bhkMotorAction::DeletingDtor_1410bffe0(int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410bffe0);
    ((DtorBody1410bffe0*)this)->~DtorBody1410bffe0();
    // bit 0 set: free the object memory
    if ((deleteFlags & 1) != 0)
        operator_delete_sized((void**)this, 0x20);
    return this;
}

// sub_1410bf7a0  name: bhkMotorAction::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes via MemoryManager, runs bhkRefObject base ctor, writes vtable chain, returns ne)
// sub_1410bf7a0: bhkMotorAction allocating ctor (TLS tag scope, MM alloc, base ctor, vtable chain).
// static
bhkMotorAction* bhkMotorAction::Create_1410bf7a0() {
    SKD_FN(1410bf7a0);
    TagScope_1410bf7a0 tag;
    void** obj;  // src: GUESS (medium) new object, vtable slots written below
    // one-time init of the allocator before first use
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    void** mem = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) raw allocation of 0x20 bytes
    obj = mem;
    if (mem) {
        bhkRefObject_ctor((bhkRefObject*)mem);
        obj[3] = 0;
        *obj = bhkAction_vftable;
        ++bhkAction_iCount;
        *obj = bhkUnaryAction_vftable;
        ++bhkUnaryAction_iCount;
        *obj = bhkMotorAction_vftable;
        ++g_bhkMotorAction_count;
    } else {
        obj = nullptr;
    }
    return (bhkMotorAction*)obj;  // src: GUESS (low)
}

// sub_1410bfea0  name: bhkMotorAction::Create  // src: GUESS (confidence: medium) (allocates 0x20-byte object via MemoryManager, calls bhkRefObject ctor, sets vtables, returns pointer)
// sub_1410bfea0: allocate and construct bhkMotorAction (bhkAction -> bhkUnaryAction -> bhkMotorAction), restoring TLS tag 0x768.
// static
bhkMotorAction* bhkMotorAction::Create_1410bfea0() {
    SKD_FN(1410bfea0);
    unsigned* slot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium) TLS slot for tag
    TagScope_1410bfea0 tag(slot, 0x31);  // src: GUESS (medium) scope guard restoring the tag
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    bhkMotorAction* motor = (bhkMotorAction*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) freshly allocated bhkMotorAction
    if (motor) {
        motor->Construct();  // src: GUESS (low) base ctor runs first
        motor->serializable = nullptr;
        (*(void**)motor) = bhkAction_vftable;  // vtable stage 1
        ++bhkAction_iCount;
        (*(void**)motor) = bhkUnaryAction_vftable;  // vtable stage 2
        ++bhkUnaryAction_iCount;
        (*(void**)motor) = bhkMotorAction_vftable;  // final vtable
        ++g_bhkMotorAction_count;
    } else {
        motor = nullptr;
    }
    return motor;  // src: GUESS (low) returns the constructed object, or null
}

// sub_1410bff80  name: bhkMotorAction::CopyCinfo  // src: LE_MAP (?CopyCinfo@bhkMotorAction@@IAEXAAUhkMotorActionCinfo@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 2.2 above the next one)
// sub_1410bff80: TLS-fetched object vtable dispatch with word-at-+8 override of a2 (0xFFFF = keep a2)
long long bhkMotorAction::CopyCinfo(unsigned int defaultValue /* src: GUESS (low) */) {
    SKD_FN(1410bff80);
    try {
        // A word at +8 overrides the default unless it is the 0xFFFF sentinel.
        unsigned short wordAt8 = *(unsigned short*)&this->_refCount;  // src: GUESS (medium)
        unsigned int wordValue = wordAt8;  // src: GUESS (medium)
        hkMemoryRouter* threadLocal = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        hkMemoryAllocator* manager = threadLocal->heap;  // src: GUESS (low)
        if (wordAt8 != 0xFFFF)
            defaultValue = wordValue;
        return ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)manager)->blockFree)(manager, this, defaultValue);
    } catch (...) {
        throw;
    }
}
