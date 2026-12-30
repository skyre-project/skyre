// bhkRagdollLimitsConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRagdollLimitsConstraint.h
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/bhkSerializable.h"
#include "types/bhkConstraint.h"
#include "types/bhkRagdollLimitsConstraint.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/ScrapHeap.h"
#include <windows.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1410ba570_cinfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ba570_cinfo {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1410ba570_cinfo) == 0x28, "Struct_1410ba570_cinfo layout");
}
extern "C" void** bhkConstraint_dtor_91830(bhkConstraint* self, long long a2) throw(...);  // 141091830
extern "C" char DAT_141a8f7a8[];
extern "C" int DAT_1433389e0;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_143337a68;
extern "C" char DAT_141864f78[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkConstraint_CopyMembers(bhkSerializable* a, void* b, void* c);  // 141091ca0
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q, unsigned v) : p(q), old(*q) { *q = v; }
    ~TagScope() { *p = old; }
};
}
extern "C" char DAT_141a8f778[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkConstraint_GetCinfo(bhkRefObject* self, char* p);  // 141092320
namespace {
// Saves and sets a per-thread tag slot for the call's duration; restores it on exit.
struct TagScope_1410ba570 {
    unsigned int* slot;  // src: GUESS (medium)
    unsigned int old;  // src: GUESS (medium)
    TagScope_1410ba570() {
        slot = (unsigned int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
        old = *slot;
        *slot = 0x32;
    }
    ~TagScope_1410ba570() { *slot = old; }
};
}
typedef unsigned long long u64;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope_1410ba660 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_1410ba660(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    ~TagScope_1410ba660() { *slot = old; }
};
}
namespace {
// marks the thread-local allocation tag for a scope
struct MemTagScope {
    unsigned old;
    MemTagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~MemTagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_1410ba3a0 {
    int* slot;
    int old;
    TagScope_1410ba3a0(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1410ba3a0() { *slot = old; }
};
}
namespace {
struct TagScope_1410ba720 {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope_1410ba720(int* s) : slot(s), old(*s) { *s = 0x32; }
    ~TagScope_1410ba720() { *slot = old; }
};
}

// sub_1410ba360  name: bhkRagdollLimitsConstraint::~bhkRagdollLimitsConstraint  // src: GUESS (confidence: high) (sets the class vtable, calls the base dtor, decrements a live-object counter, then tail-calls bhkCon)
// sub_1410ba360: bhkRagdollLimitsConstraint dtor thunk (vptr set, base dtor, counter--, tail-call)
void** bhkRagdollLimitsConstraint::Destruct() {
    SKD_FN(1410ba360);
    long long unusedArg;  // src: GUESS (low) uninitialised value passed through to the base dtor
    try {
        // install the bhkRagdollLimitsConstraint vtable before running the base dtor
        *((void**)this) = bhkRagdollLimitsConstraint_vftable;
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    // global live-object counter is decremented on the way out
    --g_bhkRagdollLimitsConstraint_count;
    return this->bhkConstraint::Destruct(unusedArg);
}

// sub_1410ba470  name: bhkRagdollLimitsConstraint::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410ba470: allocate+construct bhkRagdollLimitsConstraint under TLS tag 0x32, attach to a1
void** bhkRagdollLimitsConstraint::CreateAndAttachRuntimeObject(void* context /* src: GUESS (low) */) {
    SKD_FN(1410ba470);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
    unsigned* tagSlot = &tlsBlock->memContext;  // src: GUESS (medium)
    TagScope tag(tagSlot, 0x32);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    bhkConstraint* obj = (bhkConstraint*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        ((void**)obj)[3] = 0;
        *(void**)obj = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *(void**)obj = bhkRagdollLimitsConstraint_vftable;
        ++g_bhkRagdollLimitsConstraint_count;
    } else {
        obj = nullptr;
    }

    SpinLock_Acquire();
    bhkConstraint_CopyMembers(this, obj, context);  // src: GUESS (low)
    SpinLock_Release();
    return (void**)obj;  // src: GUESS (low)
}

// sub_1410ba570  name: bhkRagdollLimitsConstraint::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410ba570: lazily creates hkRagdollLimitsConstraintCinfo at this+0x18 under a TLS tag guard; returns this->+0x18.
__int64 bhkRagdollLimitsConstraint::GetOrCreateCinfo(bool* wasNull /* src: GUESS (medium) */) {
    SKD_FN(1410ba570);
    TagScope_1410ba570 tag;  // src: GUESS (medium)
    bhkSerializable* existing = this->serializable;  // src: GUESS (medium)
    *wasNull = (existing == nullptr);
    if (!existing) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        Struct_1410ba570_cinfo* cinfo = (Struct_1410ba570_cinfo*)heap->Allocate(0x28, 0x10);  // src: GUESS (medium)
        cinfo->unk08 = 0;
        cinfo->unk10 = 1;
        cinfo->unk18 = 0;
        cinfo->unk20 = 0;
        cinfo->vtbl = hkRagdollLimitsConstraintCinfo_vftable;
        uint64_t payload = (uint64_t)&cinfo->unk08;  // src: GUESS (low)
        *(uint64_t*)&this->serializable = payload;
        if (this->referencedObject) {
            char* cinfoBase = payload ? (char*)(payload - 8) : nullptr;  // src: GUESS (medium)
            bhkConstraint_GetCinfo(this, cinfoBase);
        }
    }
    return (long long)this->serializable;
}

namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1410ba660 {
    unsigned int previous;
    explicit AllocTagScope1410ba660(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope1410ba660() { core1_tlsAllocTag = previous; }
};
// the polymorphic block that starts 8 bytes before the stored pointer
struct ScrapElemTail1410ba660 {
    char unk00;
};
struct ScrapVtbl1410ba660 {
    virtual ~ScrapVtbl1410ba660() throw(...);
};
struct ScrapElem1410ba660 : ScrapVtbl1410ba660, ScrapElemTail1410ba660 {};
}

// sub_1410ba660  name: bhkRagdollLimitsConstraint::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410ba660: cloned from sub_1410b8a30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410ba660: TLS-tagged release of the object held at +0x18 (guarded by a2), then clear +0x18.
// body: MUDCRAB (leaves/ScopedScrapDtor.cpp)
void bhkRagdollLimitsConstraint::KillCinfo(bool releaseSerializable /* src: GUESS (low) */) {
    SKD_FN(1410ba660);
    AllocTagScope1410ba660 tag(0x32);
    if (releaseSerializable) {
        ScrapElemTail1410ba660* serializable = (ScrapElemTail1410ba660*)this->serializable;
        if (serializable) {
            ScrapElem1410ba660* block = static_cast<ScrapElem1410ba660*>(serializable);
            block->~ScrapElem1410ba660();
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr)->Deallocate((unsigned long long)block);
            this->serializable = nullptr;
        }
    }
}

namespace {
// the base class part, destroyed after the class's own teardown
struct Base10ba850 {
    ~Base10ba850() { ((void (*)(bhkConstraint* self))bhkConstraint_dtor_91830)((bhkConstraint*)this); }
};
struct Object10ba850 : Base10ba850 {
    ~Object10ba850() {
        // vptr is reset to this class's vtable before the base dtor runs
        (*(void**)this) = bhkRagdollLimitsConstraint_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkRagdollLimitsConstraint_count;
    }
};
}

// sub_1410ba850  name: bhkRagdollLimitsConstraint::~bhkRagdollLimitsConstraint  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkRagdollLimitsConstraint, by order between named slots)
// bhkRagdollLimitsConstraint scalar deleting dtor: vptr set, base dtor, counter--, optional free(0x20).
// body: MUDCRAB (unmapped/support/BhkRagdollLimitsConstraint_10ba850.cpp)
bhkRagdollLimitsConstraint* bhkRagdollLimitsConstraint::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410ba850);
    ((Object10ba850*)this)->~Object10ba850();
    // bit 0 of flags requests freeing the object (scalar deleting dtor)
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1410ba3a0  name: bhkRagdollLimitsConstraint::Create  // src: GUESS (confidence: medium) (allocates 0x20-byte object via MM, runs bhkRefObject ctor, sets vtable, returns instance or null)
// sub_1410ba3a0: TLS-tagged MM allocation of a 0x20-byte bhkRagdollLimitsConstraint (null on failure).
// static
bhkRagdollLimitsConstraint* bhkRagdollLimitsConstraint::Create_1410ba3a0() {
    SKD_FN(1410ba3a0);
    int* tlsSlot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium) (per-thread MM tag slot)
    TagScope_1410ba3a0 tag(tlsSlot, 0x32);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    bhkRagdollLimitsConstraint* constraint = (bhkRagdollLimitsConstraint*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) (0x20-byte allocation)
    if (constraint) {
        constraint->Construct();
        constraint->serializable = nullptr;
        (*(void**)constraint) = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        (*(void**)constraint) = bhkRagdollLimitsConstraint_vftable;
        ++g_bhkRagdollLimitsConstraint_count;
    } else {
        constraint = nullptr;
    }
    return constraint;
}

namespace {
// The new-expression of this function: memory from the MemoryManager singleton, then the constructor.
struct NewObject_1410ba720 {
    unsigned char unk00[0x20];
    static void* operator new(unsigned long long size) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
    }
    static void operator delete(void* p, unsigned long long size) { operator_delete_sized(p, (unsigned int)size); }
    NewObject_1410ba720() { ((bhkConstraint*)this)->Construct(); ((void**)this)[3] = 0; *(void**)this = bhkConstraint_vftable; ++bhkConstraint_iCount; *(void**)this = bhkRagdollLimitsConstraint_vftable; ++g_bhkRagdollLimitsConstraint_count; }
};
}

// sub_1410ba720  name: bhkRagdollLimitsConstraint::Create  // src: GUESS (confidence: medium) (allocates 0x20-byte object via MM, runs bhkRefObject ctor, sets vtables, returns it)
// sub_1410ba720: sets TLS tag 0x32, allocates a 0x20-byte bhkRagdollLimitsConstraint-style object via MM, restores tag.
// static
// body: MUDCRAB (leaves/EhContextCreateDerived6.cpp)
bhkRagdollLimitsConstraint* bhkRagdollLimitsConstraint::Create_1410ba720() {
    SKD_FN(1410ba720);
    MemTagScope tag(0x32);  // thread-local allocation tag
    return (bhkRagdollLimitsConstraint*)new NewObject_1410ba720;
}
