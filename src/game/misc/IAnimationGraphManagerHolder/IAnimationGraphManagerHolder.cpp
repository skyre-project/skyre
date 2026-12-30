// IAnimationGraphManagerHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAnimationGraphManagerHolder.h
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include "types/IAnimationStreamWrite.h"
#include "types/IAnimationStreamRead.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/AnimationUpdateData.h"
#include "types/BSAnimationGraphManager.h"
#include "types/IAnimationGraphManagerHolder.h"
#include <intrin.h>
#include "field_vcall_ref_extra_handle.h"
#include <windows.h>
#include "types/BShkbAnimationGraph.h"
#include <stdint.h>
#include <stddef.h>
#include "types/NiNode.h"
#include "types/SimpleAnimationGraphManagerHolder.h"
#include "skd_ints.h"
#include "types/Struct_140bca010.h"
#include "global_names.h"  // global names
#include "slot_call.h"

namespace {
// Struct_140547c60_Rel0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140547c60_Rel0_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_140547c60_Rel0_p) == 0x10, "Struct_140547c60_Rel0_p layout");
}

namespace {
// Struct_140553430_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140553430_refHolder {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140553430_refHolder) == 0x10, "Struct_140553430_refHolder layout");
}

namespace {
// Struct_1405554f0_tableRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405554f0_tableRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405554f0_tableRef) == 0x10, "Struct_1405554f0_tableRef layout");
}

namespace {
// Struct_1405554f0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405554f0_table {
    unsigned char _pad_0[0x40];
    int graphCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    char* entries;                        // 48  src: GUESS (low)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4C];
    unsigned char updateLock[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSAnimationGraphManager)
};
static_assert(sizeof(Struct_1405554f0_table) == 0xA8, "Struct_1405554f0_table layout");
}

// Opaque_140553430_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140553430_arg3;

// Opaque_140553430_arrayBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140553430_arrayBase;

// Opaque_140554220_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140554220_ref;

// Opaque_1405543f0_childArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405543f0_childArray;

// Opaque_140554520_items: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140554520_items;

// Opaque_140554650_items: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140554650_items;

namespace {
// Struct_140554520_lockGuard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140554520_lockGuard {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140554520_lockGuard) == 0x8, "Struct_140554520_lockGuard layout");
}

namespace {
// Struct_140555ac0_lockNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140555ac0_lockNode {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140555ac0_lockNode) == 0x8, "Struct_140555ac0_lockNode layout");
}

namespace {
// Struct_140553430_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140553430_holder {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    int graphCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* graphs;                        // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4C];
    unsigned long updateLock;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0xC];
    unsigned int index;  // B0  src: GUESS (low)
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_140553430_holder) == 0xB8, "Struct_140553430_holder layout");
}

namespace {
// Struct_1405543f0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405543f0_obj {
    void* unk00;                        // 00
    long refCount;                         // 08  src: GUESS (medium)
    unsigned char _pad_C[0x34];
    int graphCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* graphs;                        // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4C];
    unsigned long updateLock;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0xC];
    unsigned int childIndex;  // B0  src: GUESS (low)
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_1405543f0_obj) == 0xB8, "Struct_1405543f0_obj layout");
}

namespace {
// Struct_140554520_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140554520_container {
    unsigned char _pad_0[0x40];
    int graphCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* graphs;                        // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4C];
    unsigned long lock;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0xC];
    unsigned int index;  // B0  src: GUESS (low)
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_140554520_container) == 0xB8, "Struct_140554520_container layout");
}
extern "C" void sub_140549d10(void*, void*);
namespace {
struct H {
    char* p;  // src: GUESS (medium) refcounted object pointer
    __forceinline ~H() {
        // drop the reference; the last holder frees the object through vtbl slot 0
        if (p && _InterlockedExchangeAdd((long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
namespace {
struct Rel0 {
    void* p;
    Rel0() : p(0) {}
    ~Rel0() {
        if (p) {
            long old = _InterlockedExchangeAdd((long*)((Struct_140547c60_Rel0_p*)p)->unk08, -1);
            if (old == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" void BSAnimationGraphManager_Save(void* a, void* b, unsigned char c);  // 140bc1100
namespace {
struct RefHold {
    char* p;
    __forceinline ~RefHold() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" void BSAnimationGraphManager_ctor_bffd0(void*);  // 140bbffd0
extern "C" void BSAnimationGraphManager_dtor_c0280(void*);  // 140bc0280
extern "C" void BSAnimationGraphManager_Load(void*, void*);  // 140bc1230
namespace {
struct Tmp {
    char b[0xc0];  // src: GUESS (low) (raw storage for a constructed object)
    Tmp() { BSAnimationGraphManager_ctor_bffd0(b); }
    ~Tmp() { BSAnimationGraphManager_dtor_c0280(b); }
};
struct RefP {
    char** p;  // src: GUESS (medium) (refcounted helper pointer)
    ~RefP() {
        if (p) {
            // Drop our reference; the last release destroys the helper through its vtable.
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)p)->_refCount, -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" unsigned int DAT_14369a278;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" unsigned char BShkbAnimationGraph_GetVariableImpl_d35a0(BShkbAnimationGraph* obj, void* a2, void* out);  // 140bd35a0
namespace {
struct LockGuard {
    void** p;  // src: GUESS (low)
    long long st;  // src: GUESS (low)
    ~LockGuard() {
        char* v = (char*)p;  // src: GUESS (medium)
        if (v) {
            _mm_lfence();
            if (*(unsigned*)v == GetCurrentThreadId()) {
                if (*(int*)(v + 4) == 1) {
                    *(int*)v = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(v + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(v + 4));
                }
            }
        }
    }
};
}
extern "C" bool BSAnimationGraphManager_SetGraphVariableFloat(IAnimationGraphManagerHolder*, void*, float*);  // 140555650
struct ScrapArray {
    unsigned long long lo;
    unsigned long long hi;
    int n;
};
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned char BSAnimationGraphManager_SetTargets(void* a, ScrapArray* b);  // 140bc0560
extern "C" void BSAnimationGraphManager_Update(void* a, void* b);  // 140bc0680
namespace {
struct Obj {
    void** vt;
    volatile long rc;
};
struct RefGuard_140553fc0 {
    Obj* p;
    ~RefGuard_140553fc0() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);  // retail: edx = 1 (the xadd result), the deleting flag
    }
};
}
extern "C" unsigned int BSAnimationGraphManager_ProcessGraphEvent(void* obj, void* arg);  // 140bc0c90
namespace {
struct RefGuard_140554220 {
    void* p;
    ~RefGuard_140554220() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" bool BShkbAnimationGraph_GetGraphVariableBool(BShkbAnimationGraph* node, void* a2, void* a3);  // 140bd3350
namespace {
struct ScopeGuard {
    void* slot;  // src: GUESS (medium) (BSAutoLock storage written by sub_140199fa0)
    __forceinline ScopeGuard(volatile unsigned long* lk /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&slot, lk); }
    __forceinline ~ScopeGuard() {
        clib::BSSpinLock* v = (clib::BSSpinLock*)slot;  // src: GUESS (medium)
        if (v) {
            _mm_lfence();
            if (*(volatile int*)v == (int)GetCurrentThreadId()) {
                if (*(volatile int*)&v->lockCount == 1) {
                    *(volatile int*)v = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&v->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&v->lockCount);
                }
            }
        }
    }
};
}
namespace {
struct RefHold_140554520 {
    void* ref;  // src: GUESS (medium)
    ~RefHold_140554520() {
        if (ref && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, 0xFFFFFFFF) == 1)
            ((PolymorphicObject*)ref)->DeletingDtor(1);
    }
};
}
extern "C" bool BShkbAnimationGraph_GetGraphVariableFloat(BShkbAnimationGraph* self, long long* key, int* out);  // 140bd3420
namespace {
struct RefHold_140554650 {
    void* p;
    ~RefHold_140554650() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), 0xFFFFFFFF) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
struct BSStringPool__Entry;
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
// Copies a BSFixedString for the call and releases it on scope exit.
struct Ref16 {
    void** p;
    Ref16(void** d, void* const* s) : p(d) { BSFixedString_ctor_b1040(d, s); }
    ~Ref16() { BSFixedString_Release((clib::BSFixedString*)p); }
};
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418eb210[];
namespace {
// Struct_140553620_ScrapArray_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140553620_ScrapArray_p {
    unsigned char _pad_0[0x118];
    unsigned char unk118[0x8];  // 118
};
static_assert(sizeof(Struct_140553620_ScrapArray_p) == 0x120, "Struct_140553620_ScrapArray_p layout");
}

namespace {
// Struct_140553620_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140553620_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x110];
};
static_assert(sizeof(Struct_140553620_data_el) == 0x118, "Struct_140553620_data_el layout");
}
typedef uint32_t u32;
namespace {
struct Loader {};
struct Source;
struct IAllocatorFunctor;
struct ScrapArray_140553620;
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char DAT_141b58020[];
extern "C" bool BSString_Assign_9ebc0(void* self, const char* src, unsigned int want);  // 14019ebc0
extern "C" bool IAnimationGraphManagerHolder_CreateAnimationGraphManager_537e0(void* self, void* src);  // 1405537e0
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
// 140ce11f0
namespace {

struct TagScope_140553620 {
    unsigned old;
    __forceinline TagScope_140553620(unsigned tag /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140553620() {
        core1_tlsAllocTag = old;
    }
};

struct Item {
    char buf[0x108];
    const char* ptr;
    int32_t val;
    int32_t pad;

    __forceinline Item(const char* s /* src: GUESS (medium) */) : ptr(nullptr), val(0) {
        BSString_Assign_9ebc0(buf, s, 0);
    }
    __forceinline ~Item() {
        ptr = nullptr;
    }
};

struct IAllocatorFunctor {
    void* vtbl;
};

struct ScrapAllocFunctor : IAllocatorFunctor {
    void* allocator;
    __forceinline ScrapAllocFunctor(void* a) {
        vtbl = vtbl_1417efb40;
        allocator = a;
    }
    __forceinline ~ScrapAllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct ScrapArray_140553620 {
    void* unk0;
    Item* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;

    __forceinline ScrapArray_140553620() : unk0(nullptr), data(nullptr), cap(0) {
        ((char* (*)(void* a))BSTArrayBase_ctor)(&size);
    }
    __forceinline void reserve_one() {
        ScrapAllocFunctor fn(this);  // src: GUESS (medium)
        BSTArrayBase_InitialReserve(&size, &fn.vtbl, 1, 0x118);
    }
    __forceinline void push_back(const Item& it /* src: GUESS (medium) */) {
        ScrapAllocFunctor fn(this);  // src: GUESS (medium)
        unsigned idx = BSTArrayBase_AddUninitialized(&size, &fn, cap, 0x118);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) {
            Item* dst = (Item*)((Struct_140553620_data_el*)data)[idx].unk00;  // src: GUESS (medium)
            dst->ptr = nullptr;
            dst->val = 0;
            const char* s = str_Empty_19;  // src: GUESS (low)
            if (it.ptr)
                s = it.ptr;
            BSString_Assign_9ebc0(dst->buf, s, 0);
        }
    }
    __forceinline ~ScrapArray_140553620() {
        if (data) {
            if (size) {
                const char** p = &data->ptr;  // src: GUESS (low)
                uint64_t n = size;  // src: GUESS (low)
                do {
                    if (*p)
                        *p = nullptr;
                    p = (const char**)((Struct_140553620_ScrapArray_p*)p)->unk118;
                    --n;
                } while (n);
            }
            ((void (*)(void* arr))BSScrapArrayAllocator_Deallocate)(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct Source {
    ScrapArray_140553620 arr;
};

}
struct BSAnimationGraphManager;
struct IAllocatorFunctor_140553cb0;
struct ScrapArray_140553cb0;
namespace {
struct TagScope_140553cb0 {
    unsigned* p;
    unsigned old;
    TagScope_140553cb0(unsigned* q) : p(q), old(*q) { *q = 0x3A; }
    ~TagScope_140553cb0() { *p = old; }
};
}
struct AnimationUpdateData;
// 140bc0680
namespace {
struct Rel {
    void* p;
    ~Rel() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
namespace {
// Struct_1405542a0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405542a0_holder {
    unsigned char _pad_0[0x108];
    void* nameOverride;  // 108  src: GUESS (low)
};
static_assert(sizeof(Struct_1405542a0_holder) == 0x110, "Struct_1405542a0_holder layout");
}
extern "C" char BShkbAnimationGraph_InitImpl(BShkbAnimationGraph*, const char*, unsigned char);  // 140bcd240
// Opaque_140555030_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140555030_entries;
namespace {
// Struct_140555030_spinLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140555030_spinLock {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140555030_spinLock) == 0x8, "Struct_140555030_spinLock layout");
}
namespace {
// Struct_140555030_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140555030_obj {
    unsigned char _pad_0[0x40];
    int graphCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* graphs;                        // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4C];
    unsigned long lock;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0xC];
    unsigned int index;  // B0  src: GUESS (low)
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_140555030_obj) == 0xB8, "Struct_140555030_obj layout");
}
namespace {
struct RefHold_140555030 {
    void** slot;
    RefHold_140555030(void** s) : slot(s) {}
    ~RefHold_140555030() {
        void* o = *slot;
        if (o && _InterlockedExchangeAdd((volatile long*)((char*)o + 8), -1) == 1)
            ((PolymorphicObject*)o)->DeletingDtor(1);
    }
};
}
// Opaque_140553e10_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140553e10_other;
namespace {
struct RefGuard_140553e10 {
    void* p;
    ~RefGuard_140553e10() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
namespace {
// Struct_Ref_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref_p {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // +04
    unsigned char unk08[0x8];  // 08
};
}
namespace {
// Struct_140554060_unk48_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140554060_unk48_el {
    unsigned char graph[0x8];  // 00  src: GUESS (low)
};
}
namespace {
// Struct_140554060_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140554060_entry {
    unsigned char _pad_0[0x40];
    int graphCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* graphs;                        // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4C];
    unsigned char updateLock[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSAnimationGraphManager)
};
static_assert(sizeof(Struct_140554060_entry) == 0xA8, "Struct_140554060_entry layout");
}
extern "C" unsigned long long RagdollSystemUtils_SetPhysicsWorldFunctor_call(void* visitor, void* item);  // 140556020
extern "C" unsigned long _tls_index;
namespace {
template <class R, class... A>
__forceinline R vcall(void* o, int off, A... a) {
    return ((R(*)(void*, A...))(*(void***)o)[off / 8])(o, a...);
}
struct Ref {
    char* p;
    Ref() : p(0) {}
    ~Ref() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_Ref_p*)p)->unk08[0], -1) == 1)
            CallSlot<void>(&PolymorphicObject_vtbl::DeletingDtor, p, 1);
    }
};
struct LockGuard_140554060 {
    int* p;
    LockGuard_140554060() : p(0) {}
    ~LockGuard_140554060() {
        if (p) {
            _mm_lfence();
            if ((unsigned long)*p == ((unsigned long (*)())GetCurrentThreadId)()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((Struct_Ref_p*)p)->unk04[0], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((Struct_Ref_p*)p)->unk04[0]);
                }
            }
        }
    }
};
struct Visitor {
    long long a;
    char b;
};
}

// sub_140547c60  name: IAnimationGraphManagerHolder::RemoveQueuedEvent  // src: GUESS (confidence: medium) (visits all graphs with BShkbAnimationGraph::RemoveQueuedEvent for the event name; callers remove get-up events)
// sub_140547c60 -- r = 0; if (this->vf2(&h)) { rec{a, 0}; sub_140549d10(h,&rec); r = rec.flag; } release h (vf0, rc+8); return r
unsigned char IAnimationGraphManagerHolder::sub_140547c60(void* a /* src: GUESS (low) forwarded into the record */) {
    SKD_FN(140547c60);
    unsigned char result = 0;  // src: GUESS (medium) return value, false unless the callee succeeds
    H handle;  // src: GUESS (medium) scoped reference holder
    handle.p = 0;
    if (this->GetAnimationGraphManagerImpl((void*)&handle.p)) {
        struct {
            void* arg;  // src: GUESS (low) copy of parameter a
            unsigned char flag;  // src: GUESS (low) out flag written by the callee
        } record = {a, result};  // src: GUESS (medium) out-parameter block
        sub_140549d10(handle.p, &record);
        result = record.flag;
    }
    return result;
}

// sub_140552eb0  name: IAnimationGraphManagerHolder::HasAnimationGraphManager  // src: LE_MAP (?HasAnimationGraphManager@IAnimationGraphManagerHolder@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140552eb0 -- bool wrapper: call this->vfunc[2](&outRef), return its bool, then release outRef
// (rc @+8; last ref -> vfunc[0]).
bool IAnimationGraphManagerHolder::HasAnimationGraphManager() {
    SKD_FN(140552eb0);
    Rel0 outRef;  // src: GUESS (high) (comment names it outRef)
    return this->GetAnimationGraphManagerImpl((void*)&outRef.p);
}

// sub_140553030  name: IAnimationGraphManagerHolder::SaveAnimationGraphManager  // src: LE_MAP (?SaveAnimationGraphManager@IAnimationGraphManagerHolder@@QBE_NAAVIAnimationStreamWrite@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
unsigned char IAnimationGraphManagerHolder::SaveAnimationGraphManager(void** owner /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(140553030);
    RefHold held;  // src: GUESS (medium)
    held.p = 0;
    // vslot +0x10 on this fills held.p with a ref (refcounted, released by ~RefHold)
    this->GetAnimationGraphManagerImpl(&held.p);
    unsigned char result = 0;  // src: GUESS (medium)
    char* vtbl = (char*)*owner;  // src: GUESS (medium)
    if (held.p) {
        unsigned char trueFlag = 1;  // src: GUESS (low)
        ((IAnimationStreamWrite*)owner)->WriteImpl_6((bool*)&trueFlag);
        BSAnimationGraphManager_Save(held.p, owner, flag);
        result = 1;
    } else {
        unsigned char falseFlag = 0;  // src: GUESS (low)
        ((IAnimationStreamWrite*)owner)->WriteImpl_6((bool*)&falseFlag);
    }
    return result;
}

// sub_140553160  name: IAnimationGraphManagerHolder::LoadAnimationGraphManager  // src: FO4_PDB (order: between 140552eb0 and 140553230; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 312, here 190)
// sub_140553160 -- fetch a counted helper via a->vfn[2](&ref); ask b->vfn[7](&flag) (flag preset 1); if the flag
// stays set, apply sub_140bc1230(helper-or-temporary, b); release the helper; return the flag.
char IAnimationGraphManagerHolder::LoadAnimationGraphManager(char** target /* src: GUESS (low) */) {
    SKD_FN(140553160);
    RefP r;  // src: GUESS (medium) (holds the helper returned by provider)
    r.p = 0;
    this->GetAnimationGraphManagerImpl(&r.p);
    char flag = 1;  // src: GUESS (medium) (result flag, preset to set)
    ((IAnimationStreamRead*)target)->ReadImpl_7((bool*)&flag);
    if (flag != 0) {
        if (r.p != 0) {
            BSAnimationGraphManager_Load(r.p, target);
        } else {
            Tmp t;  // src: GUESS (medium) (temporary used when no helper was returned)
            BSAnimationGraphManager_Load(t.b, target);
        }
    }
    return flag;
}

// sub_140553430  name: IAnimationGraphManagerHolder::GetGraphVariableNiPoint3  // src: COMMONLIB (CommonLibSSE-po3)
// Resolve handle via vcall, set TLS word 0x3A around a locked slot call to sub_140bd35a0, then release lock, restore TLS and drop refcount.
unsigned char IAnimationGraphManagerHolder::GetGraphVariableNiPoint3(void* variableName /* src: GUESS (low) */, Opaque_140553430_arg3* outPoint /* src: GUESS (low) */) {
    SKD_FN(140553430);
    unsigned char result = 0;  // src: GUESS (medium)
    Struct_140553430_holder* resolved = 0;  // src: GUESS (medium)
    if (this->GetAnimationGraphManagerImpl(&resolved)) {
        Struct_140553430_holder* holder = resolved;  // src: GUESS (medium)
        // Mark TLS slot 0x3A for the duration of the locked call
        int* tlsWord = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
        int savedTls = *tlsWord;  // src: GUESS (medium)
        *tlsWord = 0x3A;
        {
            LockGuard guard;  // src: GUESS (medium)
            BSAutoLock_BSSpinLock_ctor((void**)&guard, &holder->updateLock);
            unsigned index = holder->index;  // src: GUESS (medium)
            if (index < holder->graphCount) {
                Opaque_140553430_arrayBase* arrayBase = (Opaque_140553430_arrayBase*)(holder->graphCapacity >= 0 ? (char*)holder->graphs : (char*)&holder->graphs);  // src: GUESS (low)
                BShkbAnimationGraph* entry = (BShkbAnimationGraph*)(((void**)arrayBase)[index]);  // src: GUESS (low)
                if (entry)
                    result = BShkbAnimationGraph_GetVariableImpl_d35a0(entry, variableName, outPoint);
            }
        }
        *tlsWord = savedTls;
    }
    Struct_140553430_refHolder* refHolder = (Struct_140553430_refHolder*)resolved;  // src: GUESS (medium)
    if (resolved && _InterlockedExchangeAdd((volatile long*)&refHolder->refCount, -1) == 1)
        ((PolymorphicObject*)refHolder)->DeletingDtor(1);
    return result;
}

// sub_140553560  name: IAnimationGraphManagerHolder::SetGraphVariableBool  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140553560: forward (self, variableName, &t) to sub_140555ac0 where t[0] = byte arg.
unsigned char IAnimationGraphManagerHolder::SetGraphVariableBool(void* variableName /* src: GUESS (medium) */, unsigned char value /* src: GUESS (medium) */) {
    SKD_FN(140553560);
    unsigned char t[16];  // argument buffer; only t[0] is written
    t[0] = value;
    return this->SetGraphVariableBoolLocked((void* const*)variableName, t);
}

// sub_140553580  name: IAnimationGraphManagerHolder::SetGraphVariableInt  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140553580: forward (holder, variableName, &args) to sub_1405554f0 where args[0] = int value.
unsigned char IAnimationGraphManagerHolder::SetGraphVariableInt(void* variableName /* src: GUESS (low) */, unsigned int value /* src: GUESS (high) */) {
    SKD_FN(140553580);
    unsigned int args[4];  // src: GUESS (medium) packed argument block for the callee
    args[0] = value;
    return this->SetGraphVariableIntLocked((void* const*)variableName, (int*)args);  // retail returns the callee's bool in al
}

// sub_1405535a0  name: IAnimationGraphManagerHolder::SetGraphVariable  // src: FO4_PDB (?SetGraphVariable@IAnimationGraphManagerHolder@@QEAA_NAEBVBSFixedString@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: IAnimationGraphManagerHolder::SetGraphVariableFloat)
// sub_1405535a0: forward (p1, p2, &t) to sub_140555650 where t[0] = float arg.
bool IAnimationGraphManagerHolder::SetGraphVariable(void* graphVariableName /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    SKD_FN(1405535a0);
    float args[4];  // src: GUESS (low)
    args[0] = value;
    return BSAnimationGraphManager_SetGraphVariableFloat(this, graphVariableName, args);  // retail returns the callee's bool in al (src: GUESS (low))
}

// sub_140553bc0  name: IAnimationGraphManagerHolder::SetAnimationGraphTargets  // src: FO4_PDB (order: between 140553620 and 140553fc0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 262, here 219)
// sub_140553bc0: probe object via vtable, optionally release a refcounted result, then clean up a scrap array.
unsigned char IAnimationGraphManagerHolder::TryApplyGraphVariable() {
    SKD_FN(140553bc0);
    unsigned char result = 0;  // src: GUESS (high)
    // retail: ONE BSScrapArray at rsp+0x28 {allocator / data +0, +8, capacity +0x10, size block +0x18 (Hex-Rays v7)}:
    // the virtual filler (slot +0x20) and sub_140bc0560 use the size through the array pointer
    struct {
        ScrapArray array;
        int sizeSlots[6];
    } scrapStorage;  // src: GUESS (medium)
    static_assert(sizeof(ScrapArray) == 0x18, "size block at +0x18");
    ScrapArray& scrapArr = scrapStorage.array;  // src: GUESS (medium)
    int* sizeBlock = scrapStorage.sizeSlots;  // src: GUESS (medium)
    scrapArr.lo = 0;
    scrapArr.hi = 0;
    scrapArr.n = 0;
    BSTArrayBase_ctor((char*)sizeBlock);
    if (this->PopulateGraphNodesToTarget(&scrapArr)) {
        BSAnimationGraphManager* holder = 0;  // src: GUESS (medium)
        if (this->GetAnimationGraphManagerImpl(&holder)) {
            result = BSAnimationGraphManager_SetTargets(holder, &scrapArr);
            if (result)
                this->ModifyInitialAnimationState();
        }
        if (holder && _InterlockedExchangeAdd((volatile long*)&holder->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(const BSAnimationGraphManager_vtbl**)holder)->__vecDelDtor)(holder, 1);
    }
    if (scrapArr.hi) {
        BSScrapArrayAllocator_Deallocate(&scrapArr);
        sizeBlock[0] = 0;
        BSTArrayBase_dtor_e0ca0(sizeBlock);
    }
    return result;
}

// sub_140553fc0  name: IAnimationGraphManagerHolder::UpdateAnimationGraphManager  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140553fc0: if (a2+0x2a || a1->vt[0x70](a1)) && a1->vt[0x10](a1,&tmp) { sub_140bc0680(tmp,a2); result=1 } ; release tmp; return result
unsigned char IAnimationGraphManagerHolder::UpdateAnimationGraphManager(AnimationUpdateData* ctx__p /* src: GUESS (low) */) {
    AnimationUpdateData* ctx = ctx__p;
    SKD_FN(140553fc0);
    unsigned char result = 0;  // src: GUESS (high)
    RefGuard_140553fc0 guard;  // src: GUESS (medium)
    guard.p = 0;
    // ctx+0x2a is a flag that short-circuits the holder's virtual check
    if ((ctx->isPlayerUpdate ||
         ((unsigned char (*)(void*))(*(IAnimationGraphManagerHolder_vtbl**)(this))->ShouldUpdateAnimation)(this)) &&
        this->GetAnimationGraphManagerImpl(&guard.p)) {
        BSAnimationGraphManager_Update(guard.p, ctx);
        result = 1;
    }
    return result;
}

// sub_140554220  name: IAnimationGraphManagerHolder::NotifyAnimationGraph  // src: COMMONLIB (vtable slot 0x1: virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName))
// sub_140554220: query refcounted object via vslot+0x10, test it with sub_140bc0c90, release the ref.
unsigned int IAnimationGraphManagerHolder::NotifyAnimationGraph(void* eventName /* src: GUESS (medium) */) {
    SKD_FN(140554220);
    RefGuard_140554220 g;  // src: GUESS (medium) scope guard that releases the queried ref on exit
    Opaque_140554220_ref* ref = 0;  // src: GUESS (medium) out-param filled by vslot+0x10
    bool result = this->GetAnimationGraphManagerImpl(&ref);  // src: GUESS (medium) query result, refined by the match test
    g.p = ref;
    if (g.p)
        result = BSAnimationGraphManager_ProcessGraphEvent(g.p, eventName) != 0;
    return (unsigned int)(bool)(result);
}

// sub_1405543f0  name: IAnimationGraphManagerHolder::GetGraphVariableImpl3  // src: COMMONLIB (vtable slot 0x12: virtual bool GetGraphVariableImpl3(const BSFixedString& a_variableName, bool& a_out) const)
// Guarded dispatch: vcall(0x10) to get object, TLS tag save/restore, lock guard, child call at [0xB0], refcount release.
unsigned int IAnimationGraphManagerHolder::GetGraphVariableImpl3(void* graphVariable /* src: GUESS (low) */, void* outValue /* src: GUESS (low) */) {
    SKD_FN(1405543f0);
    unsigned char childResult = 0;  // src: GUESS (medium) (returned as bool)
    Struct_1405543f0_obj* object = 0;  // src: GUESS (medium) (vcall(0x10) out-param, refcounted)
    if (this->GetAnimationGraphManagerImpl(&object)) {
        Struct_1405543f0_obj* obj = object;  // src: GUESS (medium)
        // Save the per-thread tag and set it while the child is queried.
        int* threadTag = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
        int savedTag = *threadTag;  // src: GUESS (medium)
        *threadTag = 0x3a;
        {
            ScopeGuard scope((volatile unsigned long*)&obj->updateLock);  // src: GUESS (medium) (holds the lock until the block ends)
            unsigned int childIndex = obj->childIndex;  // src: GUESS (medium)
            if (childIndex < obj->graphCount) {
                Opaque_1405543f0_childArray* childArray = (Opaque_1405543f0_childArray*)(obj->graphCapacity >= 0 ? (char*)obj->graphs : (char*)&obj->graphs);  // src: GUESS (medium)
                BShkbAnimationGraph* child = (BShkbAnimationGraph*)(((void**)childArray)[childIndex]);  // src: GUESS (medium)
                if (child)
                    childResult = BShkbAnimationGraph_GetGraphVariableBool(child, graphVariable, outValue);
            }
        }
        *threadTag = savedTag;
    }
    if (object && _InterlockedExchangeAdd(&object->refCount, -1) == 1)
        ((PolymorphicObject*)object)->DeletingDtor(1);
    return (unsigned int)(bool)(childResult);
}

// sub_140554520  name: IAnimationGraphManagerHolder::GetGraphVariableImpl2  // src: COMMONLIB (vtable slot 0x11: virtual bool GetGraphVariableImpl2(const BSFixedString& a_variableName, std::int32_t& a_out) const)
// Visits the indexed item of a locked, refcounted container and restores the TLS tag; returns the visitor result.
unsigned int IAnimationGraphManagerHolder::GetGraphVariableImpl2(long long* key /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */) {
    SKD_FN(140554520);
    bool found = false;  // src: GUESS (high)
    RefHold_140554520 holder;  // src: GUESS (low)
    holder.ref = nullptr;
    Struct_140554520_lockGuard* lockGuard;  // src: GUESS (medium)
    if (this->GetAnimationGraphManagerImpl(&holder.ref)) {
        Struct_140554520_container* container = (Struct_140554520_container*)holder.ref;  // src: GUESS (medium)
        ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
        int* tlsState = (int*)&tlsArray[(g_tls_index)]->memContext;  // src: GUESS (medium)
        int prevTlsState = *tlsState;  // src: GUESS (medium)
        *tlsState = 0x3A;
        BSAutoLock_BSSpinLock_ctor((void**)&lockGuard, &container->lock);
        unsigned index = container->index;  // src: GUESS (medium)
        if (index < container->graphCount) {
            // A negative flag at +0x40 means the items are stored inline at +0x48.
            Opaque_140554520_items* items = (Opaque_140554520_items*)(container->graphCapacity >= 0 ? (char*)container->graphs : (char*)&container->graphs);  // src: GUESS (low)
            BShkbAnimationGraph* item = (BShkbAnimationGraph*)(((void**)items)[index]);  // src: GUESS (medium)
            if (item)
                found = item->GetGraphVariableInt(key, out);
        }
        Struct_140554520_lockGuard* guardNode = lockGuard;  // src: GUESS (medium)
        if (guardNode) {
            _mm_lfence();
            if (guardNode->ownerThread == GetCurrentThreadId()) {
                if (guardNode->lockCount == 1) {
                    guardNode->ownerThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&guardNode->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&guardNode->lockCount);
                }
            }
        }
        *tlsState = prevTlsState;
    }
    return (unsigned int)(bool)(found);
}

// sub_140554650  name: IAnimationGraphManagerHolder::GetGraphVariableImpl1  // src: COMMONLIB (vtable slot 0x10: virtual bool GetGraphVariableImpl1(const BSFixedString& a_variableName, float& a_out) const)
// sub_140554650: cloned from sub_140554520 (same instruction shape; address references re-pointed by shapeclone.py)
// Visits the indexed item of a locked, refcounted container and restores the TLS tag; returns the visitor result.
unsigned int IAnimationGraphManagerHolder::GetGraphVariableImpl1(long long* key /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */) {
    SKD_FN(140554650);
    bool found = false;  // src: GUESS (high) set only when the item visitor succeeds
    RefHold_140554650 holder;  // src: GUESS (medium) keeps the locked container alive
    holder.p = nullptr;
    Struct_140554520_lockGuard* guard;  // src: GUESS (medium) lock record filled by sub_140199fa0
    if (this->GetAnimationGraphManagerImpl(&holder.p)) {
        Struct_140554520_container* container = (Struct_140554520_container*)holder.p;  // src: GUESS (medium)
        ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) thread-local storage base
        int* tlsSlot = (int*)&tlsBase[(g_tls_index)]->memContext;  // src: GUESS (low)
        int savedTag = *tlsSlot;  // src: GUESS (medium) restored before return
        // tag the TLS slot while the item is visited; restored before return
        *tlsSlot = 0x3A;
        BSAutoLock_BSSpinLock_ctor((void**)&guard, &container->lock);
        unsigned index = container->index;  // src: GUESS (medium)
        if (index < container->graphCount) {
            Opaque_140554650_items* items = (Opaque_140554650_items*)(container->graphCapacity >= 0 ? (char*)container->graphs : (char*)&container->graphs);  // src: GUESS (low)
            BShkbAnimationGraph* item = (BShkbAnimationGraph*)(((void**)items)[index]);  // src: GUESS (medium)
            if (item)
                found = BShkbAnimationGraph_GetGraphVariableFloat(item, key, out);
        }
        Struct_140554520_lockGuard* guardPtr = guard;  // src: GUESS (medium)
        // release the lock record taken by sub_140199fa0 if this thread owns it
        if (guardPtr) {
            _mm_lfence();
            if (guardPtr->ownerThread == GetCurrentThreadId()) {
                if (guardPtr->lockCount == 1) {
                    guardPtr->ownerThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&guardPtr->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&guardPtr->lockCount);
                }
            }
        }
        *tlsSlot = savedTag;
    }
    return (unsigned int)(bool)(found);
}

// sub_1405554f0  name: IAnimationGraphManagerHolder::SetGraphVariableIntLocked  // src: GUESS (confidence: medium) (Locks table at +0xa0, loops entries calling BShkbAnimationGraph::SetGraphVariableInt, aggregates res)
// Thread-tagged TLS save/restore around a locked table iteration that dispatches each entry and returns the aggregate flag.
unsigned char IAnimationGraphManagerHolder::SetGraphVariableIntLocked(void* const* srcName /* src: GUESS (medium) */, int* valPtr /* src: GUESS (medium) */) {
    SKD_FN(1405554f0);
    void* autoLock[2];  // src: GUESS (medium)
    unsigned char returnFlag = 0;  // src: GUESS (medium)
    long long tableHandle = 0;  // src: GUESS (medium)
    autoLock[1] = (void*)(intptr_t)-2;
    if (this->GetAnimationGraphManagerImpl(&tableHandle)) {
        void* fixedName;  // src: GUESS (medium)
        Ref16 fixedNameGuard(&fixedName, srcName);  // src: GUESS (low)
        int value = *valPtr;  // src: GUESS (medium)
        unsigned char aggregate = 1;  // src: GUESS (medium)
        Struct_1405554f0_table* table = (Struct_1405554f0_table*)tableHandle;  // src: GUESS (medium)
        // Per-thread TLS slot is set to 0x3A for the duration of the loop and restored after.
        unsigned int* tlsSlot = (unsigned int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
        int savedTls = *tlsSlot;  // src: GUESS (medium)
        *tlsSlot = 0x3A;
        BSAutoLock_BSSpinLock_ctor(autoLock, (volatile unsigned long*)&table->updateLock);
        unsigned int idx;  // src: GUESS (high)
        for (idx = 0; idx < table->graphCount; ++idx) {
            char* entries = (char*)&table->entries;  // src: GUESS (medium)
            if (table->graphCapacity >= 0)
                entries = table->entries;
            BShkbAnimationGraph* entry = (BShkbAnimationGraph*)(((char**)entries)[idx]);  // src: GUESS (medium)
            if (entry) {
                bool wasSet;  // src: GUESS (medium)
                if (entry->SetGraphVariableInt((long long*)&fixedName, value) || (wasSet = aggregate == 0, aggregate = 0, !wasSet))
                    aggregate = 1;
            }
        }
        Struct_140554520_lockGuard* lockOwner = (Struct_140554520_lockGuard*)autoLock[0];  // src: GUESS (medium)
        if (lockOwner) {
            _mm_lfence();
            if (lockOwner->ownerThread == GetCurrentThreadId()) {
                if (lockOwner->lockCount == 1) {
                    lockOwner->ownerThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lockOwner->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lockOwner->lockCount);
                }
            }
        }
        *tlsSlot = savedTls;
        returnFlag = aggregate;
    }
    Struct_1405554f0_tableRef* tableRef = (Struct_1405554f0_tableRef*)tableHandle;  // src: GUESS (medium)
    if (tableRef && _InterlockedExchangeAdd((volatile long*)&tableRef->refCount, -1) == 1)
        ((PolymorphicObject*)tableRef)->DeletingDtor(1);
    return returnFlag;  // src: GUESS (low)
}

// sub_140555ac0  name: IAnimationGraphManagerHolder::SetGraphVariableBoolLocked  // src: GUESS (confidence: medium) (Gets owner via vtable slot 2, locks owner+0xa0, forwards key/value to each child graph via sub_140bd)
// sub_140555ac0 -- fetch the owner via virtual slot 2 (out ref in local), then, holding its lock (+0xa0) and the
// alloc tag 0x3a, offer a copy of key a2 plus value *a3 to every child pointer in its array (+0x40 flag, +0x48
// data/inline, +0x50 count) through sub_140bd3040. Returns the accumulated flag; releases the owner ref.
unsigned char IAnimationGraphManagerHolder::SetGraphVariableBoolLocked(void* const* keyIn /* src: GUESS (medium) */, unsigned char* valIn /* src: GUESS (medium) */) {
    SKD_FN(140555ac0);
    unsigned char result = 0;  // src: GUESS (medium)
    BSAnimationGraphManager* owner = 0;  // src: GUESS (medium)
    if (this->GetAnimationGraphManagerImpl(&owner)) {
        char* key;  // src: GUESS (medium)
        BSFixedString_ctor_b1040((void**)&key, keyIn);
        unsigned char val = *valIn;  // src: GUESS (medium)
        unsigned char acc = 1;  // src: GUESS (medium)
        BSAnimationGraphManager* graph = owner;  // src: GUESS (high)
        unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium)
        core1_tlsAllocTag = 0x3a;  // alloc tag swapped in while the owner lock is held
        void* guard[2];  // src: GUESS (medium)
        BSAutoLock_BSSpinLock_ctor(guard, (volatile unsigned long*)&graph->updateLock);
        for (unsigned i = 0; i < graph->graphs.size; ++i) {  // src: GUESS (high)
            char* base = (char*)&graph->graphs.data;  // src: GUESS (medium)
            if ((int)graph->graphs.capacity >= 0) base = (char*)graph->graphs.data;  // inline vs heap array
            BShkbAnimationGraph* child = (BShkbAnimationGraph*)(((char**)base)[i]);  // src: GUESS (medium)
            if (child) {
                if (child->SetGraphVariableBool((long long*)&key, val)) {
                    acc = 1;
                } else {
                    bool z = (acc == 0);  // src: GUESS (low)
                    acc = 0;
                    if (!z) acc = 1;
                }
            }
        }
        Struct_140555ac0_lockNode* lockNode = (Struct_140555ac0_lockNode*)guard[0];  // src: GUESS (medium)
        if (lockNode) {
            _mm_lfence();
            if (lockNode->owningThread == GetCurrentThreadId()) {
                if (lockNode->lockCount == 1) {
                    lockNode->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lockNode->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lockNode->lockCount);
                }
            }
        }
        core1_tlsAllocTag = oldTag;
        result = acc;
        BSFixedString_Release((clib::BSFixedString*)&key);
    }
    BSAnimationGraphManager* ownerRef = owner;  // src: GUESS (high)
    if (ownerRef && _InterlockedExchangeAdd((volatile long*)&ownerRef->_refCount, -1) == 1)
        ((PolymorphicObject*)ownerRef)->DeletingDtor(1);
    return result;
}

// sub_140555d90  name: IAnimationGraphManagerHolder::~IAnimationGraphManagerHolder  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
IAnimationGraphManagerHolder* IAnimationGraphManagerHolder::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140555d90);
    *(void**)this = IAnimationGraphManagerHolder_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140553620  name: IAnimationGraphManagerHolder::CreateAnimationGraphManager  // src: FO4_PDB (IAnimationGraphManagerHolder::CreateAnimationGraphManager, grow rv6 G1)
// sub_140553620: wraps a single source path in a 1-element BSScrapArray and invokes sub_1405537e0 (BuildAnimationGraphGroup)
bool IAnimationGraphManagerHolder::CreateAnimationGraphManager(const char* apProjectFilename /* name src: FO4_PDB */) {
    SKD_FN(140553620);
    Loader* loader /* src: GUESS (medium) */ = (Loader*)this;
    TagScope_140553620 tag(0x3A);  // src: GUESS (medium) (allocation tag for this load)
    ScrapArray_140553620 arr;  // src: GUESS (medium)
    arr.reserve_one();
    Item item(apProjectFilename);  // src: GUESS (medium)
    arr.push_back(item);
    return IAnimationGraphManagerHolder_CreateAnimationGraphManager_537e0(loader, &arr);
}

// sub_140553cb0  name: IAnimationGraphManagerHolder::SetAnimationGraphTargets  // src: FO4_PDB (order: between 140553620 and 140553fc0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 337, here 343)
// sub_140553cb0: stores a2 into a scrap array, queries a1 via vfunc 0x10, optionally calls vfunc 0x60, releases the object.
// Callee names from the known-names list: sub_140bc0560 = ValidateSlotArrays, sub_140ce0a20 = BSTArrayBase::ReserveSlot, sub_140ce11f0 = BSScrapArray::Clear.
unsigned char IAnimationGraphManagerHolder::SetAnimationGraphTargets(NiNode* value /* src: GUESS (medium) */) {
    SKD_FN(140553cb0);
    SimpleAnimationGraphManagerHolder* self /* src: GUESS (medium) */ = (SimpleAnimationGraphManagerHolder*)this;
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned tlsSlot = (*(unsigned*)&g_tls_index);  // src: GUESS (medium)
    unsigned* tagSlot = (unsigned*)(((char**)tls)[(unsigned long long)tlsSlot] + 0x768);  // src: GUESS (medium)
    TagScope_140553cb0 tag(tagSlot);  // src: GUESS (low)

    // one BSScrapArray (retail rsp+0x48): {heap, data}, cap at +0x10, size at +0x18
    struct {
        void* h[2];
        unsigned cap;
        unsigned pad;
        unsigned n[4];
    } arrObj = {};  // src: GUESS (medium)
    void*(&arrHeap)[2] = arrObj.h;  // src: GUESS (medium)
    unsigned& arrCap = arrObj.cap;  // src: GUESS (medium)
    unsigned(&arrSize)[4] = arrObj.n;  // src: GUESS (medium)

    ((char* (*)(void* a))BSTArrayBase_ctor)(arrSize);

    void* scrapRefA[2];  // src: GUESS (low)
    scrapRefA[0] = vtbl_1417efb40;
    scrapRefA[1] = arrHeap;
    BSTArrayBase_InitialReserve(arrSize, scrapRefA, 1, 8);

    void* allocRef[2];  // src: GUESS (low)
    allocRef[0] = vtbl_1417efb40;
    allocRef[1] = arrHeap;
    unsigned slot = BSTArrayBase_AddUninitialized(arrSize, allocRef, arrCap, 8);  // src: GUESS (medium)
    ((void**)arrHeap[1])[(unsigned long long)slot] = value;

    unsigned char result = 0;  // src: GUESS (medium)
    BSAnimationGraphManager* obj = 0;  // src: GUESS (medium) [retyped obj -> BSAnimationGraphManager: GUESS (confidence: medium), read off the code]
    if (self->GetAnimationGraphManagerImpl(&obj)) {
        result = ((unsigned char (*)(BSAnimationGraphManager* a, void* b))BSAnimationGraphManager_SetTargets)(obj, arrHeap);
        if (result)
            self->ModifyInitialAnimationState();
    }
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
        ((void (*)(void*, long long))(*(BSAnimationGraphManager_vtbl**)obj)->__vecDelDtor)(obj, 1);

    if (arrHeap[1]) {
        ((void (*)(void* arr))BSScrapArrayAllocator_Deallocate)(arrHeap);
        arrSize[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(arrSize);
    return result;
}

// sub_140553f00  name: IAnimationGraphManagerHolder::UpdateAnimationGraphManager  // src: FO4_PDB (?UpdateAnimationGraphManager@IAnimationGraphManagerHolder@@QEAA_NM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 5.4 above the next one)
// locals: src: GUESS (confidence: low) (named from their use)
bool IAnimationGraphManagerHolder::UpdateAnimationGraphManager_140553f00(float delta /* src: GUESS (medium) */) {
    SKD_FN(140553f00);
    SimpleAnimationGraphManagerHolder* self = (SimpleAnimationGraphManagerHolder*)this;
    struct alignas(8) v6_frame {  // frame_fix: retail frame object frameDelta (frameDelta,extraWord,reserved,spareWord,updateFlags,updateMode,updateEnabled), class 14
        float v6;  // 00
        unsigned char _pad_4[0x4];
        unsigned long long v7;          // 08
        unsigned long long v8[2];       // 10
        unsigned long long v9;          // 20
        int v10;                        // 28
        short v11;                      // 2C
        char v12;                       // 2E
        unsigned char _pad_2F[0x1];
    } v6_ff;
    typedef float v6_ff_t;
    v6_ff_t& frameDelta = v6_ff.v6;
    typedef unsigned long long v7_ff_t;
    v7_ff_t& extraWord = v6_ff.v7;
    typedef unsigned long long v8_ff_t[2];
    v8_ff_t& reserved = v6_ff.v8;
    typedef unsigned long long v9_ff_t;
    v9_ff_t& spareWord = v6_ff.v9;
    typedef int v10_ff_t;
    v10_ff_t& updateFlags = v6_ff.v10;
    typedef short v11_ff_t;
    v11_ff_t& updateMode = v6_ff.v11;
    typedef char v12_ff_t;
    v12_ff_t& updateEnabled = v6_ff.v12;
    frameDelta = delta;
    extraWord = 0;
    memset(reserved, 0, sizeof(reserved));
    spareWord = 0;
    updateFlags = 0x1000000;
    updateMode = 1;
    updateEnabled = 1;
    bool result = false;  // src: GUESS (medium)
    BSAnimationGraphManager* ref = 0;  // src: GUESS (medium) (out-param of the second virtual probe)
    Rel g;  // src: GUESS (medium) (RAII release guard for ref)
    g.p = 0;
    if (((unsigned char (*)(void*))(*(SimpleAnimationGraphManagerHolder_vtbl**)(self))->ShouldUpdateAnimation)(self) &&
        self->GetAnimationGraphManagerImpl(&ref)) {
        ((void (*)(BSAnimationGraphManager* obj, AnimationUpdateData* fp))BSAnimationGraphManager_Update)(ref, (AnimationUpdateData*)&frameDelta);
        result = true;
    }
    // Hand the ref to the guard so it is released on return.
    g.p = ref;
    (void)extraWord;
    (void)reserved;
    (void)spareWord;
    (void)updateFlags;
    (void)updateMode;
    (void)updateEnabled;
    return result;
}

// sub_1405542a0  name: IAnimationGraphManagerHolder::CreateAnimationGraph  // src: FO4_PDB (order: between 140554220 and 1405547e0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 115, here 134)
char IAnimationGraphManagerHolder::CreateAnimationGraph(void* holder__p, s64* key /* src: GUESS (low) */) {
    SKD_FN(1405542a0);
    void* self /* src: GUESS (high) */ = (void*)this;
    Struct_1405542a0_holder* holder /* src: GUESS (low) */ = (Struct_1405542a0_holder*)holder__p;
    if (((IAnimationGraphManagerHolder*)self)->ConstructAnimationGraph((void*)key)) {
        const char* nameOverride = (const char*)holder->nameOverride;  // src: GUESS (medium)
        BShkbAnimationGraph* keyValue = (BShkbAnimationGraph*)*key;  // src: GUESS (medium) [retyped keyValue -> BShkbAnimationGraph: GUESS (confidence: low), read off the code]
        const char* name = str_Empty_19;  // src: GUESS (medium)
        if (nameOverride)
            name = nameOverride;
        unsigned char flags = (*(unsigned char (**)(void*))(*(char**)self + 0x30))(self);  // src: GUESS (low)
        if (BShkbAnimationGraph_InitImpl(keyValue, name, flags))
            return 1;
    }
    (*(char (**)(void*))(*(char**)self + 0x48))(self);
    return 0;
}

// sub_140555030  name: IAnimationGraphManagerHolder::GetGraphVariableInt  // src: GUESS (confidence: medium) (Resolves a refcounted graph object via vtbl+0x10, locks it, forwards to GetGraphVariableInt)
// sub_140555030: query object via vtbl+0x10, TLS-tagged dispatch to sub_140bd34e0 under a thread-owned lock guard, then release refcounted object.
bool IAnimationGraphManagerHolder::GetGraphVariableInt(Struct_140bca010* key /* src: GUESS (low) */, int* out /* src: GUESS (low) */) {
    SKD_FN(140555030);
    bool result = false;  // src: GUESS (high)
    void* held = 0;  // src: GUESS (medium)
    RefHold_140555030 refHold(&held);  // src: GUESS (low)
    if (this->GetAnimationGraphManagerImpl(&held)) {
        Struct_140555030_obj* obj = (Struct_140555030_obj*)held;  // src: GUESS (medium)
        unsigned* tlsSlot = (unsigned*)(((char**)__readgsqword(0x58))[(*(unsigned long*)&g_tls_index)] + 0x768);  // src: GUESS (medium)
        unsigned savedTls = *tlsSlot;  // src: GUESS (medium)
        *tlsSlot = 0x3A;
        void* lockGuard[1];  // src: GUESS (medium)
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(lockGuard, &obj->lock);
        unsigned index = obj->index;  // src: GUESS (medium)
        if (index < obj->graphCount) {
            Opaque_140555030_entries* entries = (Opaque_140555030_entries*)((obj->graphCapacity >= 0) ? (char*)obj->graphs : (char*)&obj->graphs);  // src: GUESS (medium)
            BShkbAnimationGraph* entry = (BShkbAnimationGraph*)(((void**)entries)[index]);  // src: GUESS (medium)
            if (entry)
                result = entry->GetGraphVariableInt((long long*)key, out);
        }
        // release the lock guard acquired above, only if the current thread owns it
        Struct_140555030_spinLock* spinLock = (Struct_140555030_spinLock*)lockGuard[0];  // src: GUESS (medium)
        if (spinLock) {
            _mm_lfence();
            if (spinLock->ownerThread == GetCurrentThreadId()) {
                if (spinLock->lockCount == 1) {
                    spinLock->ownerThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&spinLock->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&spinLock->lockCount);
                }
            }
        }
        *tlsSlot = savedTls;
    }
    return result;
}

// sub_140553e10  name: IAnimationGraphManagerHolder::SetAnimationGraphTargets  // src: FO4_PDB (order: between 140553cb0 and 140553eb0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 160, here 141)
// sub_140553e10: vcall getter -> sub_140bc0560 check -> vcall vtbl+0x60; release refcounted out-ref.
unsigned char IAnimationGraphManagerHolder::SetAnimationGraphTargets_140553e10(void* other__p) {
    SKD_FN(140553e10);
    void* self /* src: GUESS (medium) */ = (void*)this;
    Opaque_140553e10_other* other /* src: GUESS (low) */ = (Opaque_140553e10_other*)other__p;
    unsigned char result = 0;  // src: GUESS (medium)
    RefGuard_140553e10 guard;  // src: GUESS (medium)
    guard.p = 0;
    // getter fills a refcounted out-ref; guard releases it on scope exit
    if (((IAnimationGraphManagerHolder*)self)->GetAnimationGraphManagerImpl((void*)&guard.p)) {
        result = ((unsigned char (*)(BSAnimationGraphManager* a, void* b))BSAnimationGraphManager_SetTargets)((BSAnimationGraphManager*)guard.p, other);
        if (result)
            ((IAnimationGraphManagerHolder*)self)->ModifyInitialAnimationState();
    }
    return result;
}

// sub_140554060  name: IAnimationGraphManagerHolder::SetAnimationGraphManager  // src: GUESS (confidence: medium) (wraps SetAnimationGraphManagerImpl and PostChangeAnimationManager, takes old ragdoll out of its world when cleared; ClearAnimationGraphManager passes null)
// sub_140554060 -- resolve the ref in *a2 (via vslot 0x10 getter when empty), visit its entries under a reentrant lock
// with the TLS tag 0x3A scoped, then commit via vslot 0x18/0x68.
bool IAnimationGraphManagerHolder::SetAnimationGraphManager(s64* handle /* src: GUESS (medium) */) {
    SKD_FN(140554060);
    Ref held;  // src: GUESS (medium)
    CallSlot<void>(&IAnimationGraphManagerHolder_vtbl::GetAnimationGraphManagerImpl, this, &held.p);  // class: GUESS (confidence: medium) (read, not recorded)
    if (*handle == 0) {
        Visitor visitor;  // src: GUESS (medium)
        visitor.a = 0;
        visitor.b = 0;
        Ref obj;  // src: GUESS (medium)
        if (CallSlot<bool>(&IAnimationGraphManagerHolder_vtbl::GetAnimationGraphManagerImpl, this, &obj.p)) {  // class: GUESS (confidence: medium) (read, not recorded)
            Struct_140554060_entry* entry = (Struct_140554060_entry*)obj.p;  // src: GUESS (medium)
            unsigned* tlsTag = (unsigned*)(((char**)__readgsqword(0x58))[_tls_index] + 0x768);  // src: GUESS (medium)
            unsigned prevTlsTag = *tlsTag;  // src: GUESS (medium)
            *tlsTag = 0x3A;
            LockGuard_140554060 lg;  // src: GUESS (low)
            ((void* (*)(void* lockOut, void* src))BSAutoLock_BSSpinLock_ctor)(&lg.p, &entry->updateLock);
            int visitResult = 1;  // src: GUESS (medium)
            {
                for (unsigned i = 0; i < entry->graphCount; visitResult = RagdollSystemUtils_SetPhysicsWorldFunctor_call(&visitor, (char*)&((Struct_140554060_unk48_el*)(entry->graphCapacity >= 0 ? (char*)entry->graphs : (char*)&entry->graphs))[i++])) {  // src: GUESS (low) i
                    if (visitResult != 1)
                        break;
                }
            }
            *tlsTag = prevTlsTag;
        }
    }
    bool committed = CallSlot<bool>(&IAnimationGraphManagerHolder_vtbl::SetAnimationGraphManagerImpl, this, handle);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    if (committed && *handle != (long long)held.p)
        vcall<void>(this, SlotOf(IAnimationGraphManagerHolder, PostChangeAnimationManager), handle, &held.p);
    return committed;  // src: GUESS (low)
}
