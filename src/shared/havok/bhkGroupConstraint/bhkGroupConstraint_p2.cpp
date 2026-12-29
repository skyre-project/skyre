// bhkGroupConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkGroupConstraint.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkGroupConstraint.cpp.
#include "polymorphic_object.h"
#include "types/bhkConstraint.h"
#include "types/bhkSerializable.h"
#include "types/bhkGroupConstraint.h"
#include <windows.h>
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b7370_blk: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b7370_blk {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_1410b7370_blk) == 0x14, "Struct_1410b7370_blk layout");
}
extern "C" char DAT_141a8e990[];
extern "C" int DAT_143338980;
extern "C" void** bhkConstraint_dtor_91830(bhkConstraint* self) throw(...);  // 141091830
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141864f78[];
extern "C" int DAT_143337a68;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkConstraint_CopyMembers(bhkSerializable* self, bhkConstraint* obj, NiCloningProcess* arg);  // 141091ca0
namespace {
struct TagScope {
    int* p;  // src: GUESS (low)
    int old;  // src: GUESS (low)
    __forceinline TagScope() {
        unsigned idx = g_tls_index;  // src: GUESS (low)
        char* tls = (char*)__readgsqword(0x58);  // src: GUESS (low)
        p = (int*)(*(char**)(tls + (unsigned long long)idx * 8) + 0x768);
        old = *p;
        *p = 0x32;
    }
    ~TagScope() { *p = old; }
};
}
typedef unsigned long long u64;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141864f48[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkConstraint_GetCinfo(bhkRefObject* refObj /* src: GUESS (medium) */, char* cinfo /* src: GUESS (medium) */);  // 141092320
namespace {
struct TagScope_1410b7370 {
    unsigned old;
    __forceinline TagScope_1410b7370(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1410b7370() { core1_tlsAllocTag = old; }
};
}
// module TLS +0x768
namespace {
struct TagScope_1410b7460 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_1410b7460(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    ~TagScope_1410b7460() { *slot = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
namespace {
// Struct_1410b7090_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b7090_self {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1410b7090_self) == 0x28, "Struct_1410b7090_self layout");
}
struct MemoryManager;
namespace {
// Struct_1410b7190_constraint: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b7190_constraint {
    unsigned char _pad_0[0x20];
    int unk20;  // 20
};
static_assert(sizeof(Struct_1410b7190_constraint) == 0x24, "Struct_1410b7190_constraint layout");
}
struct Opaque_1410b7190_allocation;
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self);  // 141082510
namespace {
struct TagScope_1410b7190 {
    int* p;
    int old;
    // saves the current thread tag slot and sets it for the duration of the scope
    TagScope_1410b7190(int* q) : p(q), old(*q) { *q = 0x32; }
    ~TagScope_1410b7190() { *p = old; }
};
}
namespace {
struct TagScope_1410b7520 {
    unsigned* slot;  // src: GUESS (high) tag field to restore
    unsigned old;  // src: GUESS (high) saved tag value
    explicit TagScope_1410b7520(unsigned* s /* src: GUESS (high) tag field address */) : slot(s), old(*s) { *s = 0x32; }
    ~TagScope_1410b7520() { *slot = old; }
};
}

// sub_1410b7150  name: bhkGroupConstraint::~bhkGroupConstraint  // src: GUESS (confidence: high) (stores derived vptr, calls base dtors, decrements a counter, tail-jumps to bhkConstraint dtor)
// sub_1410b7150: bhkGroupConstraint dtor thunk (vptr store, base dtor, --counter, tail-jump)
void** bhkGroupConstraint::Destruct() {
    SKD_FN(1410b7150);
    *((void**)this) = bhkGroupConstraint_vftable;
    try {
        this->bhkSerializable::Kill();  // bhkSerializable::Unk_30
    } catch (...) {
        throw;  // rethrow only; the try block keeps the call's EH layout
    }
    --g_bhkGroupConstraint_count;
    return bhkConstraint_dtor_91830(this);  // bhkConstraint::~bhkConstraint
}

// sub_1410b7270  name: bhkGroupConstraint::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// Allocates a bhkGroupConstraint (0x28 bytes) under a TLS tag scope, links it via sub_141091ca0, returns it.
bhkGroupConstraint* bhkGroupConstraint::CreateClone(NiCloningProcess* arg /* src: GUESS (low) */) {
    SKD_FN(1410b7270);
    TagScope tag;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkGroupConstraint* allocated = (bhkGroupConstraint*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    bhkGroupConstraint* obj = allocated;  // src: GUESS (medium)
    if (allocated) {
        allocated->bhkRefObject::Construct();
        obj->serializable = 0;
        (*(const bhkGroupConstraint_vtbl**)(obj)) = (const bhkGroupConstraint_vtbl*)bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        (*(const bhkGroupConstraint_vtbl**)(obj)) = (const bhkGroupConstraint_vtbl*)bhkGroupConstraint_vftable;
        obj->unk20 = 0;
        ++g_bhkGroupConstraint_count;
    } else {
        obj = 0;
    }
    SpinLock_Acquire();
    bhkConstraint_CopyMembers(this, obj, arg);
    SpinLock_Release();
    return obj;
}

// sub_1410b7370  name: bhkGroupConstraint::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410b7370: lazily allocates hkConstraintCinfo at a1+0x18 on the scrap heap
bhkSerializable* bhkGroupConstraint::GetOrCreateSerializable(bool* isNull /* src: GUESS (medium) */) {
    SKD_FN(1410b7370);
    TagScope_1410b7370 scope(0x32);
    bhkSerializable* cur = this->serializable;
    *isNull = (cur == nullptr);
    if (!cur) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        u64* blk = heap->Allocate(0x28, 0x10);  // src: GUESS (low)
        blk[0] = (u64)vtbl_141864f48;
        char* inner = (char*)(blk + 1);  // src: GUESS (low) byte-offset arithmetic below, keep char*
        blk[1] = 0;
        ((Struct_1410b7370_blk*)blk)->unk10 = 1;
        blk[3] = 0;
        blk[4] = 0;
        this->serializable = (bhkSerializable*)inner;
        if (this->referencedObject != nullptr) {
            char* innerMinus8 = inner ? (inner - 8) : nullptr;  // src: GUESS (low)
            bhkConstraint_GetCinfo(this, innerMinus8);
        }
    }
    return this->serializable;
}

// sub_1410b7460  name: bhkGroupConstraint::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410b7460: cloned from sub_1410b8a30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410b7460: TLS-tagged release of the object held at +0x18 (guarded by a2), then clear +0x18.
void bhkGroupConstraint::KillCinfo(bool guard /* src: GUESS (medium) */) {
    SKD_FN(1410b7460);
    TagScope_1410b7460 tag(0x32);  // src: GUESS (medium)  // TLS alloc tag held for the release
    if (guard) {
        bhkSerializable* p = this->serializable;  // src: GUESS (medium)
        if (p) {
            char* obj = (char*)p - 8;  // src: GUESS (medium)  // header sits 8 bytes before the serializable
            ((PolymorphicObject*)obj)->DeletingDtor(0);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
            heap->Deallocate((u64)obj);
            this->serializable = nullptr;
        }
    }
}

namespace {
// the destructor of the class and its base, inlined into the deleting destructor
struct DtorBase1410b75f0 {
    ~DtorBase1410b75f0() {
        bhkConstraint_dtor_91830((bhkConstraint*)this);
    }
};
struct DtorBody1410b75f0 : DtorBase1410b75f0 {
    ~DtorBody1410b75f0() {
        *(void**)this = bhkGroupConstraint_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkGroupConstraint_count;
    }
};
}

// sub_1410b75f0  name: bhkGroupConstraint::~bhkGroupConstraint  // src: GUESS (confidence: high) (sets vptr, calls base bhkConstraint::~bhkConstraint, optional sized delete of 0x28 bytes)
// bhkGroupConstraint scalar deleting destructor (sub_1410b75f0): vptr set, base teardown, optional sized delete(0x28).
// body: MUDCRAB (unmapped/support/BhkGroupConstraint_10b75f0.cpp)
bhkGroupConstraint* bhkGroupConstraint::DeletingDtor(int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410b75f0);
    ((DtorBody1410b75f0*)this)->~DtorBody1410b75f0();
    // bit 0 requests the sized delete of the 0x28-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1410b7090  name: bhkGroupConstraint::bhkGroupConstraint  // src: GUESS (confidence: medium) (calls base bhkRefObject ctor, sets two vtables, zeroes fields, bumps counters; the derived class is )
bhkRefObject* bhkGroupConstraint::Construct_1410b7090() {
    SKD_FN(1410b7090);
    bhkRefObject* self /* src: GUESS (high) */ = (bhkRefObject*)this;
    self->Construct();
    // Base ctor has installed the bhkRefObject vtable; this overwrites it with the derived one.
    (*(void**)self) = bhkConstraint_vftable;
    ((Struct_1410b7090_self*)self)->unk18 = 0;
    ++bhkConstraint_iCount;
    // Second vtable assignment: the most-derived class vtable is installed last.
    (*(void**)self) = bhkGroupConstraint_vftable;
    ((Struct_1410b7090_self*)self)->unk20 = 0;
    ++g_bhkGroupConstraint_count;
    return self;
}

// sub_1410b7190  name: bhkGroupConstraint::CreateClone  // src: GUESS (confidence: medium) (allocates 0x28 bytes, runs bhkRefObject ctor, sets vtables, returns object or null)
// sub_1410b7190: tag-scoped allocation and init of a bhkGroupConstraint (0x28 bytes), returns it or null
// static
bhkGroupConstraint* bhkGroupConstraint::CreateClone_1410b7190() {
    SKD_FN(1410b7190);
    TagScope_1410b7190 g((int*)(*((char**)__readgsqword(0x58) + (*(unsigned int*)&g_tls_index)) + 0x768));
    Struct_1410b7190_constraint* constraint;  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Opaque_1410b7190_allocation* allocation = (Opaque_1410b7190_allocation*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    constraint = (Struct_1410b7190_constraint*)allocation;
    if (allocation) {
        bhkRefObject_ctor((bhkRefObject*)constraint);  // src: GUESS (low)
        ((void**)constraint)[3] = 0;
        ((void**)constraint)[0] = bhkConstraint_vftable;  // first vtable write (base class)
        ++bhkConstraint_iCount;
        ((void**)constraint)[0] = bhkGroupConstraint_vftable;  // vtable overwritten with the derived class vtable
        constraint->unk20 = 0;
        ++g_bhkGroupConstraint_count;
    } else {
        constraint = 0;
    }
    return (bhkGroupConstraint*)constraint;  // src: GUESS (low)
}

// sub_1410b7520  name: bhkGroupConstraint::CreateClone  // src: GUESS (confidence: medium) (allocates 0x28-byte object, runs bhkRefObject ctor, sets vtables, returns it or null)
// sub_1410b7520: sets TLS tag 0x768 to 0x32, lazily inits the bhk pool, allocates and builds a bhkGroupConstraint (NULL on alloc failure), restores the tag.
// static
void** bhkGroupConstraint::CreateClone_1410b7520() {
    SKD_FN(1410b7520);
    unsigned tlsIndex = (*(unsigned int*)&g_tls_index);  // src: GUESS (medium) TLS slot index for the thread-local block
    unsigned* tagSlot = (unsigned*)(*((char**)__readgsqword(0x58) + tlsIndex) + 0x768);  // src: GUESS (medium) per-thread tag field
    TagScope_1410b7520 tagScope(tagSlot);  // src: GUESS (high) RAII restore of the tag on return
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    bhkConstraint* constraint = (bhkConstraint*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium) 0x28-byte bhkGroupConstraint allocation
    if (constraint) {
        constraint->Construct();  // src: GUESS (low)
        ((void**)constraint)[3] = 0;
        *(void**)constraint = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *(void**)constraint = bhkGroupConstraint_vftable;
        *((int*)constraint + 8) = 0;
        ++g_bhkGroupConstraint_count;
        return (void**)constraint;  // src: GUESS (low)
    }
    return nullptr;
}
