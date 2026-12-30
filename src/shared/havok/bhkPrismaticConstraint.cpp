// bhkPrismaticConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkPrismaticConstraint.h
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/bhkPrismaticConstraint.h"
#include "types/bhkConstraint.h"
#include "types/bhkSerializable.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141092fe0_referenced: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141092fe0_referenced {
    unsigned char _pad_0[0x18];
    void* constraintData;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x19];
    unsigned char isDirty[0x7];  // 39  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141092fe0_referenced) == 0x40, "Struct_141092fe0_referenced layout");
}

namespace {
// Struct_141092e30_cinfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141092e30_cinfo {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_141092e30_cinfo) == 0x28, "Struct_141092e30_cinfo layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141865168[];
extern "C" int DAT_143337a80;
extern "C" void* bhkConstraint_dtor_91830(bhkConstraint* self);  // 141091830
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkConstraint_CopyMembers(bhkSerializable* a, bhkConstraint* b, long long c);  // 141091ca0
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" int DAT_143337a68;
extern "C" char DAT_141864f78[];
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x32; }
    ~TagScope() { *p = old; }
};
}
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkConstraint_GetCinfo(bhkRefObject* self, char* p);  // 141092320
extern "C" char DAT_141865138[];
namespace {
struct TagGuard {
    int* slot;
    int old;
    TagGuard(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagGuard() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope_141092f20 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_141092f20(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    ~TagScope_141092f20() { *slot = old; }
};
}
struct MemoryManager;
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self);  // 141082510
namespace {
struct TagScope_141092c60 {
    unsigned* slot;
    unsigned saved;
    TagScope_141092c60(unsigned* s) : slot(s), saved(*s) { *s = 0x32; }
    ~TagScope_141092c60() { *slot = saved; }
};
}
namespace {
struct TagScope_141093030 {
    unsigned* p;
    unsigned old;
    // Sets a per-thread tag slot for the duration of the scope; restored on exit.
    __forceinline TagScope_141093030(unsigned v) {
        p = (unsigned*)(((char**)__readgsqword(0x58))[(*(unsigned*)&g_tls_index)] + 0x768);
        old = *p;
        *p = v;
    }
    __forceinline ~TagScope_141093030() { *p = old; }
};
}

// sub_1403f9390  name: bhkPrismaticConstraint::~bhkPrismaticConstraint  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkPrismaticConstraint, by order between named slots)
// sub_1403f9390: calls sub_141092c20; if (flag & 1) calls sub_1415a743c(p, 0x20); returns p
bhkPrismaticConstraint* bhkPrismaticConstraint::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1403f9390);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_141092c20  name: bhkPrismaticConstraint::~bhkPrismaticConstraint  // src: LE_MAP (??1bhkPrismaticConstraint@@UAE@XZ, matched by the vtables it references: bhkPrismaticConstraint)
// bhkPrismaticConstraint scalar-deleting-style dtor thunk: set vtable, base dtor, --count, tail-call sub_141091830.
void* bhkPrismaticConstraint::Destruct() {
    SKD_FN(141092c20);
    // Rethrowing catch-all kept from the original; it does not alter behaviour.
    try {
        *((void**)this) = bhkPrismaticConstraint_vftable;
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --bhkPrismaticConstraint_iCount;
    return bhkConstraint_dtor_91830(this);
}

// sub_141092d30  name: bhkPrismaticConstraint::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_141092d30: TLS-tagged scope; allocate 0x20-byte bhkPrismaticConstraint, init vtables/counters, call sub_141091ca0.
bhkPrismaticConstraint* bhkPrismaticConstraint::CreateClone(long long resolveArg /* src: GUESS (low) */) {
    SKD_FN(141092d30);
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlot * 8);  // src: GUESS (medium)
    TagScope tag((int*)&tlsBlock->memContext);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkPrismaticConstraint* clone = (bhkPrismaticConstraint*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (clone) {
        clone->Construct();
        clone->serializable = nullptr;
        (*(void**)(clone)) = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        (*(void**)(clone)) = bhkPrismaticConstraint_vftable;
        ++bhkPrismaticConstraint_iCount;
    } else {
        clone = nullptr;
    }
    SpinLock_Acquire();
    bhkConstraint_CopyMembers(this, clone, resolveArg);
    SpinLock_Release();
    return clone;
}

// sub_141092e30  name: bhkPrismaticConstraint::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_141092e30: lazily allocates and caches an hkPrismaticConstraintCinfo at a1+0x18 under a TLS tag scope; returns the cached pointer.
bhkSerializable* bhkPrismaticConstraint::GetOrCreateCinfo(bool* outIsNull /* src: GUESS (medium) */) {
    SKD_FN(141092e30);
    TagGuard tagGuard((int*)((*((char**)__readgsqword(0x58) + (unsigned)(*(int*)&g_tls_index))) + 0x768), 0x32);  // src: GUESS (medium) RAII restore of TLS tag
    u64 cachedSerializable = (u64)this->serializable;  // src: GUESS (medium)
    *outIsNull = cachedSerializable == 0;
    if (!cachedSerializable) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        Struct_141092e30_cinfo* cinfo = (Struct_141092e30_cinfo*)heap->Allocate(0x28, 0x10);  // src: GUESS (medium)
        cinfo->unk08 = 0;
        cinfo->unk10 = 1;
        cinfo->unk18 = 0;
        cinfo->unk20 = 0;
        cinfo->vtbl = hkPrismaticConstraintCinfo_vftable;
        this->serializable = (bhkSerializable*)&cinfo->unk08;
        if (this->referencedObject) {
            u64 cinfoRef = (u64)&cinfo->unk08;  // src: GUESS (low)
            char* cinfoBase = cinfoRef ? (char*)(cinfoRef - 8) : 0;  // src: GUESS (low)
            bhkConstraint_GetCinfo(this, cinfoBase);
        }
    }
    return this->serializable;
}

// sub_141092f20  name: bhkPrismaticConstraint::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_141092f20: cloned from sub_1410b8a30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141092f20: TLS-tagged release of the object held at +0x18 (guarded by a2), then clear +0x18.
void bhkPrismaticConstraint::KillCinfo(bool doRelease /* src: GUESS (medium) */) {
    SKD_FN(141092f20);
    TagScope_141092f20 tag(0x32);  // src: GUESS (medium)
    if (doRelease) {
        bhkSerializable* serial = this->serializable;  // src: GUESS (low)
        if (serial) {
            char* obj = (char*)serial - 8;  // src: GUESS (medium)
            ((PolymorphicObject*)obj)->DeletingDtor(0);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap->Deallocate((u64)obj);
            this->serializable = nullptr;
        }
    }
}

// sub_141092fe0  name: bhkPrismaticConstraint::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
float* bhkPrismaticConstraint::GetHavokConstraint(char* arg /* src: GUESS (low) */) {
    SKD_FN(141092fe0);
    this->CloneFrom(arg);
    hkReferencedObject* referenced = this->referencedObject;  // src: GUESS (medium)
    float* havokConstraint;  // src: GUESS (medium)
    if (referenced) {
        havokConstraint = (float*)((Struct_141092fe0_referenced*)referenced)->constraintData;
    } else {
        havokConstraint = (float*)this->serializable;
        if (!havokConstraint)
            return havokConstraint;  // src: GUESS (low)
        havokConstraint = *(float**)havokConstraint;
    }
    // flag the referenced owner as dirty when the constraint's field at +0xCC is set
    if (havokConstraint && havokConstraint[0x33] != 0.0f) {
        if (referenced)
            *((unsigned char*)((Struct_141092fe0_referenced*)referenced)->isDirty) = 1;
    }
    return havokConstraint;  // src: GUESS (low)
}

// sub_141092c60  name: bhkPrismaticConstraint::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes via MemoryManager, runs bhkRefObject ctor, sets two vtables in sequence, return)
// sub_141092c60: TLS tag-scoped allocation and construction of a bhkPrismaticConstraint (0x20 bytes).
// static
bhkPrismaticConstraint* bhkPrismaticConstraint::Create_141092c60() {
    SKD_FN(141092c60);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    // per-thread TLS block; the tag value is set for the scope and restored on exit
    unsigned* tagSlot = (unsigned*)(((char**)__readgsqword(0x58))[tlsIndex] + 0x768);  // src: GUESS (medium)
    TagScope_141092c60 tag(tagSlot);

    // one-time init guard for the allocator (state 2 = ready)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    void** object = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (object) {
        bhkRefObject_ctor((bhkRefObject*)object);  // src: GUESS (low)
        object[3] = 0;
        // vtable is written twice: base bhkRefObject first, then the derived class
        object[0] = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        object[0] = bhkPrismaticConstraint_vftable;
        ++bhkPrismaticConstraint_iCount;
    } else {
        object = nullptr;
    }
    return (bhkPrismaticConstraint*)object;  // src: GUESS (low)
}

// sub_141093030  name: bhkPrismaticConstraint::Create  // src: GUESS (confidence: medium) (0x20 alloc, then vtable stores)
// Allocates and constructs a bhkPrismaticConstraint (0x20 bytes) under a TLS tag scope; returns it or null.
// static
bhkPrismaticConstraint* bhkPrismaticConstraint::Create_141093030() {
    SKD_FN(141093030);
    TagScope_141093030 tag(0x32);
    // One-time init of the memory manager, guarded by a sentinel value of 2.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkConstraint* constraint = (bhkConstraint*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (constraint) {
        constraint->Construct();  // src: GUESS (low)
        ((void**)constraint)[3] = 0;
        *(void**)constraint = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *(void**)constraint = bhkPrismaticConstraint_vftable;
        ++bhkPrismaticConstraint_iCount;
    } else {
        constraint = nullptr;
    }
    return (bhkPrismaticConstraint*)constraint;  // src: GUESS (low)
}
