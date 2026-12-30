// bhkGenericConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkGenericConstraint.h
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/bhkGenericConstraint.h"
#include "types/bhkSerializable.h"
#include "types/bhkConstraint.h"
#include <windows.h>
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410c3980_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410c3980_block {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1410c3980_block) == 0x28, "Struct_1410c3980_block layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void bhkGenericConstraint_dtor(bhkGenericConstraint* p);  // 1410c3770
extern "C" void* bhkConstraint_dtor_91830(bhkConstraint* self);  // 141091830
extern "C" char DAT_141a8f0d8[];
extern "C" int DAT_143338b10;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkConstraint_CopyMembers(bhkSerializable* self, void** obj, void* arg);  // 141091ca0
extern "C" unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141864f78[];
extern "C" int DAT_143337a68;
namespace {
struct TlsTag {
    volatile int* slot;
    int old;
    TlsTag(volatile int* s) : slot(s) {
        old = *s;
        *s = 0x32;
    }
    ~TlsTag() { *slot = old; }
};
}
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkConstraint_GetCinfo(bhkRefObject* self /* src: GUESS (medium) */, char* owner /* src: GUESS (low) */);  // 141092320
extern "C" char DAT_141a7db78[];
namespace {
struct TagGuard {
    int* slot;
    int old;
    TagGuard(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagGuard() { *slot = old; }
};
}
namespace {
struct TlsTag_1410c3a70 {
    int* p;
    int old;
    TlsTag_1410c3a70(int* q, int v) : p(q), old(*q) { *p = v; }
    ~TlsTag_1410c3a70() { *p = old; }
};
}
struct MemoryManager;
// 140cde250
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_1410b8cc0  name: bhkGenericConstraint::~bhkGenericConstraint  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkGenericConstraint, by order between named slots)
// sub_1410b8cc0: call sub_1410c3770(p); if (flags & 1) sub_1415a743c(p, 0x20); return p.
bhkGenericConstraint* bhkGenericConstraint::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1410b8cc0);
    bhkGenericConstraint_dtor(this);
    if (((unsigned char)deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1410c3770  name: bhkGenericConstraint::~bhkGenericConstraint  // src: COMMUNITY (CrashLogger; the code agrees: writes bhkGenericConstraint vtable, then base constraint destruction)
void* bhkGenericConstraint::dtor(void* unused /* src: GUESS (low) */) {
    SKD_FN(1410c3770);
    (*(void**)this) = bhkGenericConstraint_vftable;
    try {
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --g_bhkFixedConstraint_Create_count;
    return bhkConstraint_dtor_91830(this);
}

// sub_1410c3880  name: bhkGenericConstraint::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410c3880: TLS-tagged MM alloc of a 0x20-byte constraint object, construct, then sub_141091ca0 hookup.
void** bhkGenericConstraint::CreateAndAttachRefObject(void* arg /* src: GUESS (low) */) {
    SKD_FN(1410c3880);
    u64 idx /* src: GUESS (medium) */ = g_tls_index;  // TLS slot index
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
    TlsTag tag /* src: GUESS (medium) */ ((volatile int*)&tls->memContext);  // RAII flag set for the alloc
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkConstraint* obj /* src: GUESS (medium) */ = (bhkConstraint*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct();
        ((void**)obj)[3] = 0;
        *(void**)obj = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *(void**)obj = bhkGenericConstraint_vftable;
        ++g_bhkFixedConstraint_Create_count;
    } else {
        obj = nullptr;
    }
    SpinLock_Acquire();
    bhkConstraint_CopyMembers(this, (void**)obj, arg);
    SpinLock_Release();
    return (void**)obj;
}

// sub_1410c3980  name: bhkGenericConstraint::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410c3980: cloned from sub_141092e30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410c3980: lazily allocates and caches an hkPrismaticConstraintCinfo at self+0x18 under a TLS tag scope; returns the cached pointer.
bhkSerializable* bhkGenericConstraint::GetOrCreateCinfo(bool* wasNull /* src: GUESS (medium) */) {
    SKD_FN(1410c3980);
    TagGuard g((int*)((*((char**)__readgsqword(0x58) + (unsigned)(*(int*)&g_tls_index))) + 0x768), 0x32);  // src: GUESS (low)
    bhkSerializable* cached = this->serializable;  // src: GUESS (medium)
    *wasNull = cached == 0;
    if (!cached) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        Struct_1410c3980_block* block = (Struct_1410c3980_block*)heap->Allocate(0x28, 0x10);  // src: GUESS (low)
        block->unk08 = 0;
        block->unk10 = 1;
        block->unk18 = 0;
        block->unk20 = 0;
        block->vtbl = hkGenericConstraintCinfo_vftable;
        this->serializable = (bhkSerializable*)&block->unk08;
        if (this->referencedObject) {
            u64 tagged = (u64)&block->unk08;  // src: GUESS (low)
            char* ownerBase = tagged ? (char*)(tagged - 8) : 0;  // src: GUESS (low)
            bhkConstraint_GetCinfo(this, ownerBase);
        }
    }
    return this->serializable;
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1410c3a70 {
    unsigned int previous;
    explicit AllocTagScope1410c3a70(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope1410c3a70() { core1_tlsAllocTag = previous; }
};
// the polymorphic block that starts 8 bytes before the stored pointer
struct ScrapElemTail1410c3a70 {
    char unk00;
};
struct ScrapVtbl1410c3a70 {
    virtual ~ScrapVtbl1410c3a70() throw(...);
};
struct ScrapElem1410c3a70 : ScrapVtbl1410c3a70, ScrapElemTail1410c3a70 {};
}

// sub_1410c3a70  name: bhkGenericConstraint::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410c3a70: TLS-tagged (0x32) release of a heap-owned object at this+0x18, with lazy-init heap teardown.
// body: MUDCRAB (leaves/ScopedScrapDtor.cpp)
void bhkGenericConstraint::ReleaseSerializable(char releaseFlag /* src: GUESS (low) */) {
    SKD_FN(1410c3a70);
    AllocTagScope1410c3a70 tag(0x32);
    if (releaseFlag) {
        ScrapElemTail1410c3a70* serializable = (ScrapElemTail1410c3a70*)this->serializable;
        if (serializable) {
            ScrapElem1410c3a70* block = static_cast<ScrapElem1410c3a70*>(serializable);
            block->~ScrapElem1410c3a70();
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr)->Deallocate((unsigned long long)block);
            this->serializable = nullptr;
        }
    }
}

// sub_1410c37b0  name: bhkGenericConstraint::Create  // src: GUESS (confidence: medium) (allocates 0x20-byte block, runs bhkRefObject ctor, sets two vtables, returns object or null)
// sub_1410c37b0: TLS-tagged alloc of 0x20-byte bhkGenericConstraint (bhkConstraint base), returns it or null.
// static
void** bhkGenericConstraint::Create_1410c37b0() {
    SKD_FN(1410c37b0);
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium) thread-local block base
    TagScope tlsTagGuard((int*)&tlsBase->memContext, 0x32);  // src: GUESS (medium) alloc-in-progress tag, restored on exit
    void** constraint = nullptr;  // src: GUESS (medium) returned bhkGenericConstraint or null
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkConstraint* alloc = (bhkConstraint*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) raw 0x20-byte block
    if (alloc) {
        alloc->Construct();
        ((void**)alloc)[3] = 0;
        *(void**)alloc = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *(void**)alloc = bhkGenericConstraint_vftable;
        ++g_bhkFixedConstraint_Create_count;
        constraint = (void**)alloc;
    }
    return constraint;  // src: GUESS (low)
}
