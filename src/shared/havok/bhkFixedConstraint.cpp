// bhkFixedConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkFixedConstraint.h
#include "polymorphic_object.h"
#include "types/bhkConstraint.h"
#include "types/MemoryManager.h"
#include "types/bhkGenericConstraint.h"
#include "types/bhkSerializable.h"
#include "types/bhkFixedConstraint.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a8f298[];
extern "C" int DAT_1433389b0;
extern "C" void* bhkGenericConstraint_dtor(bhkGenericConstraint* self) throw(...);  // 1410c3770
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkConstraint_CopyMembers(bhkSerializable* a, void* b, void* c);  // 141091ca0
extern "C" unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_143337a68;
extern "C" int DAT_143338b10;
extern "C" char DAT_141864f78[];
extern "C" char DAT_141a8f0d8[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x32; }
    ~TagScope() { *slot = old; }
};
}
typedef uint64_t u64;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141a7dba8[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkConstraint_GetCinfo(bhkRefObject* self, char* dst);  // 141092320
namespace {
struct TagScope_1410b8930 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1410b8930(unsigned tag) : slot(&core1_tlsAllocTag) {
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1410b8930() {
        *slot = old;
    }
};
}
typedef unsigned long long u64;
// module TLS +0x768
namespace {
struct TagScope_1410b8a30 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_1410b8a30(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    ~TagScope_1410b8a30() { *slot = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MemoryManager;
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self /* src: GUESS (medium) */);  // 141082510
// 141082510
namespace {
struct TagScope_1410b8430 {
    int* p;  // src: GUESS (low)
    int saved;  // src: GUESS (low)
    explicit TagScope_1410b8430(int* q /* src: GUESS (low) */) : p(q), saved(*q) { *q = 0x32; }
    ~TagScope_1410b8430() { *p = saved; }
};
}

// sub_1410b83f0  name: bhkFixedConstraint::~bhkFixedConstraint  // src: GUESS (confidence: high) (resets vtable to class, calls base dtor, decrements counter, tail-calls free)
// sub_1410b83f0: bhkFixedConstraint scalar dtor: set vtable, base dtor, --counter, tail-call free.
void* bhkFixedConstraint::Destruct() {
    SKD_FN(1410b83f0);
    // reset the vtable to this class before running the base dtor
    (*(void**)this) = bhkFixedConstraint_vftable;
    try {
        // base dtor, bhkSerializable::Unk_30
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --g_bhkFixedConstraint_count;
    // tail-call the free of the object
    return bhkGenericConstraint_dtor(this);
}

// sub_1410b8510  name: bhkFixedConstraint::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410b8510: sets TLS tag 0x768 to 0x32 around a bhkConstraint allocation/init and a call to sub_141091ca0; returns the new constraint.
void** bhkFixedConstraint::CreateRefObject(void* init /* src: GUESS (low) */) {
    SKD_FN(1410b8510);
    TagScope tag((unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768));
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkConstraint* obj = (bhkConstraint*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20ULL, 0u, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        ((void**)obj)[3] = 0;
        // Each vtable store below overwrites the previous base-class vtable (ctor chain).
        *(void**)obj = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *(void**)obj = bhkGenericConstraint_vftable;
        ++g_bhkFixedConstraint_Create_count;
        *(void**)obj = bhkFixedConstraint_vftable;
        ++g_bhkFixedConstraint_count;
    } else {
        obj = nullptr;
    }
    SpinLock_Acquire();
    bhkConstraint_CopyMembers(this, obj, init);  // src: GUESS (low)
    SpinLock_Release();
    return (void**)obj;  // src: GUESS (low)
}

// sub_1410b8930  name: bhkFixedConstraint::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410b8930: lazy-creates hkFixedConstraintCinfo at a1+0x18 and initializes it via sub_141092320
bhkSerializable* bhkFixedConstraint::GetOrCreateSerializable(bool* wasNull /* src: GUESS (medium) */) {
    SKD_FN(1410b8930);
    TagScope_1410b8930 tag(0x32);  // src: GUESS (medium) -- allocation tag for the havok block
    bhkSerializable* cur = this->serializable;  // src: GUESS (high)
    *wasNull = (cur == nullptr);
    if (!cur) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        u64* block = heap->Allocate(0x38, 0x10);  // src: GUESS (medium)
        block[2] = 1;
        char* cinfo = (char*)(block + 1);  // src: GUESS (medium) -- hkFixedConstraintCinfo
        *(u64*)cinfo = 0;
        block[3] = 0;
        block[4] = 0;
        *(void**)block = vtbl_141a7dba8;
        block[5] = 0;
        *((uint8_t*)block + 0x30) = 1;
        *(void**)&this->serializable = cinfo;
        if (this->referencedObject) {
            char* base = cinfo ? (cinfo - 8) : nullptr;  // src: GUESS (low)
            bhkConstraint_GetCinfo(this, base);
        }
    }
    return this->serializable;
}

// sub_1410b8a30  name: bhkFixedConstraint::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410b8a30: TLS-tagged release of the object held at +0x18 (guarded by a2), then clear +0x18.
void bhkFixedConstraint::KillCinfo(bool doRelease /* src: GUESS (medium) */) {
    SKD_FN(1410b8a30);
    TagScope_1410b8a30 tag(0x32);
    if (doRelease) {
        char* serializableRaw = (char*)this->serializable;  // raw pointer: the -8 offset below is in bytes (src: GUESS (low))
        if (serializableRaw) {
            char* obj = serializableRaw - 8;  // object base sits 8 bytes before the serializable (src: GUESS (low))
            ((PolymorphicObject*)obj)->DeletingDtor(0);
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (high) returns ScrapHeap*
            heap->Deallocate((u64)obj);
            this->serializable = nullptr;
        }
    }
}

namespace {
// the destructor of the base class, run after the body of the class's destructor
struct DtorBase_1410b8c60 {
    ~DtorBase_1410b8c60() {
        bhkGenericConstraint_dtor((bhkGenericConstraint*)this);
    }
};
// the class's own destructor body: vptr, the base-class Kill, the instance count
struct DtorBody_1410b8c60 : DtorBase_1410b8c60 {
    ~DtorBody_1410b8c60() {
        *(void**)this = bhkFixedConstraint_vftable;
        ((bhkFixedConstraint*)this)->bhkSerializable::Kill();
        --g_bhkFixedConstraint_count;
    }
};
}

// sub_1410b8c60  name: bhkFixedConstraint::~bhkFixedConstraint  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkFixedConstraint, by order between named slots)
// bhkFixedConstraint scalar deleting dtor: set vptr, base dtor, --counter, member dtor, free if flag&1.
// body: MUDCRAB (unmapped/support/BhkFixedConstraint_10b8c60.cpp)
bhkFixedConstraint* bhkFixedConstraint::DeletingDtor(int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1410b8c60);
    ((DtorBody_1410b8c60*)this)->~DtorBody_1410b8c60();
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1410b8430  name: bhkFixedConstraint::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes via MemoryManager, constructs bhkRefObject, sets a three-vtable chain, returns )
// Allocates and constructs a bhkFixedConstraint-chain constraint object (0x20 bytes) under a TLS tag scope; returns it or null.
// static
bhkFixedConstraint* bhkFixedConstraint::Create_1410b8430() {
    SKD_FN(1410b8430);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    TagScope_1410b8430 tag((int*)&tls->memContext);  // src: GUESS (medium)
    void** result;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    void** allocated = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    result = allocated;
    if (allocated) {
        bhkRefObject_ctor((bhkRefObject*)allocated);
        result[3] = 0;
        *result = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *result = bhkGenericConstraint_vftable;
        ++g_bhkFixedConstraint_Create_count;
        *result = bhkFixedConstraint_vftable;
        ++g_bhkFixedConstraint_count;
    } else {
        result = nullptr;
    }
    return (bhkFixedConstraint*)result;
}
