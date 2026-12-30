// bhkWheelConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWheelConstraint.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/bhkSerializable.h"
#include "types/bhkConstraint.h"
#include "types/bhkWheelConstraint.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_1410bb9c0_prism: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bb9c0_prism {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1410bb9c0_prism) == 0x28, "Struct_1410bb9c0_prism layout");
}
extern "C" char DAT_141a8fcb8[];
extern "C" int DAT_143338a10;
extern "C" void* bhkConstraint_dtor_91830(bhkConstraint* self) throw(...);  // 141091830
extern "C" unsigned DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141864f78[];
extern "C" int DAT_143337a68;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkConstraint_CopyMembers(bhkSerializable* owner /* src: GUESS (low) */, bhkConstraint* refObj /* src: GUESS (low) */, void* group /* src: GUESS (low) */);  // 141091ca0
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        unsigned long long idx = g_tls_index;
        slot = (unsigned*)(*(char**)(__readgsqword(0x58) + idx * 8) + 0x768);
        old = *slot;
        *slot = 0x32;
    }
    ~TagScope() { *slot = old; }
};
}
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkConstraint_GetCinfo(bhkRefObject* self, char* p);  // 141092320
extern "C" char DAT_141a8fc88[];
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
struct TagScope_1410bbab0 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_1410bbab0(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    ~TagScope_1410bbab0() { *slot = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MemoryManager;
namespace {
struct TagScope_1410bb7f0 {
    int* slot;
    int old;
    TagScope_1410bb7f0(int* s) : slot(s), old(*s) { *s = 0x32; }
    ~TagScope_1410bb7f0() { *slot = old; }
};
}
// 140cde250
namespace {
struct TagScope_1410bbb70 {
    unsigned* slot;
    unsigned old;
    TagScope_1410bbb70(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1410bbb70() { *slot = old; }
};
}

// sub_1410bb7b0  name: bhkWheelConstraint::~bhkWheelConstraint  // src: GUESS (confidence: high) (sets the wheel constraint vtable, calls the base-class destructor chain, decrements a global counter)
// bhkWheelConstraint dtor: set vptr, base dtor, --DAT_143338a10, tail-call sub_141091830(this).
void* bhkWheelConstraint::Destruct() {
    SKD_FN(1410bb7b0);
    (*(void**)this) = bhkWheelConstraint_vftable;
    try {
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --g_bhkWheelConstraint_count;
    return bhkConstraint_dtor_91830(this);
}

// sub_1410bb8c0  name: bhkWheelConstraint::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410bb8c0: TLS tag-scoped allocation of bhkWheelConstraint, then sub_141091ca0 registration.
bhkSerializable* bhkWheelConstraint::CreateRefObject(void* group /* src: GUESS (low) */) {
    SKD_FN(1410bb8c0);
    TagScope tag;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkWheelConstraint* obj = (bhkWheelConstraint*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->Construct();
        obj->serializable = nullptr;
        (*(void**)obj) = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        (*(void**)obj) = bhkWheelConstraint_vftable;
        ++g_bhkWheelConstraint_count;
    } else {
        obj = nullptr;
    }
    SpinLock_Acquire();
    // register the new ref object with the constraint's entity (bhkConstraint::ResolveEntityLinks)
    bhkConstraint_CopyMembers(this, obj, group);
    SpinLock_Release();
    return obj;
}

// sub_1410bb9c0  name: bhkWheelConstraint::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410bb9c0: cloned from sub_141092e30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410bb9c0: lazily allocates and caches an hkPrismaticConstraintCinfo at a1+0x18 under a TLS tag scope; returns the cached pointer.
__int64 bhkWheelConstraint::GetOrCreateCinfo(bool* wasEmpty /* src: GUESS (medium) */) {
    SKD_FN(1410bb9c0);
    // scope a TLS tag value for the duration of the allocation
    TagGuard tagScope((int*)((*((char**)__readgsqword(0x58) + (unsigned)(*(int*)&g_tls_index))) + 0x768), 0x32);  // src: GUESS (low)
    u64 cached = (u64)this->serializable;  // src: GUESS (medium)
    *wasEmpty = cached == 0;
    if (!cached) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        Struct_1410bb9c0_prism* prism = (Struct_1410bb9c0_prism*)heap->Allocate(0x28, 0x10);  // src: GUESS (medium)
        prism->unk08 = 0;
        prism->unk10 = 1;
        prism->unk18 = 0;
        prism->unk20 = 0;
        prism->vtbl = hkWheelConstraintCinfo_vftable;
        this->serializable = (bhkSerializable*)&prism->unk08;
        if (this->referencedObject) {
            u64 cinfoRef = (u64)&prism->unk08;  // src: GUESS (low)
            char* cinfo = cinfoRef ? (char*)(cinfoRef - 8) : 0;  // src: GUESS (low)
            bhkConstraint_GetCinfo(this, cinfo);
        }
    }
    return (long long)this->serializable;
}

// sub_1410bbab0  name: bhkWheelConstraint::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410bbab0: cloned from sub_1410b8a30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410bbab0: TLS-tagged release of the object held at +0x18 (guarded by a2), then clear +0x18.
void bhkWheelConstraint::KillCinfo(bool releaseRef /* src: GUESS (medium) */) {
    SKD_FN(1410bbab0);
    TagScope_1410bbab0 tag(0x32);
    if (releaseRef) {
        bhkSerializable* ser = this->serializable;  // src: GUESS (low)
        if (ser) {
            char* obj = (char*)ser - 8;  // src: GUESS (low) base object behind the serializable
            ((PolymorphicObject*)obj)->DeletingDtor(0);
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap->Deallocate((u64)obj);
            this->serializable = nullptr;
        }
    }
}

namespace {
// the destructor of bhkWheelConstraint, inlined into the deleting destructor: vptr, Kill, count; the base destructor runs after it
struct DtorBase1410bbca0 {
    ~DtorBase1410bbca0() {
        bhkConstraint_dtor_91830((bhkConstraint*)this);
    }
};
struct DtorBody1410bbca0 : DtorBase1410bbca0 {
    ~DtorBody1410bbca0() {
        (*(void**)this) = bhkWheelConstraint_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkWheelConstraint_count;
    }
};
}

// sub_1410bbca0  name: bhkWheelConstraint::~bhkWheelConstraint  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkWheelConstraint, by order between named slots)
// body: MUDCRAB (unmapped/support/BhkWheelConstraint_10bbca0.cpp)
bhkWheelConstraint* bhkWheelConstraint::DeletingDtor(int deleteFlags /* src: GUESS (high) */) noexcept {
    SKD_FN(1410bbca0);
    ((DtorBody1410bbca0*)this)->~DtorBody1410bbca0();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1410bb7f0  name: bhkWheelConstraint::Create  // src: GUESS (confidence: medium) (allocates 0x20-byte object via MemoryManager, runs bhkRefObject ctor, sets vtable, returns object or)
// sub_1410bb7f0: allocate bhkWheelConstraint (0x20 bytes) under TLS tag 0x32 scope; returns object or null.
// static
bhkWheelConstraint* bhkWheelConstraint::Create_1410bb7f0() {
    SKD_FN(1410bb7f0);
    TagScope_1410bb7f0 tag((int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));  // src: GUESS (high) (scope guard for TLS tag)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkWheelConstraint* obj = (bhkWheelConstraint*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) (allocated object)
    if (obj) {
        obj->Construct();
        obj->serializable = nullptr;
        (*(void**)obj) = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        (*(void**)obj) = bhkWheelConstraint_vftable;
        ++g_bhkWheelConstraint_count;
    } else {
        obj = nullptr;
    }
    return obj;
}

// sub_1410bbb70  name: bhkWheelConstraint::Create  // src: GUESS (confidence: medium) (static factory in folder class; allocates 0x20 bytes via MemoryManager, runs bhkRefObject ctor, sets)
// sub_1410bbb70: TLS-tagged allocation and construction of bhkWheelConstraint (0x20 bytes); returns object or null.
// static
bhkWheelConstraint* bhkWheelConstraint::Create_1410bbb70() {
    SKD_FN(1410bbb70);
    // per-thread block; the tag slot at +0x768 is set for the duration of the allocation
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + (unsigned)(*(int*)&g_tls_index));  // src: GUESS (medium)
    TagScope_1410bbb70 tag((unsigned*)&tlsData->memContext, 0x32);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkConstraint* obj = (bhkConstraint*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        ((void**)obj)[3] = 0;  // +0x18: bhkWheelConstraint::serializable, cleared before vtable is set
        *(void**)obj = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *(void**)obj = bhkWheelConstraint_vftable;
        ++g_bhkWheelConstraint_count;
    } else {
        obj = nullptr;
    }
    return (bhkWheelConstraint*)obj;  // src: GUESS (low)
}
