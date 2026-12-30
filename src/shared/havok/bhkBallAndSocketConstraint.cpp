// bhkBallAndSocketConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkBallAndSocketConstraint.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/bhkBallAndSocketConstraint.h"
#include "types/bhkSerializable.h"
#include "types/bhkConstraint.h"
#include <cstdio>
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_1410b5fe0_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b5fe0_block {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1410b5fe0_block) == 0x28, "Struct_1410b5fe0_block layout");
}
extern "C" void bhkBallAndSocketConstraint_dtor_b5dd0(bhkBallAndSocketConstraint*);  // 1410b5dd0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* bhkConstraint_dtor_91830(bhkConstraint* p);  // 141091830
extern "C" char DAT_141a8a0c0[];
extern "C" int DAT_143338950;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bhkRefObject* bhkRefObject_ctor(void** self /* src: GUESS (medium) */);  // 141082510
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkConstraint_CopyMembers(bhkSerializable* constraint /* src: GUESS (medium) */, void* refObject /* src: GUESS (low) */, void* context /* src: GUESS (low) */);  // 141091ca0
extern "C" unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141864f78[];
extern "C" int DAT_143337a68;
namespace {
struct TagScope {
    int* target;  // src: GUESS (low)
    int saved;  // src: GUESS (low)
    TagScope(int* slot /* src: GUESS (low) */) : target(slot), saved(*slot) { *slot = 0x32; }
    ~TagScope() { *target = saved; }
};
}
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkConstraint_GetCinfo(bhkRefObject* self, char* p);  // 141092320
extern "C" char DAT_141a7db48[];
namespace {
struct TagGuard {
    int* slot;
    int old;
    TagGuard(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagGuard() { *slot = old; }
};
}
namespace {
struct TagScope_1410b60d0 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_1410b60d0(unsigned v) {
        slot = (unsigned*)((char*)((char**)__readgsqword(0x58))[(*(int*)&g_tls_index)] + 0x768);
        old = *slot;
        *slot = v;
    }
    ~TagScope_1410b60d0() { *slot = old; }
};
}
struct MemoryManager;
namespace {
struct TagScope_1410b5e10 {
    int* slot;
    int old;
    // Sets the per-thread tag to 0x32 for the duration of construction, restores on exit.
    __forceinline TagScope_1410b5e10(int* s) : slot(s), old(*s) { *s = 0x32; }
    __forceinline ~TagScope_1410b5e10() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// 140cde250: MemoryManager::GetThreadScrapHeap
namespace {
struct TagScope_1410b61a0 {
    unsigned old;
    __forceinline TagScope_1410b61a0(unsigned tagId /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tagId;
    }
    __forceinline ~TagScope_1410b61a0() { core1_tlsAllocTag = old; }
};
}
extern "C" char vtbl_141864f78[];
extern "C" char vtbl_141a8a0c0[];

// sub_14109e5e0  name: bhkBallAndSocketConstraint::~bhkBallAndSocketConstraint  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkBallAndSocketConstraint, by order between named slots)
// sub_14109e5e0: calls sub_1410b5dd0(this); if (flags & 1) sub_1415a743c(this, 0x20); returns this.
bhkBallAndSocketConstraint* bhkBallAndSocketConstraint::DeletingDtor_14109e5e0(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14109e5e0);
    bhkBallAndSocketConstraint_dtor_b5dd0(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1410b5dd0  name: bhkBallAndSocketConstraint::~bhkBallAndSocketConstraint  // src: GUESS (confidence: high) (vtable set, base dtor call, tail-call free)
void** bhkBallAndSocketConstraint::DeletingDtor_1410b5dd0(long long unusedArg /* src: GUESS (low) */) {
    SKD_FN(1410b5dd0);
    try {
        (*(const bhkBallAndSocketConstraint_vtbl**)this) = (const bhkBallAndSocketConstraint_vtbl*)bhkBallAndSocketConstraint_vftable;
        this->bhkSerializable::Kill();
        --g_bhkBallAndSocketConstraint_count;
        return (void**)bhkConstraint_dtor_91830(this);
    } catch (...) {
        throw;
    }
}

// sub_1410b5ee0  name: bhkBallAndSocketConstraint::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410b5ee0: TLS-tagged alloc of bhkBallAndSocketConstraint, init, call sub_141091ca0, return object.
void** bhkBallAndSocketConstraint::CreateRefObject(void* context /* src: GUESS (low) */) {
    SKD_FN(1410b5ee0);
    int* tlsTag = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
    TagScope tagScope(tlsTag);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (obj) {
        bhkRefObject_ctor(obj);  // src: GUESS (low)
        obj[3] = 0;
        *(void* volatile*)obj = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *obj = bhkBallAndSocketConstraint_vftable;
        ++g_bhkBallAndSocketConstraint_count;
    } else {
        obj = 0;
    }
    SpinLock_Acquire();
    bhkConstraint_CopyMembers(this, obj, context);  // src: GUESS (low)
    SpinLock_Release();
    return obj;  // src: GUESS (low)
}

// sub_1410b5fe0  name: bhkBallAndSocketConstraint::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410b5fe0: cloned from sub_141092e30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410b5fe0: lazily allocates and caches an hkPrismaticConstraintCinfo at a1+0x18 under a TLS tag scope; returns the cached pointer.
bhkSerializable* bhkBallAndSocketConstraint::GetCinfo(bool* isNull /* src: GUESS (medium) */) {
    SKD_FN(1410b5fe0);
    TagGuard tagScope((int*)((*((char**)__readgsqword(0x58) + (unsigned)(*(int*)&g_tls_index))) + 0x768), 0x32);  // src: GUESS (low)
    u64 cachedSerializable = (u64)this->serializable;  // src: GUESS (medium)
    *isNull = cachedSerializable == 0;
    if (!cachedSerializable) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        Struct_1410b5fe0_block* block = (Struct_1410b5fe0_block*)heap->Allocate(0x28, 0x10);  // src: GUESS (low)
        block->unk08 = 0;
        block->unk10 = 1;
        block->unk18 = 0;
        block->unk20 = 0;
        block->vtbl = hkBallAndSocketConstraintCinfo_vftable;
        this->serializable = (bhkSerializable*)&block->unk08;
        if (this->referencedObject) {
            u64 blockSerializableAddr = (u64)&block->unk08;  // src: GUESS (low)
            char* cinfoBase = blockSerializableAddr ? (char*)(blockSerializableAddr - 8) : 0;  // src: GUESS (low)
            bhkConstraint_GetCinfo(this, cinfoBase);
        }
    }
    return this->serializable;
}

namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1410b60d0 {
    unsigned int previous;
    explicit AllocTagScope1410b60d0(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope1410b60d0() { core1_tlsAllocTag = previous; }
};
// the polymorphic block that starts 8 bytes before the stored pointer
struct ScrapElemTail1410b60d0 {
    char unk00;
};
struct ScrapVtbl1410b60d0 {
    virtual ~ScrapVtbl1410b60d0() throw(...);
};
struct ScrapElem1410b60d0 : ScrapVtbl1410b60d0, ScrapElemTail1410b60d0 {};
}

// sub_1410b60d0  name: bhkBallAndSocketConstraint::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410b60d0: TLS-tagged release of this->+0x18 heap object (vcall slot 0, then sub_140cdfc60), clears +0x18.
// body: MUDCRAB (leaves/ScopedScrapDtor.cpp)
void bhkBallAndSocketConstraint::KillCinfo(bool doRelease /* src: GUESS (medium) */) {
    SKD_FN(1410b60d0);
    AllocTagScope1410b60d0 tag(0x32);
    if (doRelease) {
        ScrapElemTail1410b60d0* serializable = (ScrapElemTail1410b60d0*)this->serializable;
        if (serializable) {
            ScrapElem1410b60d0* block = static_cast<ScrapElem1410b60d0*>(serializable);
            block->~ScrapElem1410b60d0();
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr)->Deallocate((unsigned long long)block);
            this->serializable = nullptr;
        }
    }
}

// sub_1410b5e10  name: bhkBallAndSocketConstraint::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes, constructs, TLS tag scope)
// Allocates and constructs a bhkBallAndSocketConstraint (0x20 bytes) under a TLS scope tag; returns it or null.
// static
bhkBallAndSocketConstraint* bhkBallAndSocketConstraint::Create_1410b5e10() {
    SKD_FN(1410b5e10);
    ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
    TagScope_1410b5e10 tagScope((int*)&tlsArray[g_tls_index]->memContext);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkConstraint* constraint = (bhkConstraint*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (constraint) {
        constraint->Construct();  // src: GUESS (low)
        ((void**)constraint)[3] = 0;
        // Slot 0 receives the vtable pointer; the second store is the derived class's vtable.
        *(void**)constraint = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *(void**)constraint = bhkBallAndSocketConstraint_vftable;
        ++g_bhkBallAndSocketConstraint_count;
    } else {
        constraint = 0;
    }
    return (bhkBallAndSocketConstraint*)constraint;  // src: GUESS (low)
}

#include "game_heap_new.h"
namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1410b61a0 {
    unsigned int previous;
    explicit AllocTagScope1410b61a0(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope1410b61a0() { core1_tlsAllocTag = previous; }
};
struct New1410b61a0 : GameHeapObject {
    char bytes[0x20];
    New1410b61a0() {
        bhkBallAndSocketConstraint* self = (bhkBallAndSocketConstraint*)this;
        self->Construct();
        self->serializable = 0;
        *(void**)self = vtbl_141864f78;
        ++bhkConstraint_iCount;
        *(void**)self = vtbl_141a8a0c0;
        ++g_bhkBallAndSocketConstraint_count;
    }
};
}

// sub_1410b61a0  name: bhkBallAndSocketConstraint::Create  // src: GUESS (confidence: high) (allocating create with ctor chain and alloc tag 0x32)
// sub_1410b61a0 -- allocating create for bhkBallAndSocketConstraint (0x20 bytes, alloc tag 0x32): MemoryManager allocate(0x20), then the
// inlined ctor chain: bhkRefObject base ctor sub_141082510, field +0x18 = 0, bhkConstraint vptr (vtbl_141864f78,
// instance counter DAT_143337a68++), then the bhkBallAndSocketConstraint vptr (vtbl_141a8a0c0, counter DAT_143338950++). Returns the object or null.
// static
// body: MUDCRAB (leaves/EhContextCreateDerived5.cpp)
bhkBallAndSocketConstraint* bhkBallAndSocketConstraint::Create_1410b61a0() {
    SKD_FN(1410b61a0);
    AllocTagScope1410b61a0 tag(0x32);
    return (bhkBallAndSocketConstraint*)(new New1410b61a0);
}
