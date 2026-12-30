// bhkBreakableConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkBreakableConstraint.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/bhkConstraint.h"
#include "types/bhkSerializable.h"
#include "types/bhkBreakableConstraint.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/ScrapHeap.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include <stddef.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/bhkSphereShape.h"

namespace {
// Struct_1410bc630_constraint: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1410bc630_constraint {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
}

namespace {
// Struct_1410bc340_cinfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bc340_cinfo {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1410bc340_cinfo) == 0x28, "Struct_1410bc340_cinfo layout");
}
extern "C" void** bhkConstraint_dtor_91830(bhkConstraint* self);  // 141091830
extern "C" char DAT_141a90128[];
extern "C" int DAT_143338a28;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143337a68;
extern "C" char DAT_141864f78[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bhkRefObject* bhkRefObject_ctor(void** self);  // 141082510
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkConstraint_CopyMembers(bhkSerializable* target /* src: GUESS (low) */, void* obj /* src: GUESS (low) */, void* data /* src: GUESS (low) */);  // 141091ca0
namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope() {
        char** tls = (char**)__readgsqword(0x58);  // src: GUESS (medium)
        slot = (int*)(tls[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x32;
    }
    ~TagScope() { *slot = old; }
};
}
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkConstraint_GetCinfo(bhkRefObject* self, char* p);  // 141092320
extern "C" char DAT_141a900f8[];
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
struct TagScope_1410bc430 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_1410bc430(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    ~TagScope_1410bc430() { *slot = old; }
};
}
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" unsigned NiStream_GetNumberOfLinkIDs(NiStream* self);  // 140ee53f0
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MemoryManager;
extern "C" __declspec(thread) unsigned g_tlsTag768;
namespace {
struct TagScope_1410bc4f0 {
    unsigned* slot;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    TagScope_1410bc4f0(unsigned v) : slot(&g_tlsTag768), old(*slot) { *slot = v; }
    ~TagScope_1410bc4f0() { *slot = old; }
};
}
// 141082510
namespace {
struct TagScope_1410bc630 {
    int* slot;
    int old;
    TagScope_1410bc630(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1410bc630() { *slot = old; }
};
}

// sub_1410bc200  name: bhkBreakableConstraint::~bhkBreakableConstraint  // src: GUESS (confidence: high) (sets the class vptr, calls base cleanup, decrements a global counter, then tail-calls the bhkConstra)
// sub_1410bc200: bhkBreakableConstraint deleting-chain step: set vptr, base dtor, dec global counter, tail-call.
void** bhkBreakableConstraint::Destruct() {
    SKD_FN(1410bc200);
    try {
        *((void**)this) = bhkBreakableConstraint_vftable;
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --g_bhkBreakableConstraint_count;
    return bhkConstraint_dtor_91830(this);
}

// sub_1410bc240  name: bhkBreakableConstraint::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// Sets TLS tag 0x32, allocates and constructs a bhkBreakableConstraint (0x20 bytes), runs post-init calls, restores tag, returns object.
void** bhkBreakableConstraint::Create(void* initData /* src: GUESS (low) */) {
    SKD_FN(1410bc240);
    TagScope tag;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap: allocate 0x20-byte constraint
    void** constraint = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20ull, 0u, false);  // src: GUESS (medium)
    if (constraint) {
        bhkRefObject_ctor(constraint);  // src: GUESS (low)
        *(void**)&((bhkSphereShape*)constraint)->serializable = 0;
        *(void* volatile*)constraint = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *(void* volatile*)constraint = bhkBreakableConstraint_vftable;
        ++g_bhkBreakableConstraint_count;
    } else {
        constraint = nullptr;
    }
    SpinLock_Acquire();
    bhkConstraint_CopyMembers(this, constraint, initData);  // src: GUESS (low)
    SpinLock_Release();
    return constraint;  // src: GUESS (low)
}

// sub_1410bc340  name: bhkBreakableConstraint::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410bc340: cloned from sub_141092e30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410bc340: lazily allocates and caches an hkPrismaticConstraintCinfo at a1+0x18 under a TLS tag scope; returns the cached pointer.
__int64 bhkBreakableConstraint::GetOrCreatePrismaticCinfo(bool* isNull /* src: GUESS (medium) */) {
    SKD_FN(1410bc340);
    TagGuard guard((int*)((*((char**)__readgsqword(0x58) + (unsigned)(*(int*)&g_tls_index))) + 0x768), 0x32);  // src: GUESS (low) RAII TLS tag restorer
    u64 cached = (u64)this->serializable;  // src: GUESS (high) serializable slot read before allocating
    *isNull = cached == 0;
    if (!cached) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) MemoryManager::GetThreadScrapHeap result
        Struct_1410bc340_cinfo* cinfo = (Struct_1410bc340_cinfo*)heap->Allocate(0x28, 0x10);  // src: GUESS (medium) ScrapHeap::Allocate block
        cinfo->unk08 = 0;
        cinfo->unk10 = 1;
        cinfo->unk18 = 0;
        cinfo->unk20 = 0;
        cinfo->vtbl = hkBreakableConstraintCinfo_vftable;
        *(char**)&this->serializable = (char*)&cinfo->unk08;
        if (this->referencedObject) {
            u64 r = (u64)&cinfo->unk08;  // src: GUESS (low) intermediate pointer value
            char* refPtr = r ? (char*)(r - 8) : 0;  // src: GUESS (low) back-offset pointer passed to the ref update
            bhkConstraint_GetCinfo(this, refPtr);
        }
    }
    return (long long)this->serializable;
}

// sub_1410bc430  name: bhkBreakableConstraint::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410bc430: cloned from sub_1410b8a30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410bc430: TLS-tagged release of the object held at +0x18 (guarded by a2), then clear +0x18.
void bhkBreakableConstraint::KillCinfo(bool releaseSerial /* src: GUESS (medium) */) {
    SKD_FN(1410bc430);
    TagScope_1410bc430 tag(0x32);  // src: GUESS (medium) restores the TLS alloc tag on scope exit
    if (releaseSerial) {
        char* serial = (char*)this->serializable;  // src: GUESS (medium) object at +0x18, cast to raw bytes
        if (serial) {
            char* obj = serial - 8;  // src: GUESS (medium) block start, header is 8 bytes before the object
            ((PolymorphicObject*)obj)->DeletingDtor(0);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) MemoryManager::GetThreadScrapHeap result
            heap->Deallocate((u64)obj);
            this->serializable = nullptr;
        }
    }
}

// sub_1410bc5d0  name: bhkBreakableConstraint::LinkObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x19 of NiObject; 112 of 116 other sourced functions in this slot have the name)
// sub_1410bc5d0: vtable-dispatched init of self via out-slot, then helper calls on a2 (returns sub_140ee5390 result)
void* bhkBreakableConstraint::LinkObject(BSStream* stream /* src: GUESS (low) */) {
    SKD_FN(1410bc5d0);
    char outFlag;  // src: GUESS (low) -- out-param filled by vtable slot 2F
    this->CreateCinfo((bool*)&outFlag);
    this->bhkConstraint::LinkObject(stream);
    NiStream_GetNumberOfLinkIDs(stream);
    NiStream_GetObjectFromLinkID(stream);
    return NiStream_GetObjectFromLinkID(stream);
}

namespace {
// the destructor of the class and its base, inlined into the deleting destructor
struct DtorBase1410bc790 {
    ~DtorBase1410bc790() noexcept {
        bhkConstraint_dtor_91830((bhkConstraint*)this);
    }
};
struct DtorBody1410bc790 : DtorBase1410bc790 {
    ~DtorBody1410bc790() noexcept {
        *(void**)this = bhkBreakableConstraint_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkBreakableConstraint_count;  // live instance count
    }
};
}

// sub_1410bc790  name: bhkBreakableConstraint::~bhkBreakableConstraint  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkBreakableConstraint, by order between named slots)
// sub_1410bc790: bhkBreakableConstraint scalar deleting dtor (set vtbl, base dtors, global--, optional free).
// body: MUDCRAB (unmapped/support/BhkBreakableConstraint_10bc790.cpp)
bhkBreakableConstraint* bhkBreakableConstraint::DeletingDtor(int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410bc790);
    ((DtorBody1410bc790*)this)->~DtorBody1410bc790();
    if (flags & 1)  // deleting variant: free the object
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1410bc4f0  name: bhkBreakableConstraint::Create  // src: GUESS (confidence: medium) (TLS-tagged 0x20-byte allocation, bhkRefObject ctor call, vtable store, returns new object or null)
// sub_1410bc4f0: TLS-tagged alloc of 0x20 bytes; constructs bhkBreakableConstraint (returns obj or null).
// static
bhkBreakableConstraint* bhkBreakableConstraint::Create_1410bc4f0() {
    SKD_FN(1410bc4f0);
    TagScope_1410bc4f0 tag(0x32);  // src: GUESS (medium) (TLS tag scoped to this allocation)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    bhkConstraint* obj = (bhkConstraint*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        ((void**)obj)[3] = 0;
        *(void**)obj = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *(void**)obj = bhkBreakableConstraint_vftable;
        ++g_bhkBreakableConstraint_count;
    } else {
        obj = 0;
    }
    return (bhkBreakableConstraint*)obj;  // src: GUESS (low)
}

// sub_1410bc630  name: bhkBreakableConstraint::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes via MemoryManager, runs bhkRefObject ctor, sets vtable, returns the new object )
// static
bhkBreakableConstraint* bhkBreakableConstraint::Create_1410bc630() {
    SKD_FN(1410bc630);
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)(unsigned)(*(int*)&g_tls_index) * 8);  // src: GUESS (medium)
    TagScope_1410bc630 tagGuard((int*)&tlsData->memContext, 0x32);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** constraint = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20ull, 0u, false);  // src: GUESS (high)
    if (constraint) {
        ((bhkRefObject * (*)(bhkRefObject * self)) bhkRefObject_ctor)((bhkRefObject*)constraint);  // src: GUESS (low)
        ((Struct_1410bc630_constraint*)constraint)->unk18 = 0;
        constraint[0] = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        constraint[0] = bhkBreakableConstraint_vftable;
        ++g_bhkBreakableConstraint_count;
        return (bhkBreakableConstraint*)constraint;  // src: GUESS (low)
    }
    return nullptr;
}
