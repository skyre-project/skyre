// bhkLimitedHingeConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkLimitedHingeConstraint.h
#include "types/hkConstraintCinfo.h"
#include "polymorphic_object.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpLimitedHingeConstraintData.h"
#include "types/MemoryManager.h"
#include "types/bhkLimitedHingeConstraint.h"
#include "types/bhkSerializable.h"
#include "types/bhkConstraint.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "types/ScrapHeap.h"
#include <windows.h>

namespace {
// Struct_14108faa0_cinfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108faa0_cinfo {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_14108faa0_cinfo) == 0x28, "Struct_14108faa0_cinfo layout");
}

// Opaque_14108f950_cbResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14108f950_cbResult;
extern "C" void bhkLimitedHingeConstraint_dtor_8f840(bhkLimitedHingeConstraint*);  // 14108f840
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141a82c38[];
extern "C" int DAT_143337a20;
extern "C" void* bhkConstraint_dtor_91830(bhkConstraint* self);  // 141091830
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143337a68;
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_bhkConstraint_vftable.h"
extern "C" char DAT_141864f78[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkConstraint_CopyMembers(bhkSerializable* self, void** obj, void* ctx);  // 141091ca0
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope() {
        p = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *p;
        *p = 0x32;
    }
    ~TagScope() { *p = old; }
};
}
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkConstraint_GetCinfo(bhkRefObject* self, void* p);  // 141092320
extern "C" char DAT_141a82c08[];
extern "C" __declspec(thread) int core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagRestore {
    int* slot;  // src: GUESS (medium) pointer to the TLS tag
    int old;  // src: GUESS (medium) saved tag value
    ~TagRestore() { *slot = old; }
};
}
namespace {
struct TagScope_14108fb90 {
    unsigned int* slot;  // src: GUESS (medium)
    unsigned int old;  // src: GUESS (medium)
    __forceinline TagScope_14108fb90() {
        unsigned int idx = g_tls_index;  // src: GUESS (medium)
        char* tls = *(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);  // src: GUESS (medium)
        slot = (unsigned int*)(tls + 0x768);
        old = *slot;
        *slot = 0x32;
    }
    __forceinline ~TagScope_14108fb90() {
        *slot = old;
    }
};
}
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_14108fc60 {
    unsigned old;
    __forceinline TagScope_14108fc60(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_14108fc60() { core1_tlsAllocTag = old; }
};
}
extern "C" char vtbl_141864f78[];
extern "C" char vtbl_141a82c38[];

// sub_141080d80  name: bhkLimitedHingeConstraint::~bhkLimitedHingeConstraint  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkLimitedHingeConstraint, by order between named slots)
// sub_141080d80: calls sub_14108f840; if (deleteFlags&1) calls sub_1415a743c(a1,0x20); returns a1.
bhkLimitedHingeConstraint* bhkLimitedHingeConstraint::DeletingDtor_141080d80(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141080d80);
    bhkLimitedHingeConstraint_dtor_8f840(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_14108f840  name: bhkLimitedHingeConstraint::~bhkLimitedHingeConstraint  // src: GUESS (confidence: medium) (sets hinge vftable, calls bhkSerializable base cleanup, decrements a counter, then tail-calls bhkCon)
// bhkLimitedHingeConstraint scalar dtor: set vftable, base dtor, --counter, tail-call free.
long long bhkLimitedHingeConstraint::DeletingDtor_14108f840(long long unusedArg /* src: GUESS (low) */) {
    SKD_FN(14108f840);
    try {
        // Install the hinge-constraint vftable before running the base destructor.
        (*(void**)this) = bhkLimitedHingeConstraint_vftable;
        // sub_141082b90 is bhkSerializable::Unk_30 (base cleanup).
        this->bhkSerializable::Kill();
        --g_WeaponObject_Constrain_count;
    } catch (...) {
        throw;
    }
    return (long long)bhkConstraint_dtor_91830(this);
}

// sub_14108f950  name: bhkLimitedHingeConstraint::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// Allocates a bhkLimitedHingeConstraint, calls sub_141091ca0 on it, then dispatches an optional vfunc-0x178 callback.
void* bhkLimitedHingeConstraint::CreateHavokConstraint(void* ctx /* src: GUESS (medium) */) {
    SKD_FN(14108f950);
    TagScope tag;
    bhkRefObject* mem;  // src: GUESS (medium) raw allocation result
    void** obj;  // src: GUESS (medium) constructed object, or null on failure
    void* target;  // src: GUESS (low) callback target
    void* allocPtr;  // src: GUESS (medium) slot whose address is passed to the vfunc
    Opaque_14108f950_cbResult* cbResult;  // src: GUESS (low) return of the vfunc-0x178 callback
    bhkSerializable* owner;  // src: GUESS (low) vtable of the referenced/serializable owner
    hkpConstraintInstance* refObj;  // src: GUESS (low) referencedObject
    void** serial;  // src: GUESS (low) serializable fallback

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    mem = (bhkRefObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);
    allocPtr = mem;
    if (mem) {
        mem->Construct();
        target = 0;
        obj = (void**)mem;
        ((Struct_bhkConstraint_vftable*)obj)->unk18 = 0;
        *obj = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *obj = bhkLimitedHingeConstraint_vftable;
        ++g_WeaponObject_Constrain_count;
    } else {
        target = 0;
        obj = 0;
    }
    SpinLock_Acquire();
    bhkConstraint_CopyMembers(this, obj, ctx);
    refObj = (hkpConstraintInstance*)this->referencedObject;
    if (refObj) {
        owner = (bhkSerializable*)refObj->data;
    } else {
        serial = (void**)this->serializable;
        if (!serial)
            goto LABEL_15;
        owner = (bhkSerializable*)*serial;
    }
    if (owner && ((hkpLimitedHingeConstraintData*)owner)->atoms.angMotor.motor) {
        // vtbl slot 0x2F (Unk_2F) takes the address of allocPtr and returns a callback object
        cbResult = (Opaque_14108f950_cbResult*)this->CreateCinfo((bool*)&allocPtr);
        if (cbResult)
            target = (char*)cbResult - 8;
        ((hkConstraintCinfo*)target)->CloneData(nullptr, (NiCloningProcess*)ctx);  // class: GUESS (confidence: medium) (read, not recorded)
    }
LABEL_15:
    SpinLock_Release();
    return obj;
}

// sub_14108faa0  name: bhkLimitedHingeConstraint::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_14108faa0: TLS-tagged lazy-create of hkLimitedHingeConstraintCinfo at this+0x18; returns it.
__int64 bhkLimitedHingeConstraint::GetOrCreateCinfo(bool* outIsNull /* src: GUESS (medium) */) {
    SKD_FN(14108faa0);
    TagRestore g;  // src: GUESS (medium) scope guard restoring the TLS tag
    g.slot = &core1_tlsAllocTag;
    g.old = *g.slot;
    *g.slot = 0x32;
    u64 existing = (u64)this->serializable;  // src: GUESS (medium) serializable pointer bits
    *outIsNull = (existing == 0);
    if (!existing) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) allocator heap
        u64* cinfo = heap->Allocate(0x28, 0x10);  // src: GUESS (medium) new Cinfo block
        ((Struct_14108faa0_cinfo*)cinfo)->unk08 = 0;
        ((Struct_14108faa0_cinfo*)cinfo)->unk10 = 1;
        ((Struct_14108faa0_cinfo*)cinfo)->unk18 = 0;
        ((Struct_14108faa0_cinfo*)cinfo)->unk20 = 0;
        *(char**)cinfo = hkLimitedHingeConstraintCinfo_vftable;
        *(char**)&this->serializable = (char*)&((Struct_14108faa0_cinfo*)cinfo)->unk08;
        if (this->referencedObject) {
            char* cinfoSub = (char*)&((Struct_14108faa0_cinfo*)cinfo)->unk08;  // src: GUESS (low) interior pointer
            char* cinfoBase = cinfoSub - 8;  // src: GUESS (low) back to object start
            if (!cinfoSub)
                cinfoBase = 0;
            bhkConstraint_GetCinfo(this, cinfoBase);
        }
    }
    return (u64)this->serializable;
}

// sub_14108fb90  name: bhkLimitedHingeConstraint::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_14108fb90: TLS-tagged scope; if flag, virtual-release self->+0x18 object, once-init, heap-free it, clear slot.
void bhkLimitedHingeConstraint::ReleaseSerializableData(char flag /* src: GUESS (medium) */) {
    SKD_FN(14108fb90);
    TagScope_14108fb90 scope;  // src: GUESS (medium)
    if (flag) {
        char* serializableObj = (char*)this->serializable;  // src: GUESS (medium)
        if (serializableObj) {
            // the object's vtable-carrying header sits 8 bytes before the stored pointer
            char* block = serializableObj - 8;  // src: GUESS (medium)
            ((PolymorphicObject*)block)->DeletingDtor(0);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap->Deallocate((unsigned long long)block);
            this->serializable = nullptr;
        }
    }
}

// sub_14108fc60  name: bhkLimitedHingeConstraint::Create  // src: GUESS (confidence: medium) (allocating create, vtable setup in ctor chain)
// sub_14108fc60 -- allocating create for bhkLimitedHingeConstraint (0x20 bytes, alloc tag 0x32): MemoryManager allocate(0x20), then the
// inlined ctor chain: bhkRefObject base ctor sub_141082510, field +0x18 = 0, bhkConstraint vptr (vtbl_141864f78,
// instance counter DAT_143337a68++), then the bhkLimitedHingeConstraint vptr (vtbl_141a82c38, counter DAT_143337a20++). Returns the object or null.
// static
bhkLimitedHingeConstraint* bhkLimitedHingeConstraint::Create_14108fc60() {
    SKD_FN(14108fc60);
    TagScope_14108fc60 tag(0x32);  // src: GUESS (medium) allocation tag scope, restores previous tag on exit
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkLimitedHingeConstraint* obj = (bhkLimitedHingeConstraint*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) newly allocated object
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        obj->serializable = 0;
        *(void* volatile*)obj = vtbl_141864f78;
        ++bhkConstraint_iCount;
        *(void* volatile*)obj = vtbl_141a82c38;
        ++g_WeaponObject_Constrain_count;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}
