// IAnimationGraphManagerHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAnimationGraphManagerHolder.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with IAnimationGraphManagerHolder.cpp.
#include "types/IAnimationGraphManagerHolder.h"
#include "slot_call.h"
#include "polymorphic_object.h"
#include "types/BSAnimationGraphManager.h"
#include <intrin.h>
#include "mem_tag_list_push_front.h"
#include "ref_release.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405537e0_entries_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405537e0_entries_el {
    unsigned char unk00[0x118];  // 00
};
}
namespace {
// Struct_1405537e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405537e0_entry {
    unsigned char _pad_0[0x108];
    void* name;  // 108  src: GUESS (low)
};
static_assert(sizeof(Struct_1405537e0_entry) == 0x110, "Struct_1405537e0_entry layout");
}
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970: BSTArrayBase ctor
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0: BSTArrayBase dtor
extern "C" void BSTArrayBase_InitialReserve(void*, void*, unsigned, unsigned);  // 140ce09f0: reserve
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0: scrap allocator free
extern "C" bool BShkbAnimationGraph_InitImpl(void*, const char*, bool);  // 140bcd240
extern "C" void sub_140bc0b20(void*, void*);
extern "C" void IAnimationGraphManagerHolder_SetAnimationGraphManager(void*, void*);  // 140554060
extern "C" void BSAnimationGraphManager_Activate(void*);  // 140bc0480
extern "C" extern char DAT_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::vftable
extern "C" extern char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable
extern "C" extern char DAT_141b58020[];  // ""
namespace {
struct Obj {
    void** vtbl;
    volatile long rc;
};
__forceinline void release(Obj* o) {
    if (o && _InterlockedExchangeAdd(&o->rc, -1) == 1) ((PolymorphicObject*)o)->DeletingDtor(1);
}
struct Ptr {
    Obj* p;
    __forceinline ~Ptr() { release(p); }
};
struct Functor {
    void* vtbl;
    void* arr;
    __forceinline Functor(void* a) : vtbl(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), arr(a) {}
    __forceinline ~Functor() { vtbl = BSTArrayBase_IAllocatorFunctor_vftable; }
};
struct ArrBase {
    unsigned size;
    __forceinline ArrBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrBase() { BSTArrayBase_dtor_e0ca0(this); }
};
struct ScrapAlloc {
    void* a;
    Obj** data;
    unsigned cap;
};
struct ScrapArr {
    ScrapAlloc al = {nullptr, nullptr, 0};
    ArrBase base;
    __forceinline void reserve(unsigned n) {
        Functor f(this);
        BSTArrayBase_InitialReserve(&base, &f, n, 8);
    }
    __forceinline ~ScrapArr() {
        if (al.data) {
            if (unsigned long long n = base.size) {
                Obj** p = al.data;
                do {
                    release(*p);
                    ++p;
                } while (--n);
            }
            BSScrapArrayAllocator_Deallocate(this);
            base.size = 0;
        }
    }
};
struct Loader {
    void** vtbl;
};
template <class R, class... A>
__forceinline R vcall(Loader* l, int slot, A... a) { return ((R(*)(Loader*, A...))l->vtbl[slot])(l, a...); }
struct Source {
    char pad0[8];
    char* entries;  // +0x08, 0x118 each
    char pad10[8];
    unsigned count;  // +0x18
};
}

// sub_1405537e0  name: IAnimationGraphManagerHolder::CreateAnimationGraphManager  // src: LE_MAP (?CreateAnimationGraphManager@IAnimationGraphManagerHolder@@IAE_NABV?$BSScrapArray@V?$BSStringT@D$0BAE@VFixedLengthMemoryManagementPol@@@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405537e0 -- build a resource group from a list of named entries (0x118-byte
// records, name at +0x108): for each entry the loader creates an object (vfunc 5),
// initialises it with the entry name (sub_140bcd240), finalises it (vfuncs 7/8) and
// collects it, or reports the failure (vfunc 9). When anything was collected, wrap the
// objects in a 0xb8-byte group (sub_140bc00b0), attach the loader's extra objects
// (vfunc 10 -> sub_140bc0b20), publish it (vfunc 11, sub_140554060) and activate it.
bool IAnimationGraphManagerHolder::CreateAnimationGraphManager_1405537e0(void* src__p) {
    SKD_FN(1405537e0);
    Source* src /* src: GUESS (medium) */ = (Source*)src__p;
    AutoMemContext tag(MC_HAVOK_BEHAVIOR);  // src: GUESS (low) -- allocation tag, value only
    bool ok = false;  // src: GUESS (medium) -- set when a group was published
    ScrapArr items;  // src: GUESS (medium) -- collected objects
    items.reserve(src->count);
    for (unsigned i = 0; i < src->count; ++i) {
        Ptr obj;  // src: GUESS (medium) -- current loader object
        obj.p = nullptr;
        Struct_1405537e0_entry* entry = (Struct_1405537e0_entry*)&((Struct_1405537e0_entries_el*)src->entries)[(unsigned long long)i];  // src: GUESS (high)
        if (CallSlot<bool>(&IAnimationGraphManagerHolder_vtbl::ConstructAnimationGraph, ((Loader*)this), &obj)) {  // class: GUESS (confidence: medium) (read, not recorded)
            const char* name = (const char*)entry->name;  // src: GUESS (medium) -- entry name
            const char* entryName = str_Empty_19;  // src: GUESS (medium) -- "" fallback
            if (name) entryName = name;
            if (BShkbAnimationGraph_InitImpl(obj.p, entryName, CallSlot<bool>(&IAnimationGraphManagerHolder_vtbl::LoadGraphAnimationsOnInit, ((Loader*)this)))) {  // class: GUESS (confidence: medium) (read, not recorded)
                CallSlot<void>(&IAnimationGraphManagerHolder_vtbl::InitializeAnimationGraphVariables, ((Loader*)this), &obj);  // class: GUESS (confidence: medium) (read, not recorded)
                CallSlot<void>(&IAnimationGraphManagerHolder_vtbl::SetupAnimEventSinks, ((Loader*)this), &obj);  // class: GUESS (confidence: medium) (read, not recorded)
                unsigned k;  // src: GUESS (low) -- collected slot index
                {
                    Functor f(&items);
                    k = BSTArrayBase_AddUninitialized(&items.base, &f, items.al.cap, 8);
                }
                if (k != 0xffffffff) {
                    items.al.data[k] = obj.p;
                    if (obj.p) _InterlockedIncrement(&obj.p->rc);
                }
                continue;
            }
        }
        CallSlot<void>(&IAnimationGraphManagerHolder_vtbl::DoFailedToLoadGraph, ((Loader*)this));  // class: GUESS (confidence: medium) (read, not recorded)
    }
    if (items.base.size > 0) {
        BSAnimationGraphManager* mem = (BSAnimationGraphManager*)mmAlloc(0xb8);  // src: GUESS (medium) -- raw group storage
        Ptr group;  // src: GUESS (medium) -- published resource group
        group.p = mem ? (Obj*)mem->Construct_140bc00b0(&items, CallSlot<int>(&IAnimationGraphManagerHolder_vtbl::GetGraphVariableCacheSize, ((Loader*)this))) : nullptr;  // class: GUESS (confidence: medium) (read, not recorded)
        if (group.p) _InterlockedIncrement(&group.p->rc);
        ScrapArr extra;  // src: GUESS (medium) -- loader's extra objects
        extra.reserve(0x40);
        if (CallSlot<bool>(&IAnimationGraphManagerHolder_vtbl::CreateAnimationChannels, ((Loader*)this), &extra) && group.p) sub_140bc0b20(group.p, &extra);  // class: GUESS (confidence: medium) (read, not recorded)
        CallSlot<void>(&IAnimationGraphManagerHolder_vtbl::PostCreateAnimationGraphManager, ((Loader*)this), &group);  // class: GUESS (confidence: medium) (read, not recorded)
        IAnimationGraphManagerHolder_SetAnimationGraphManager(((Loader*)this), &group);
        BSAnimationGraphManager_Activate(group.p);
        ok = true;
    }
    return ok;
}
