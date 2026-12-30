// bhkBallSocketConstraintChain: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkBallSocketConstraintChain.h
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "types/bhkConstraintChain.h"
#include "types/bhkBallSocketConstraintChain.h"
#include "types/bhkRefObject.h"
#include "types/bhkSerializable.h"
#include <intrin.h>
#include "types/ScrapHeap.h"
#include <xmmintrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/bhkConstraint.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410b6990_ci: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b6990_ci {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    unsigned char pivots[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int pivotCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1410b6990_ci) == 0x40, "Struct_1410b6990_ci layout");
}

namespace {
// Struct_1410b6990_constraint: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b6990_constraint {
    unsigned char _pad_0[0x18];
    char* constraintData;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b6990_constraint) == 0x20, "Struct_1410b6990_constraint layout");
}

namespace {
// Struct_1410b6990_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b6990_arr {
    unsigned char _pad_0[0x8];
    int want;                          // 08  src: GUESS (low)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b6990_arr) == 0x10, "Struct_1410b6990_arr layout");
}

namespace {
// Struct_1410b6990_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b6990_data {
    unsigned char _pad_0[0x30];
    void* pivots;                        // 30  src: GUESS (medium)
    int pivotCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1410b6990_data) == 0x40, "Struct_1410b6990_data layout");
}

namespace {
// Struct_1410b6990_blk: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b6990_blk {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char cinfo[0x8];           // 08  src: GUESS (medium)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    int unk30;                          // 30
    unsigned int unk34;                 // 34
    void* pivots;                        // 38  src: GUESS (medium)
    int pivotCount;                          // 40  src: GUESS (medium)
    unsigned int pivotCapacity;                 // 44  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b6990_blk) == 0x48, "Struct_1410b6990_blk layout");
}
extern "C" void bhkSerializable_Kill(void** self);  // 141082b90
extern "C" char DAT_141a8e688[];
extern "C" int DAT_143338968;
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" int DAT_143337a68;
extern "C" int DAT_14333acc8;
extern "C" char DAT_141864f78[];
extern "C" char DAT_141a8e490[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bhkRefObject* bhkRefObject_ctor(void** self);  // 141082510
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void sub_1410ed080(bhkSerializable* self, void* obj, void* a);
namespace {
struct TagScope {
    int* slot;
    int old;
    __forceinline TagScope(int* s) : slot(s), old(*s) { *s = 0x32; }
    __forceinline ~TagScope() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_1420bce08[];
extern "C" char vtbl_141a8e658[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void sub_1410ed6c0(bhkRefObject* self, void* block /* src: GUESS (medium) new cinfo record */);
extern "C" void hkArrayUtil_reserve(void*** alloc, void* d, int count, int elemSize);  // 140aa36f0
namespace {
struct TagScope_1410b6990 {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope_1410b6990(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1410b6990() {
        *slot = old;
    }
};
}
typedef unsigned long long u64;
namespace {
struct TagScope_1410b6b70 {
    int* slot;
    int old;
    TagScope_1410b6b70(int* s) : slot(s), old(*s) { *s = 0x32; }
    ~TagScope_1410b6b70() { *slot = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MemoryManager;

// sub_1410b6760  name: bhkBallSocketConstraintChain::~bhkBallSocketConstraintChain  // src: GUESS (confidence: high) (scalar deleting dtor: vtable set, base dtor, counter decrement, free)
// bhkBallSocketConstraintChain scalar deleting dtor: vtable set, base dtor (a2 passed through), --counter, tail-call free helper.
void** bhkBallSocketConstraintChain::Destruct(__int64 freeFlags /* src: GUESS (low) */) {
    SKD_FN(1410b6760);
    try {
        // install this class's vtable before running the base teardown
        (*(void**)this) = bhkBallSocketConstraintChain_vftable;
        ((void (*)(void**, __int64))bhkSerializable_Kill)((void**)this, freeFlags);
        --g_bhkBallSocketConstraintChain_count;
    } catch (...) {
        throw;
    }
    return this->bhkConstraintChain::Destruct();
}

// sub_1410b6880  name: bhkBallSocketConstraintChain::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
void** bhkBallSocketConstraintChain::CreateChainData(void* owner /* src: GUESS (low) */) {
    SKD_FN(1410b6880);
    ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsArray[g_tls_index]->memContext;  // src: GUESS (medium)
    TagScope tagScope(tagSlot);  // src: GUESS (medium) RAII tag set for the scope
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (obj) {
        bhkRefObject_ctor(obj);
        obj[3] = 0;
        *obj = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *obj = bhkConstraintChain_vftable;
        ++g_bhkConstraint_Create_count;
        *obj = bhkBallSocketConstraintChain_vftable;
        ++g_bhkBallSocketConstraintChain_count;
    } else {
        obj = 0;
    }
    SpinLock_Acquire();
    // Owner init runs on the this as a bhkSerializable, with the new object as the payload.
    sub_1410ed080(this, obj, owner);
    SpinLock_Release();
    return obj;
}

// sub_1410b6990  name: bhkBallSocketConstraintChain::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// *created = (this->cinfo(+0x18) == null). When null: allocates 0x48 bytes (align 0x10) from the thread scrap heap
// (no null check, as retail), initialises it, stores block + 8 at +0x18; with a live constraint (+0x10) calls
// sub_1410ed6c0(this, block) and copies the chain data's 0x20-byte pivot pairs ([[+0x10]+0x18]: array +0x30,
// count +0x38) into the record's hkArray of 0x10-byte elements at block + 0x38. Alloc tag 0x32.
// NOTE: vtbl_141a8e658 has no initdata label yet (regenerate initdata).
bhkSerializable* bhkBallSocketConstraintChain::GetOrCreateCinfo(bool* created /* src: GUESS (high) */) {
    SKD_FN(1410b6990);
    TagScope_1410b6990 tag(0x32);  // src: GUESS (medium) RAII alloc-tag scope
    bhkSerializable* cur = this->serializable;  // src: GUESS (high) existing cinfo at +0x18
    *created = cur == 0;
    if (!cur) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) scrap heap of the thread
        Struct_1410b6990_blk* blk = (Struct_1410b6990_blk*)heap->Allocate(0x48, 0x10);  // src: GUESS (medium) new record block
        Struct_1410b6990_ci* ci = (Struct_1410b6990_ci*)&blk->cinfo;  // src: GUESS (medium) cinfo pointer stored at +0x18
        int i = 0;  // src: GUESS (high) pivot copy index
        ci->unk00 = 0;
        blk->unk10 = 1;
        blk->unk18 = 0;
        blk->unk20 = 0;
        blk->unk28 = 0;
        blk->unk30 = 0;
        blk->unk34 = 0x80000000u;
        blk->vtbl = vtbl_141a8e658;
        blk->pivots = 0;
        blk->pivotCount = 0;
        blk->pivotCapacity = 0x80000000u;
        *(char**)&this->serializable = (char*)ci;
        if (this->referencedObject != nullptr) {
            sub_1410ed6c0(this, ci ? (char*)ci - 8 : (char*)0);
            Struct_1410b6990_constraint* constraint = (Struct_1410b6990_constraint*)this->referencedObject;  // src: GUESS (high) live constraint at +0x10
            int* sizeField = ci ? (int*)&ci->pivotCount : (int*)0x40;  // src: GUESS (medium) pivot array count
            *sizeField = 0;
            Struct_1410b6990_data* data = (Struct_1410b6990_data*)constraint->constraintData;  // src: GUESS (medium) chain data
            int n = data->pivotCount;  // src: GUESS (medium) pivot count
            int want = n + n;  // src: GUESS (low) required capacity
            Struct_1410b6990_arr* arr = (Struct_1410b6990_arr*)(ci ? (char*)&ci->pivots : (char*)0x38);  // src: GUESS (medium) hkArray {data +0, size +8, capacityAndFlags +0xc}
            int cap = arr->capacityAndFlags & 0x3fffffff;  // src: GUESS (medium) current capacity
            if (cap < want) {
                int r = n;  // src: GUESS (low) new capacity
                if (want < cap + cap)
                    r = cap;
                r += r;
                hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, arr, r, 0x10);
            }
            arr->want = want;
            if (data->pivotCount > 0) {
                s64 off = 0;  // src: GUESS (medium) byte offset of the copy
                do {
                    _mm_storeu_ps((float*)(*(char**)arr + off), _mm_loadu_ps((float*)((char*)data->pivots + off)));
                    _mm_storeu_ps((float*)(*(char**)arr + off + 0x10),
                                  _mm_loadu_ps((float*)((char*)data->pivots + off + 0x10)));
                    ++i;
                    off += 0x20;
                } while (i < data->pivotCount);
            }
        }
    }
    return this->serializable;
}

namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1410b6b70 {
    unsigned int previous;
    AllocTagScope1410b6b70(unsigned int tag) { previous = core1_tlsAllocTag; core1_tlsAllocTag = tag; }
    ~AllocTagScope1410b6b70() { core1_tlsAllocTag = previous; }
};
// the object that starts 8 bytes before the serializable: only its virtual destructor is used
struct ScrapObject1410b6b70 {
    virtual ~ScrapObject1410b6b70();
};
}

// sub_1410b6b70  name: bhkBallSocketConstraintChain::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410b6b70: TLS-tagged scope; if flag and a1+0x18 set, virtual-release it, lazy-init mm, call heap free, clear a1+0x18.
// body: MUDCRAB (leaves/ScopedScrapDtor.cpp)
void bhkBallSocketConstraintChain::ReleaseSerializable(char releaseFlag /* src: GUESS (medium) */) {
    SKD_FN(1410b6b70);
    AllocTagScope1410b6b70 tag(0x32);
    if (releaseFlag && this->serializable) {
        ScrapObject1410b6b70* object = (ScrapObject1410b6b70*)((char*)this->serializable - 8);
        object->~ScrapObject1410b6b70();
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Deallocate((unsigned long long)object);
        this->serializable = 0;
    }
}

namespace {
// the destructor of the class and its base, inlined into the deleting destructor
struct DtorBase1410b6ed0 {
    ~DtorBase1410b6ed0() {
        ((bhkConstraintChain*)this)->bhkConstraintChain::Destruct();
    }
};
struct DtorBody1410b6ed0 : DtorBase1410b6ed0 {
    ~DtorBody1410b6ed0() {
        *(void**)this = bhkBallSocketConstraintChain_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkBallSocketConstraintChain_count;
    }
};
}

// sub_1410b6ed0  name: bhkBallSocketConstraintChain::~bhkBallSocketConstraintChain  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkBallSocketConstraintChain, by order between named slots)
// sub_1410b6ed0: bhkBallSocketConstraintChain scalar deleting dtor (vtable set, base dtor, optional free of 0x20 bytes)
// body: MUDCRAB (unmapped/support/BhkBallSocketConstraintChain_10b6ed0.cpp)
bhkBallSocketConstraintChain* bhkBallSocketConstraintChain::DeletingDtor(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1410b6ed0);
    ((DtorBody1410b6ed0*)this)->~DtorBody1410b6ed0();
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1410b6d10 {
    unsigned int previous;
    AllocTagScope1410b6d10(unsigned int tag) { previous = core1_tlsAllocTag; core1_tlsAllocTag = tag; }
    ~AllocTagScope1410b6d10() { core1_tlsAllocTag = previous; }
};
// the new-expression of the function: memory from the MemoryManager singleton, then the constructor
struct NewObject1410b6d10 {
    unsigned char unk00[0x20];
    static void* operator new(unsigned long long size) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager*, unsigned long long, unsigned int, bool))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void* p, unsigned long long size) { operator_delete_sized(p, (unsigned int)size); }
    NewObject1410b6d10() {
        ((bhkConstraint*)this)->Construct();
        ((void**)this)[3] = 0;
        *(void**)this = bhkConstraint_vftable;
        ++bhkConstraint_iCount;
        *(void**)this = bhkConstraintChain_vftable;
        ++g_bhkConstraint_Create_count;
        *(void**)this = bhkBallSocketConstraintChain_vftable;
        ++g_bhkBallSocketConstraintChain_count;
    }
};
}

// sub_1410b6d10  name: bhkBallSocketConstraintChain::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes via MemoryManager, runs bhkRefObject ctor, then sets three vtables and returns )
// sub_1410b6d10: save TLS tag word (+0x768), set 0x32, alloc+init bhkBallSocketConstraintChain (0x20 bytes), restore tag.
// static
// body: MUDCRAB (leaves/EhContextCreateDerived5.cpp)
bhkBallSocketConstraintChain* bhkBallSocketConstraintChain::Create_1410b6d10() {
    SKD_FN(1410b6d10);
    AllocTagScope1410b6d10 tag(0x32);
    return (bhkBallSocketConstraintChain*)new NewObject1410b6d10;
}
