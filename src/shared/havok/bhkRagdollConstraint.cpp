// bhkRagdollConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRagdollConstraint.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/bhkRagdollConstraint.h"
#include "types/bhkSerializable.h"
#include "types/bhkConstraint.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/Struct_bhkConstraint_vftable.h"

namespace {
// Struct_1410b9a10_cinfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b9a10_cinfo {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1410b9a10_cinfo) == 0x28, "Struct_1410b9a10_cinfo layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void** bhkConstraint_dtor_91830(bhkConstraint* self);  // 141091830
extern "C" char DAT_141a8a528[];
extern "C" int DAT_1433389c8;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkConstraint_CopyMembers(bhkSerializable* a, bhkConstraint* b, void* c);  // 141091ca0
extern "C" int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141864f78[];
extern "C" int DAT_143337a68;
namespace {
// RAII: sets a per-thread tag slot and restores its previous value on scope exit
struct TagScope {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }  // src: GUESS (medium)
    ~TagScope() { *slot = old; }
};
}
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name) throw(...);  // 140cdd7e0
extern "C" void bhkConstraint_GetCinfo(bhkRefObject* self, char* p);  // 141092320
extern "C" char DAT_141a8a4f8[];
namespace {
struct TagGuard {
    int* slot;
    int old;
    TagGuard(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagGuard() { *slot = old; }
};
}
namespace {
struct TagScope_1410b9b00 {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope_1410b9b00() {
        unsigned idx = g_tls_index;  // src: GUESS (medium)
        slot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8) + 0x768);
        old = *slot;
        *slot = 0x32;
    }
    ~TagScope_1410b9b00() { *slot = old; }
};
}
struct MemoryManager;
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self /* src: GUESS (medium) */) throw(...);  // 141082510
namespace {
struct TagScope_1410b9840 {
    unsigned* slot;
    unsigned old;
    TagScope_1410b9840(unsigned* s /* src: GUESS (medium) */) : slot(s), old(*s) {}
    ~TagScope_1410b9840() { *slot = old; }
};
}
namespace {
struct TagScope_1410b9bc0 {
    int* slot;
    int old;
    __forceinline TagScope_1410b9bc0(int* s) : slot(s), old(*s) { *s = 0x32; }
    ~TagScope_1410b9bc0() { *slot = old; }
};
}

// sub_14109e620  name: bhkRagdollConstraint::~bhkRagdollConstraint  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkRagdollConstraint, by order between named slots)
// sub_14109e620: calls sub_1410b9800; if (deleteFlags & 1) sub_1415a743c(a1, 0x20); returns a1.
bhkRagdollConstraint* bhkRagdollConstraint::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14109e620);
    this->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1410b9800  name: bhkRagdollConstraint::~bhkRagdollConstraint  // src: GUESS (confidence: high) (sets ragdoll vptr, calls base cleanup, decrements global counter, tail-calls bhkConstraint dtor)
// sub_1410b9800: bhkRagdollConstraint dtor: set vptr, base dtor, dec global, tail-call member cleanup.
void** bhkRagdollConstraint::Destruct() {
    SKD_FN(1410b9800);
    *((void**)this) = bhkRagdollConstraint_vftable;
    this->bhkSerializable::Kill();
    --g_bhkRagdollConstraint_count;
    return bhkConstraint_dtor_91830(this);
}

// sub_1410b9910  name: bhkRagdollConstraint::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410b9910: TLS-tagged allocate+construct of bhkRagdollConstraint (0x20 bytes), then attach to arg.
bhkRagdollConstraint* bhkRagdollConstraint::Create(void* arg /* src: GUESS (medium) */) {
    SKD_FN(1410b9910);
    int* tlsTag = (int*)(((char**)__readgsqword(0x58))[(unsigned)g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope tag(tlsTag, 0x32);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkRagdollConstraint* obj = (bhkRagdollConstraint*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct();
        obj->serializable = 0;
        (*(const bhkRagdollConstraint_vtbl**)(obj)) = (const bhkRagdollConstraint_vtbl*)bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        (*(const bhkRagdollConstraint_vtbl**)(obj)) = (const bhkRagdollConstraint_vtbl*)bhkRagdollConstraint_vftable;
        ++g_bhkRagdollConstraint_count;
    } else {
        obj = 0;
    }
    SpinLock_Acquire();
    bhkConstraint_CopyMembers(this, obj, arg);
    SpinLock_Release();
    return obj;
}

// sub_1410b9a10  name: bhkRagdollConstraint::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410b9a10: cloned from sub_141092e30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410b9a10: lazily allocates and caches an hkPrismaticConstraintCinfo at self+0x18 under a TLS tag scope; returns the cached pointer.
__int64 bhkRagdollConstraint::GetOrCreateCinfo(bool* outWasNull /* src: GUESS (medium) */) {
    SKD_FN(1410b9a10);
    TagGuard g((int*)((*((char**)__readgsqword(0x58) + (unsigned)g_tls_index)) + 0x768), 0x32);  // src: GUESS (low)
    bhkSerializable* cachedSerializable = this->serializable;  // src: GUESS (medium)
    *outWasNull = cachedSerializable == 0;
    if (!cachedSerializable) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        Struct_1410b9a10_cinfo* cinfo = (Struct_1410b9a10_cinfo*)heap->Allocate(0x28, 0x10);  // src: GUESS (medium)
        cinfo->unk08 = 0;
        cinfo->unk10 = 1;
        cinfo->unk18 = 0;
        cinfo->unk20 = 0;
        cinfo->vtbl = hkRagdollConstraintCinfo_vftable;
        *(char**)&this->serializable = (char*)&cinfo->unk08;
        if (this->referencedObject) {
            u64 cinfoPtr = (u64)&cinfo->unk08;  // src: GUESS (low)
            char* cinfoBase = cinfoPtr ? (char*)(cinfoPtr - 8) : 0;  // src: GUESS (low)
            bhkConstraint_GetCinfo(this, cinfoBase);
        }
    }
    return (long long)this->serializable;
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct ScrapElem1410b9b00 {
    virtual ~ScrapElem1410b9b00() noexcept(false);
};
struct AllocTag1410b9b00 {
    unsigned old;
    AllocTag1410b9b00(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~AllocTag1410b9b00() { core1_tlsAllocTag = old; }
};
}

// sub_1410b9b00  name: bhkRagdollConstraint::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// Scoped TLS tag (set 0x32 at +0x768, restore on exit), then conditional heap release of the serializable's base.
// body: MUDCRAB (leaves/ScopedScrapDtor.cpp)
void bhkRagdollConstraint::ReleaseSerializable(char flag /* src: GUESS (medium) */) throw(...) {
    SKD_FN(1410b9b00);
    AllocTag1410b9b00 tag(0x32);
    if (flag && this->serializable) {
        // object base sits 8 bytes before the serializable interface
        char* obj = (char*)this->serializable - 8;  // src: GUESS (medium)
        ((ScrapElem1410b9b00*)obj)->~ScrapElem1410b9b00();
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Deallocate((unsigned long long)obj);
        this->serializable = nullptr;
    }
}

// sub_1410b9840  name: bhkRagdollConstraint::Create  // src: GUESS (confidence: medium) (TLS-tagged allocation of 0x20 bytes, base ctor, then vtable stores; a factory for the ragdoll constr)
// sub_1410b9840: TLS-tag scoped allocation and construction of bhkRagdollConstraint over bhkConstraint.
// static
bhkRagdollConstraint* bhkRagdollConstraint::Create_1410b9840() {
    SKD_FN(1410b9840);
    // per-thread TLS slot holding the current allocation tag; restored on scope exit
    unsigned* tagSlot = (unsigned*)(((char**)__readgsqword(0x58))[(unsigned)g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope_1410b9840 tagScope(tagSlot);  // src: GUESS (high)
    *tagSlot = 0x32;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** constraint = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (constraint) {
        bhkRefObject_ctor((bhkRefObject*)constraint);  // src: GUESS (low)
        constraint[3] = 0;
        constraint[0] = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        constraint[0] = bhkRagdollConstraint_vftable;
        ++g_bhkRagdollConstraint_count;
    } else {
        constraint = nullptr;
    }
    return (bhkRagdollConstraint*)constraint;  // src: GUESS (low)
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct AllocTag1410b9bc0 {
    unsigned old;
    AllocTag1410b9bc0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~AllocTag1410b9bc0() { core1_tlsAllocTag = old; }
};
}
namespace {
struct FactoryBlock1410b9bc0 {
    unsigned char bytes[0x20];
    static __forceinline void* operator new(size_t size) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((int*)&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager*, unsigned long long, unsigned int, bool))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void* p) { MemoryManager_Instance_cbuffer.Deallocate(p, false); }
    FactoryBlock1410b9bc0() {
        void** obj = (void**)this;
        bhkRefObject_ctor((bhkRefObject*)obj);  // src: GUESS (low)
        ((Struct_bhkConstraint_vftable*)obj)->unk18 = 0;
        *obj = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *obj = bhkRagdollConstraint_vftable;
        ++g_bhkRagdollConstraint_count;
    }
};
}

// sub_1410b9bc0  name: bhkRagdollConstraint::Create  // src: GUESS (confidence: medium) (TLS-tagged allocation of 0x20 bytes, then bhkRefObject init and vtable stores, returns object or nul)
// sub_1410b9bc0: TLS-tagged allocate+construct of a bhkRagdollConstraint (0x20 bytes); returns object or null.
// static
// body: MUDCRAB (leaves/EhContextCreateDerived6.cpp)
bhkRagdollConstraint* bhkRagdollConstraint::Create_1410b9bc0() throw(...) {
    SKD_FN(1410b9bc0);
    AllocTag1410b9bc0 tag(0x32);  // thread-local allocation tag
    return (bhkRagdollConstraint*)new FactoryBlock1410b9bc0;
}
