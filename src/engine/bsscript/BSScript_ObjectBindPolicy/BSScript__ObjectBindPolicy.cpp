// BSScript__ObjectBindPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__ObjectBindPolicy.h
#include "types/MemoryManager.h"
#include "types/SkyrimScript__Store.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVMObjectBindInterface.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/_nested.h"
#include "types/BSScript__ObjectBindPolicy.h"
#include "types/SkyrimScript__ObjectBindPolicy.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BSMemStorage.h"
#include "types/SkyrimScript__DataFileHandleReaderWriter.h"
#include "types/ScrapHeap.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "skd_ints.h"
#include <new>
#include "types/Struct_141488da0.h"
#include <string.h>
#include <stddef.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
#include "types/TESForm.h"
#include "types/TESActorBaseData.h"
#include "types/Struct_141489380_next_el.h"

namespace {
// Struct_141488da0_j: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141488da0_j {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14148a0c0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148a0c0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14148a0c0_data_el) == 0x18, "Struct_14148a0c0_data_el layout");
}

namespace {
// Struct_141488850_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141488850_entry {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_141488850_entry) == 0x20, "Struct_141488850_entry layout");
}

namespace {
// Struct_141489380_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141489380_next {
    unsigned char _pad_0[0x10];
    unsigned char boundScript[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long next;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141489380_next) == 0x20, "Struct_141489380_next layout");
}

namespace {
// Struct_141489380_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141489380_node {
    unsigned long long handle;           // 00  src: GUESS (medium)
    unsigned int typeTag;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* boundScript;                        // 10  src: GUESS (medium)
    unsigned long long next;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141489380_node) == 0x20, "Struct_141489380_node layout");
}

namespace {
// Struct_141489380_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141489380_prev {
    unsigned char _pad_0[0x18];
    char* sentinel;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141489380_prev) == 0x20, "Struct_141489380_prev layout");
}

namespace {
// Struct_14148a0c0_t8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148a0c0_t8 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14148a0c0_t8) == 0x8, "Struct_14148a0c0_t8 layout");
}

// Opaque_14148a0c0_o80: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14148a0c0_o80;

// Opaque_14148a0c0_t9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14148a0c0_t9;
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
struct BSStringPool__Entry;
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSScript_BoundScript_DecRef(int* self) throw(...);  // 140630200
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void SkyrimScript_ObjectBindPolicy_InitScriptsImpl(SkyrimScript__ObjectBindPolicy*, void*, void*);  // 1409bd960
namespace {
// scrap array: {heap, data, cap} followed by a count member (initialised by sub_140ce0970)
struct PairArray {
    unsigned long long heap;
    unsigned long long data;
    unsigned cap;
    unsigned pad;
    unsigned count;
};
struct Pair {
    int* a;
    int* b;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
typedef unsigned long long u64;
struct Variant;
extern "C" void ScrapHeap_Deallocate(void* heap, u64 p);  // 140cdfc60
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(Variant* v) throw(...);  // 141491a00
extern "C" void* BSScript_ObjectBindPolicy_GetSingleBoundInfo(char* self, void* out, u64 key, void* a3) throw(...);  // 141488570
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void Variant_assign_const_Variant(void* dst, void* src);  // 14148d120
extern "C" void ReleaseRefCountedArray_8d2d0(void* obj);  // 14148d2d0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
namespace {
struct LockGuard {
    void* p;
    __forceinline LockGuard(volatile unsigned long* lock) {
        BSAutoLock_BSSpinLock_ctor(&p, (void*)lock);
    }
    __forceinline ~LockGuard() {
        char* v12 = (char*)p;
        if (v12) {
            _mm_lfence();
            if (((clib::BSSpinLock*)v12)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)v12)->lockCount == 1) {
                    ((clib::BSSpinLock*)v12)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)v12)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)v12)->lockCount);
                }
            }
        }
    }
};

struct TempVal {
    unsigned long long d0;
    int* d1;
    __forceinline TempVal() : d0(0) {}
    __forceinline ~TempVal() {
        ReleaseRefCountedArray_8d2d0(this);
        if ((unsigned int)d0 == 1) {
            BSScript_BoundScript_DecRef(d1);
        }
    }
};
}
extern "C" __declspec(thread) unsigned core9_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope_141489b40 {
    unsigned saved;
    explicit TagScope_141489b40(unsigned v) {
        saved = core9_tlsAllocTag;
        core9_tlsAllocTag = v;
    }
    ~TagScope_141489b40() { core9_tlsAllocTag = saved; }
};
}
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char DAT_1420bca20[];
extern "C" char BSTArrayBase_InitialReserve(void* sizeHolder, void* functor, unsigned cap, unsigned elem);  // 140ce09f0
extern "C" char BSScrapArrayAllocator_Allocate(void* arr, unsigned n, unsigned elem);  // 140ce1010
extern "C" char BSScrapArrayAllocator_Reallocate(void* arr, unsigned n, unsigned size, unsigned a, unsigned b, unsigned elem);  // 140ce10a0
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* srcPtr);  // 140eb1040
extern "C" void BSFixedString_assign_b11e0(void* dst, void* src);  // 140eb11e0
struct MemoryManager;
extern "C" void BSScript_ObjectBindPolicy_ReadString(BSMemStorage* in, void* outStr);  // 14148aba0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSScript_BoundScript_Create_98000(void* dst, void* name, unsigned v, void* tmp);  // 141498000
extern "C" void BSTScatterTableBase_dtor_bff00(void* p);  // 1409bff00
extern "C" void BSScript_SimpleValue_dtor(void* elem);  // 141497120
extern "C" void BSScript_BoundScript_SimpleValue_FromArray(void* prop, void* arr);  // 141497440
extern "C" void BSScript_ObjectBindPolicy_ReadSingleValue(void* self, int type, SkyrimScript__DataFileHandleReaderWriter* who, unsigned short ver, void* in, void* dst);  // 14148b450
extern "C" void BSTScatterTable_Insert_8cb20(void* a, void* name, void* prop, void* tmp);  // 14148cb20
extern "C" void BSScript_ObjectBindPolicy_AddBoundInfo(BSScript__ObjectBindPolicy* self, long long who, void* arr);  // 141488da0
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
namespace {
struct ScrapArr {
    void* heap;
    Struct_14148a0c0_data_el* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2[3];
};
struct Functor {
    void* vt;
    void* arr;
};
struct Prop {  // 0x18-byte value record
    int flags;
    int pad;
    void* a;
    void* b;
};
// stream virtuals
static __forceinline int InAvail(char* in) { return ((int (*)(void*))(*(const SkyrimScript__Store_vtbl**)in)->GetSize)(in); }  // class: GUESS (confidence: medium) (read, not recorded)
static __forceinline unsigned InPos(char* in) { return ((unsigned int (*)(void*))(*(const SkyrimScript__Store_vtbl**)in)->GetPosition)(in); }  // class: GUESS (confidence: medium) (read, not recorded)
static __forceinline int InRead(char* in, int n, void* dst) {
    return ((int (*)(void*, int, void*))(*(const SkyrimScript__Store_vtbl**)in)->Read)(in, n, dst);  // class: GUESS (confidence: medium) (read, not recorded)
}
static __forceinline unsigned short Swap16(unsigned short v) { return (v >> 8) | (v << 8); }
static __forceinline void InitProps(Prop* p, unsigned n) {
    do {
        p->flags = 0x10000;
        p->b = 0;
        p->a = 0;
        ++p;
        --n;
    } while (n);
}
}
typedef uint64_t u64;
extern "C" unsigned long long* BSFixedString_write(void* self, const char* str);  // 140eb1120
extern "C" unsigned char BSTScrapHashMap_Find_8d460(void* self, void* keyPtr, void* out);  // 14148d460
// 14148d460
namespace {

struct TagScope_141488570 {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope_141488570(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_141488570() {
        *slot = old;
    }
};

struct Item {
    volatile long refCount;
    unsigned int pad04;
    uint64_t key;
    unsigned int flags;
};

struct SmartPtr {
    Item* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline SmartPtr(const SmartPtr& o) : p(o.p) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }
    __forceinline ~SmartPtr() {
        ((void (*)(void* self))BSScript_BoundScript_DecRef)(p);
    }
    __forceinline void reset_null() {
        Item* old = p;
        p = nullptr;
        ((void (*)(void* self))BSScript_BoundScript_DecRef)(old);
    }
};

struct SpinLock {
    volatile unsigned long ownerThread;
    volatile unsigned long lockCount;
};

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard() {
        SpinLock* l = lock;
        if (l) {
            _mm_lfence();
            if (l->ownerThread == GetCurrentThreadId()) {
                if (l->lockCount == 1) {
                    l->ownerThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l->lockCount);
                }
            }
        }
    }
};

struct LookupEntry {
    uint64_t count;
    Item** items;

    __forceinline LookupEntry() : count(0) {}
    __forceinline ~LookupEntry() {
        if ((unsigned int)count == 1) {
            ((void (*)(void* self))BSScript_BoundScript_DecRef)(items);
        }
    }
    __forceinline Item** data() {
        return ((unsigned int)count > 1) ? items : (Item**)&items;
    }
};

struct OutPair {
    SmartPtr first;
    SmartPtr second;
};

}
// Opaque_1414889d0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414889d0_key;
// 14148d460
namespace {
struct LockRel {
    void** pv;
    __forceinline ~LockRel() {
        void* v6 = *pv;
        if (!v6) return;
        _mm_lfence();
        if (*(volatile int*)v6 != (int)GetCurrentThreadId()) return;
        if (*((volatile int*)v6 + 1) == 1) {
            *(volatile int*)v6 = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)((int*)v6 + 1), 0, 1);
            return;
        }
        _InterlockedDecrement((volatile long*)((int*)v6 + 1));
    }
};
}
namespace {
// Struct_141488da0_sItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141488da0_sItem {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141488da0_sItem) == 0x10, "Struct_141488da0_sItem layout");
}
namespace {
// Struct_141488da0_lockPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141488da0_lockPtr {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_141488da0_lockPtr) == 0x8, "Struct_141488da0_lockPtr layout");
}
namespace {
struct ScrapArray {
    void* allocator;
    int** data;
    unsigned int capacity;
    unsigned int pad;
    unsigned int size;  // +0x18 (retail passes array+0x18 to 0970/09f0/0a20; it was a separate local)
    unsigned int pad1c;
};

static_assert(sizeof(ScrapArray) == 0x20, "BSScrapArray");

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" void* MemoryManager_Allocate_21170(unsigned long long size);  // 140121170
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTScatterTable_InsertOrAssign_8cd00(char* a1, unsigned long long* a2, void* a3, char* a4);  // 14148cd00
extern "C" void BSScript_BoundScript_Copy(int** out, void* src);  // 1414981d0
extern "C" void BSScript_BoundScript_MakeDiff(int** out, void* src);  // 1414983b0
// 1414983b0
namespace {
struct TagScope_141488da0 {
    unsigned int* ptr;
    unsigned int old;
    __forceinline TagScope_141488da0() {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = 0x18;
    }
    __forceinline ~TagScope_141488da0() {
        *ptr = old;
    }
};

struct structEntryVal {
    unsigned int count;
    unsigned int capacity;
    int* data;
};
}
extern "C" __declspec(thread) unsigned cellaudit_tls768;
// module TLS +0x768: the allocation-tag word
namespace {
struct TagScope_141489c10 {
    unsigned old;
    TagScope_141489c10() {
        old = cellaudit_tls768;
        cellaudit_tls768 = 0x18;
    }
    ~TagScope_141489c10() { cellaudit_tls768 = old; }
};
}
// 14148d460
namespace {

struct Entry {
    void* pad0;
    void* ptr8;
    uint32_t flags;
};

struct LockGuard_14148a8d0 {
    volatile unsigned long* lock;
    __forceinline LockGuard_14148a8d0(volatile unsigned long* l) {
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&lock, (void*)l);
    }
    __forceinline ~LockGuard_14148a8d0() {
        volatile unsigned long* v = lock;
        if (v) {
            _mm_lfence();
            if (*v == GetCurrentThreadId()) {
                if (v[1] == 1) {
                    *v = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(v + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(v + 1));
                }
            }
        }
    }
};

struct SmallArr {
    uint64_t countAndFlags;
    union {
        Entry** heapPtr;
        Entry* inlineElem;
    };
    __forceinline SmallArr() : countAndFlags(0) {}
    __forceinline ~SmallArr() {
        if ((uint32_t)countAndFlags == 1) {
            ((void (*)(void* self))BSScript_BoundScript_DecRef)(heapPtr);
        }
    }
    __forceinline Entry** data_14148a8d0() {
        Entry** p = &inlineElem;
        if ((uint32_t)countAndFlags > 1)
            p = heapPtr;
        return p;
    }
    __forceinline uint32_t size() const {
        return countAndFlags;
    }
};

struct TempRef {
    void* p;
    __forceinline TempRef(void* const* src) {
        BSFixedString_ctor_b1040(&p, (void*)src);
    }
    __forceinline ~TempRef() {
        ((void (*)(void* str))BSFixedString_Release)(&p);
    }
};

}
extern "C" int Stream_WriteU16(void* self, unsigned short len);  // 1409bb300
struct BSScript__ObjectBindPolicy;
struct TESActorBaseData;
struct TESForm;
namespace {
// Struct_1409bc600_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bc600_found {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bc600_found) == 0x38, "Struct_1409bc600_found layout");
}
struct ScrapArray_1409bc600;
extern "C" TESForm* TESActorBaseData_QBaseTemplateForm(TESActorBaseData* a);  // 1401dcb20
extern "C" bool TESActorBaseData_GetTemplateUseFlag(TESActorBaseData* a, int b);  // 1401dcaf0
extern "C" unsigned int sub_141488420(BSScript__ObjectBindPolicy* self, void* a2, void* scrap);
// 141488da0
namespace {
struct Pair_1409bc600 {
    void* first;
    void** data;
    int n;
};

struct ScrapGuard {
    int v[4];  // retail: the size block is 0x10 (rsp0-0x28) directly after the 0x18 array head
    ScrapGuard() { ((char* (*)(void* a))BSTArrayBase_ctor)(v); }
    ~ScrapGuard() { BSTArrayBase_dtor_e0ca0(v); }
};
}
struct BSMemStorage;
// Opaque_1409bf110_dataA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409bf110_dataA;
// 140eb11e0
namespace {
struct Base {
    void* p;
    ~Base() { ((void (*)(void* str))BSFixedString_Release)(this); }
};
struct Init : Base {
    Init() { p = 0; }
};
}
namespace {
// Struct_141489580_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141489580_cur {
    unsigned char _pad_0[0x18];
    void* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141489580_cur) == 0x20, "Struct_141489580_cur layout");
}
// Opaque_141489580_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141489580_entry;
struct IAllocatorFunctor_141489580;
struct ScrapArray_141489580;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
namespace {
struct LockGuard_141489580 {
    char* p;
    __forceinline LockGuard_141489580(volatile unsigned long* lock) {
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&p, (void*)lock);
    }
    __forceinline ~LockGuard_141489580() {
        char* v14 = p;
        if (v14) {
            _mm_lfence();
            if (((clib::BSSpinLock*)v14)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)v14)->lockCount == 1) {
                    ((clib::BSSpinLock*)v14)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)v14)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)v14)->lockCount);
                }
            }
        }
    }
};

struct ScrapAlloc {
    unsigned long long scrap;
    void** data;
    unsigned cap;
    unsigned pad;
    __forceinline ScrapAlloc() : scrap(0), data(nullptr), cap(0) {}
    __forceinline ~ScrapAlloc() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
        }
    }
};

struct ScrapArr_141489580 : ScrapAlloc {
    unsigned size;
    __forceinline ScrapArr_141489580() : ScrapAlloc() {
        ((char* (*)(void* a))BSTArrayBase_ctor)(&size);
    }
    __forceinline ~ScrapArr_141489580() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        data = nullptr;
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct Functor_141489580 {
    void* vt;
    void* alloc;
    __forceinline Functor_141489580(void* a) : vt(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), alloc(a) {}
    __forceinline ~Functor_141489580() {
        vt = BSTArrayBase_IAllocatorFunctor_vftable;
    }
};

struct TagScope_141489580 {
    unsigned old;
    __forceinline TagScope_141489580(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_141489580() {
        core1_tlsAllocTag = old;
    }
};
}
// Opaque_1414897b0_keyTarget: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414897b0_keyTarget;
namespace {
// Struct_1414897b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414897b0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* vm;                        // 08  src: GUESS (low) (field of BSScript__ObjectBindPolicy)
    void* handler;                        // 10  src: GUESS (low)
    unsigned long lock;                // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x10];
    unsigned int capacity;                 // 2C  src: GUESS (medium)
    unsigned int freeCount;                 // 30  src: GUESS (medium)
    unsigned int lastFreeIndex;                 // 34  src: GUESS (low)
    unsigned char _pad_38[0x10];
    void* entries;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_1414897b0_self) == 0x50, "Struct_1414897b0_self layout");
}
namespace {
struct TagScope_1414897b0 {
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope_1414897b0(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1414897b0() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLock_1414897b0 {
    volatile unsigned long ownerThread;  // src: GUESS (medium)
    volatile long lockCount;  // src: GUESS (medium)
};

struct SpinLockGuard_1414897b0 {
    SpinLock_1414897b0* lock;  // src: GUESS (medium)
    __forceinline SpinLockGuard_1414897b0(volatile unsigned long* l /* src: GUESS (medium) */) {
        ((void* (*)(void* guard /* src: GUESS (low) */, void* lock /* src: GUESS (low) */))BSAutoLock_BSSpinLock_ctor)(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard_1414897b0() {
        SpinLock_1414897b0* b = lock;  // src: GUESS (medium)
        if (b) {
            _mm_lfence();
            if (b->ownerThread == GetCurrentThreadId()) {
                if (b->lockCount == 1) {
                    b->ownerThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&b->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement(&b->lockCount);
                }
            }
        }
    }
};

struct Entry_1414897b0 {
    void* key;  // src: GUESS (low)
    uint32_t type;  // src: GUESS (low)
    uint32_t pad0C;
    int* refObj;  // src: GUESS (low)
    void* val;  // src: GUESS (low)
};
}

// sub_1409bbfc0  name: ProcessRefPairArray  // src: GUESS (confidence: low) (collects {obj,obj} pairs into a scrap array, consumes it, then releases each pair's refcounted objec)
// sub_1409bbfc0: TLS-tagged scope; build a scrap array of {obj, obj} pairs (sub_14148ae90), consume it
// (sub_1409bd960), then release each pair's two refcounted objects and free the array.
void BSScript__ObjectBindPolicy::sub_1409bbfc0(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */) {
    SKD_FN(1409bbfc0);
    SkyrimScript__ObjectBindPolicy* self /* src: GUESS (low) */ = (SkyrimScript__ObjectBindPolicy*)this;
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x18;
    PairArray arr;  // src: GUESS (medium)
    arr.heap = 0;
    arr.data = 0;
    arr.cap = 0;
    BSTArrayBase_ctor((char*)&arr.count);
    self->RebindHandle((long long)src, 0, &arr);
    SkyrimScript_ObjectBindPolicy_InitScriptsImpl(self, dst, &arr);
    Pair* pair = (Pair*)arr.data;  // src: GUESS (medium)
    if (pair) {
        u64 remaining = arr.count;  // src: GUESS (medium)
        if (remaining) {
            do {
                BSScript_BoundScript_DecRef(pair->b);
                BSScript_BoundScript_DecRef(pair->a);
                ++pair;
            } while (--remaining);
        }
        BSScrapArrayAllocator_Deallocate(&arr);
        arr.count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.count);
    core1_tlsAllocTag = oldTag;
}

// sub_1409f0a60  name: BSScript::ObjectBindPolicy::~ObjectBindPolicy  // src: GUESS (confidence: medium) (calls Teardown, then frees 0x50 bytes when flag bit 0 is set)
// sub_1409f0a60: call sub_141488250((BSScript__ObjectBindPolicy*)this); if (flags & 1) sub_1415a743c(this, 0x50); return this.
BSScript__ObjectBindPolicy* BSScript__ObjectBindPolicy::Destruct_1409f0a60(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1409f0a60);
    this->Teardown();
    // bit 0 requests freeing the object's storage (0x50 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

extern "C" void EmptyFunction_c1390(void* entry, void* variable);  // 1409c1390
namespace {
struct AllocTagScope {
    unsigned old;
    AllocTagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope() { core1_tlsAllocTag = old; }
};
// the two halves of a property entry, released member by member
struct BindName {
    void* text;
    ~BindName() { BSFixedString_Release((clib::BSFixedString*)this); }
};
struct BindValue {
    void* data[2];
    ~BindValue() { BSScript_Variable_Cleanup((Variant*)this); }
};
struct BindPayload {
    BindName name;
    BindValue value;
};
// releases the entries and the storage of a property table
inline void ClearBindTable(clib::BSTScatterTable* table) {
    char* entry = (char*)table->entries;  // entries of 0x20 bytes: name, value at +8, next link at +0x18
    if (entry) {
        for (unsigned left = table->capacity; left; entry += 0x20) {
            --left;
            if (*(void**)(entry + 0x18)) {
                EmptyFunction_c1390(entry, entry + 8);
                *(void**)(entry + 0x18) = nullptr;
                ((BindPayload*)entry)->~BindPayload();
            }
        }
        ScrapHeap_Deallocate((void*)table->allocPad, (u64)table->entries);
        table->capacity = 0;
        table->entries = 0;
    } else {
        table->capacity = 0;
    }
    unsigned* counts = (unsigned*)((char*)table + 0x10);  // used and free counts
    counts[0] = 0;
    counts[1] = 0;
}
// a counted half of the bound info, released when it goes out of scope
struct BoundHalf {
    int* data;
    ~BoundHalf() { BSScript_BoundScript_DecRef(data); }
};
struct BoundInfo {
    BoundHalf first;
    BoundHalf second;
    // 141488570 fills both halves
    __forceinline BoundInfo(void* policy, u64 handle, void* type) { BSScript_ObjectBindPolicy_GetSingleBoundInfo((char*)policy, this, handle, type); }
};
}

// sub_141488850  name: BSScript::ObjectBindPolicy::GetInitialPropertyValues  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141488850: BSScript ObjectBindPolicy helper.  Under alloc tag 0x18: tears down the 0x20-byte
// entry array hanging off a4 (+0x28 data, +0xc count, +0x20 allocator), clears a4+0x10 and *a5,
// then -- unless a2 equals the id returned by a1->field8->vfunc(0x168)->vfunc(0x18) -- builds a
// pair via sub_141488570 and, when non-empty, dispatches a1 vfunc +0x58 (a1, a2, &pair, a4, a5);
// the pair's two refcounted halves are released afterwards.
void BSScript__ObjectBindPolicy::GetInitialPropertyValues(unsigned long long requestId /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */, char* entries__p /* src: GUESS (medium) */, unsigned* outFlag /* src: GUESS (medium) */) {
    clib::BSTScatterTable* entries = (clib::BSTScatterTable*)entries__p;
    SKD_FN(141488850);
    AllocTagScope tag(0x18);
    ClearBindTable(entries);
    *outFlag = 0;
    BSScript__IVirtualMachine* vmObj = this->vm;  // src: GUESS (high) IVirtualMachine*
    SkyrimScript__HandlePolicy* owner = (SkyrimScript__HandlePolicy*)vmObj->GetObjectHandlePolicy1();  // src: GUESS (medium) bind interface owner
    if (requestId != owner->EmptyHandle()) {
        BoundInfo info(this, requestId, extra);
        if (info.first.data || info.second.data)
            ((void (*)(char*, u64, void*, char*, unsigned*))(*(BSScript__ObjectBindPolicy_vtbl**)(this))->Unk_0B)((char*)this, requestId, &info, (char*)entries, outFlag);  // vfunc
    }
}

// sub_141489380  name: BSScript::ObjectBindPolicy::RemoveAttachedScript  // src: GUESS (confidence: medium) (hashes key into attachedScripts table under spinlock, unlinks and frees the matching node, releases )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141489380: Removes an entry from the scatter table under lock
void BSScript__ObjectBindPolicy::RemoveAttachedScript(unsigned long long key /* src: GUESS (medium) */) {
    SKD_FN(141489380);
    BSScript__ObjectBindPolicy* const self = this;  // src: GUESS (high)
    BSScript__IVirtualMachine* vmObj = self->vm;  // src: GUESS (low)
    BSScript__IObjectHandlePolicy* vmHandler = (BSScript__IObjectHandlePolicy*)vmObj->GetObjectHandlePolicy1();  // src: GUESS (medium)
    unsigned long long cur = vmHandler->EmptyHandle();
    if (key != cur) {
        ((void (*)(char*, unsigned long long))(*(BSScript__ObjectBindPolicy_vtbl**)(self))->ClearBoundInfoImpl)((char*)this, key);

        unsigned* tagPtr = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned oldTag = *tagPtr;  // src: GUESS (medium)
        *tagPtr = 0x18;

        {
            LockGuard guard((volatile unsigned long*)&this->attachedScriptsLock);

            BSScript__IVMObjectBindInterface* subObj = self->bindInterface;
            subObj->RemoveAllBoundObjects(key);

            TempVal removedCopy;
            unsigned hash = 0;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&hash, key);

            char* table = (char*)self->attachedScripts.entries;
            if (table) {
                Struct_141489380_node* node = &((Struct_141489380_node*)table)[(hash & (self->attachedScripts.capacity - 1))];  // src: GUESS (medium)
                if (node->next) {
                    Struct_141489380_prev* prev = nullptr;  // src: GUESS (medium)
                    while (node->handle != key) {
                        prev = (Struct_141489380_prev*)node;
                        node = (Struct_141489380_node*)node->next;
                        if ((char*)node == (char*)self->attachedScripts.sentinel) {
                            goto done;
                        }
                    }

                    Variant_assign_const_Variant(&removedCopy, &node->typeTag);
                    Struct_141489380_next* next = (Struct_141489380_next*)node->next;  // src: GUESS (medium)
                    char* sentinel = (char*)self->attachedScripts.sentinel;
                    if ((char*)next == sentinel) {
                        if (prev) {
                            prev->sentinel = sentinel;
                        }
                        node->next = 0;
                        if (node->typeTag == 1) {
                            BSScript_BoundScript_DecRef((int*)node->boundScript);
                        }
                    } else {
                        node->next = 0;
                        if (node->typeTag == 1) {
                            BSScript_BoundScript_DecRef((int*)node->boundScript);
                        }
                        if (next) {
                            _mm_storeu_ps((float*)node, _mm_loadu_ps((const float*)next));
                            _mm_storeu_ps((float*)&node->boundScript, _mm_loadu_ps((const float*)&next->boundScript));
                        } else {
                            node->handle = 0;
                            *(unsigned long long*)&node->typeTag = 0;
                            node->boundScript = 0;
                            node->next = 0;
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        }
                        next->next = 0;
                    }
                    ++self->attachedScripts.free;
                }
            }
        done:;
        }

        *tagPtr = oldTag;
    }
}

// sub_141489b40  name: BSScript::ObjectBindPolicy::BindObject  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141489b40 -- forwards to vf+0x18 of the object at self+0x10 (if non-null) with the
// per-thread allocation tag (module TLS +0x768) set to 0x18 for the duration; restored afterwards.
// rdx/r8 pass through untouched and r9 = 0 (callee takes 4 args), so the incoming 2nd/3rd args
// are forwarded.
void BSScript__ObjectBindPolicy::BindObject(void* objectHandle /* src: GUESS (low) */, void* bindArg3 /* src: GUESS (low) */) {
    SKD_FN(141489b40);
    TagScope_141489b40 g(0x18);
    void** obj = (void**)this->bindInterface;  // src: GUESS (medium) interface object
    if (obj) {
        typedef void (*Fn)(void*, void*, void*, int);
        ((BSScript__IVMObjectBindInterface*)obj)->BindObject(objectHandle, (uint64_t)bindArg3, false);
    }
}

// sub_14148a0c0  name: BSScript::ObjectBindPolicy::LoadFromBoundInfoBuffer  // src: LE_MAP (?LoadFromBoundInfoBuffer@ObjectBindPolicy@BSScript@@QAEX_KABUIHandleReaderWriter@2@ABVBSStorage@@@Z, matched by unique string "Unknown property type %d loaded from disk for pr...")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14148a0c0 -- read one script instance's saved property block from the byte stream `in` (vtable: +8 bytes
// available, +0x10 position, +0x20 read(n, dst) -> 0 on success; in[0xC] = byte-swap flag):
//   u16 version; (v>=2) u16 a, u16 nProps, then per property: name, [u8 flag if v>=4], u16 nSub, then per sub-entry:
//   name, u8 type, [u8 extra if v>=4], and the value (type 0xb..0xf = array: u32 count + that many values decoded
//   by sub_14148b450; type <=5 / >=6 gated by version otherwise; unknown types log "Unknown property type ...").
//   Each finished property is committed with sub_141498000 into the scrap array; afterwards (v>=3) the owner's
//   vfunc[7] reads the trailing block and sub_141488da0 applies the whole set to `who`.
// Runs under alloc-tag scope 0x18.  Compile: -EHs.
void BSScript__ObjectBindPolicy::LoadObjectScriptProperties(long long auiCObjHandle /* name src: FO4_PDB */, SkyrimScript__DataFileHandleReaderWriter* akHandleReaderWriter /* name src: FO4_PDB */, BSMemStorage* in) {
    SKD_FN(14148a0c0);
    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)this->vm;
    Struct_14148a0c0_t8* handlePolicy = (Struct_14148a0c0_t8*)vm->GetObjectHandlePolicy1();
    Opaque_14148a0c0_t9* emptyHandle = (Opaque_14148a0c0_t9*)((void* (*)(void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)handlePolicy)->EmptyHandle)(handlePolicy);
    if (auiCObjHandle == (long long)emptyHandle) return;
    if (!InAvail((char*)in)) return;

    unsigned short scriptCount = 0, fileVersion = 0, savedVersion = 0;
    unsigned short rawVersion;
    if (!InRead((char*)in, 2, &rawVersion)) {
        fileVersion = rawVersion;
        savedVersion = rawVersion;
        if (in->swapBytes) {
            savedVersion = Swap16(rawVersion);
            fileVersion = savedVersion;
        }
    }
    unsigned short auxField = 0, savedAux = 0;
    if (fileVersion < 2) return;

    TagScope tag(0x18);
    unsigned short rawAux;
    if (!InRead((char*)in, 2, &rawAux)) {
        auxField = rawAux;
        savedAux = rawAux;
        if (in->swapBytes) {
            savedAux = Swap16(rawAux);
            auxField = savedAux;
            fileVersion = savedVersion;
        }
    }
    int rawCount;
    if (!InRead((char*)in, 2, &rawCount)) {
        scriptCount = rawCount;
        if (in->swapBytes) {
            auxField = savedAux;
            scriptCount = Swap16(rawCount);
            fileVersion = savedVersion;
        }
    }
    ScrapArr arr62;
    arr62.heap = 0;
    arr62.data = 0;
    arr62.cap = 0;
    BSTArrayBase_ctor((char*)&arr62.size);
    arr62.size = 0;
    char ok;
    {
        Functor f = {vtbl_1417efb40, &arr62};
        ok = BSTArrayBase_InitialReserve(&arr62.size, &f, scriptCount, 8);
        f.vt = vtbl_1417e1408;
    }
    if (ok && scriptCount) {
        char* d = (char*)arr62.data;
        for (unsigned i = 0; i < (unsigned)scriptCount * 8u; ++i) d[i] = 0;
        arr62.size = scriptCount;
    }
    void* scriptName = 0;  // src: GUESS (high) (printed as script name in the unknown-type log)
    BSFixedString_ctor_b1040(&scriptName, InputEvent_QUserEvent_7eed0());
    if (scriptCount) {
        unsigned off = 0;
        unsigned cntOuter = scriptCount;
        unsigned short version = savedVersion;
        do {
            void* nameBuf = 0;
            BSScript_ObjectBindPolicy_ReadString(in, &nameBuf);
            {
                void* fixedCopy;
                BSFixedString_ctor_b1040(&fixedCopy, &nameBuf);
                BSFixedString_assign_b11e0(&scriptName, &fixedCopy);
                BSFixedString_Release((clib::BSFixedString*)&fixedCopy);
            }
            BSFixedString_Release((clib::BSFixedString*)&nameBuf);
            unsigned propFlag = 0;  // src: GUESS (low) (u8 read when version >= 4)
            if (version >= 4) {
                unsigned char flagByte;
                int r = InRead((char*)in, 1, &flagByte);
                unsigned char flagCopy = 0;
                if (!r) flagCopy = flagByte;
                propFlag = flagCopy;
            }
            unsigned short nSub = 0;  // src: GUESS (medium) (u16 sub-entry count)
            unsigned short rawSubCount;
            if (!InRead((char*)in, 2, &rawSubCount)) {
                nSub = rawSubCount;
                if (in->swapBytes) {
                    auxField = savedAux;
                    nSub = Swap16(rawSubCount);
                    version = savedVersion;
                }
            }
            void* propName = 0;  // src: GUESS (high) (printed as property name in the unknown-type log)
            BSFixedString_ctor_b1040(&propName, InputEvent_QUserEvent_7eed0());
            Prop prop;
            prop.flags = 0x10000;
            prop.b = 0;
            prop.a = 0;
            // Hash map (BSTScatterTable-like) object, 0x30 bytes at retail [rbp+0x20]: Hex-Rays split it into v79[8] and
            // v80.. at +8. sub_141498000 receives the object itself (reads capacity +0xC, free +0x10, entries +0x28);
            // sub_14148cb20 / sub_1409bff00 receive object+8. Retail zeroes the qword at +0xC and the dword at +0x14,
            // stores the sentinel DAT_1420bca20 at +0x18, the allocator at +0x20 and 0 (entries) at +0x28.
            // sweep1: ours declared v79 as a separate 8-byte local, so sub_141498000 read the table header from stack
            // garbage (swap run: read AV in sub_140eb11e0 called from sub_141498000+0x171). Packed to 4 like retail.
#pragma pack(push, 4)
            struct Map30 {
                long long head;         // +0x00 (v79; not written here)
                char b8[4];             // +0x08 (v80)
                long long q4;           // +0x0c capacity / free
                int d;                  // +0x14
                void* vt;               // +0x18 sentinel
                void* alloc;            // +0x20
                long long z;            // +0x28 entries
            } m;
#pragma pack(pop)
            static_assert(sizeof(Map30) == 0x30 && offsetof(Map30, z) == 0x28, "hash map object layout (retail [rbp+0x20..0x50))");
            Opaque_14148a0c0_o80* mapObject = (Opaque_14148a0c0_o80*)((char*)&m + 8);
            m.q4 = 0;
            m.d = 0;
            m.vt = g_SkyrimScript_BuildPropertyCache_data;
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            m.alloc = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
            m.z = 0;
            if (nSub) {
                unsigned left = nSub;
                do {
                    void* subNameBuf = 0;
                    BSScript_ObjectBindPolicy_ReadString(in, &subNameBuf);
                    {
                        void* subNameCopy;
                        BSFixedString_ctor_b1040(&subNameCopy, &subNameBuf);
                        BSFixedString_assign_b11e0(&propName, &subNameCopy);
                        BSFixedString_Release((clib::BSFixedString*)&subNameCopy);
                    }
                    BSFixedString_Release((clib::BSFixedString*)&subNameBuf);
                    unsigned char typeCode = 0;
                    unsigned char rawType;
                    if (!InRead((char*)in, 1, &rawType)) typeCode = rawType;
                    int subFlag = 1;
                    if (version >= 4) {
                        unsigned char rawSubFlag;
                        int r = InRead((char*)in, 1, &rawSubFlag);
                        unsigned char subFlagCopy = 0;
                        if (!r) subFlagCopy = rawSubFlag;
                        subFlag = subFlagCopy;
                    }
                    prop.flags = (subFlag << 16) | (unsigned short)prop.flags;
                    if ((typeCode <= 5u || (unsigned char)(typeCode - 0xB) <= 4u) && (version >= 5u || typeCode < 6u)) {
                        if ((unsigned)typeCode - 0xB <= 4u) {
                            int et = typeCode - 0xA;
                            ScrapArr arr57;
                            arr57.heap = 0;
                            arr57.data = 0;
                            arr57.cap = 0;
                            unsigned n = 0;
                            unsigned arrayCount;
                            if (!InRead((char*)in, 4, &arrayCount)) {
                                n = arrayCount;
                                if (in->swapBytes) {
                                    n = _byteswap_ulong(n);
                                    auxField = savedAux;
                                }
                            }
                            BSTArrayBase_ctor((char*)&arr57.size);
                            if (n == 0) {
                                char* d = (char*)arr57.data;
                                if (d && arr57.size) {
                                    unsigned c = arr57.size;
                                    do {
                                        BSScript_SimpleValue_dtor(d);
                                        d += 0x18;
                                        --c;
                                    } while (c);
                                }
                                arr57.size = 0;
                            } else if (n != arr57.size) {
                                if (n > arr57.cap) {
                                    char g;
                                    if (arr57.cap)
                                        g = BSScrapArrayAllocator_Reallocate(&arr57, n, arr57.size, 0, 0, 0x18);
                                    else
                                        g = BSScrapArrayAllocator_Allocate(&arr57, n, 0x18);
                                    if (g) {
                                        if (n != arr57.size) InitProps((Prop*)(arr57.data)[arr57.size].unk00, n - arr57.size);
                                        arr57.size = n;
                                    } else {
                                        // allocation failed: size left unchanged (retail goes straight to the read loop)
                                    }
                                } else if (n >= arr57.size) {
                                    if (n != arr57.size) InitProps((Prop*)(arr57.data)[arr57.size].unk00, n - arr57.size);
                                    arr57.size = n;
                                } else {
                                    char* d = (char*)(arr57.data)[n].unk00;
                                    if (arr57.size != n) {
                                        unsigned c = arr57.size - n;
                                        do {
                                            BSScript_SimpleValue_dtor(d);
                                            d += 0x18;
                                            --c;
                                        } while (c);
                                    }
                                    arr57.size = n;
                                }
                            } else {
                                arr57.size = n;
                            }
                            {
                                unsigned long long o = 0;
                                unsigned c = n;
                                if (c) {
                                    do {
                                        BSScript_ObjectBindPolicy_ReadSingleValue(this, et, akHandleReaderWriter, auxField, in, (char*)arr57.data + o);
                                        o += 0x18;
                                        --c;
                                    } while (c);
                                }
                            }
                            BSScript_BoundScript_SimpleValue_FromArray(&prop, &arr57);
                            {
                                char* d = (char*)arr57.data;
                                if (d) {
                                    if (arr57.size) {
                                        unsigned c = arr57.size;
                                        do {
                                            BSScript_SimpleValue_dtor(d);
                                            d += 0x18;
                                            --c;
                                        } while (c);
                                    }
                                    BSScrapArrayAllocator_Deallocate(&arr57);
                                    arr57.size = 0;
                                }
                            }
                            BSTArrayBase_dtor_e0ca0(&arr57.size);
                            version = savedVersion;
                        } else {
                            BSScript_ObjectBindPolicy_ReadSingleValue(this, typeCode, akHandleReaderWriter, auxField, in, &prop);
                        }
                    } else {
                        char buf[0x400];
                        crt_sprintf_s_18990(buf, 0x400, "Unknown property type %d loaded from disk for property %s on script %s", (unsigned)typeCode, propName, scriptName);
                        vm->PostErrorToLogger_3((const char*)buf, 2);
                    }
                    char tmp48[8];
                    BSTScatterTable_Insert_8cb20(mapObject, &propName, &prop, tmp48);
                    --left;
                } while (left);
            }
            BSScript_BoundScript_Create_98000((char*)arr62.data + off, &scriptName, propFlag, &m);
            BSTScatterTableBase_dtor_bff00(mapObject);
            BSScript_SimpleValue_dtor(&prop);
            BSFixedString_Release((clib::BSFixedString*)&propName);
            off += 8;
            --cntOuter;
        } while (cntOuter);
        fileVersion = savedVersion;
    }
    if (fileVersion >= 3) {
        unsigned pos = InPos((char*)in);
        bool lt = pos < (unsigned)InAvail((char*)in);
        if (lt) ((void (*)(void*, long long, long long, long long, void*, void*))(*(const BSScript__ObjectBindPolicy_vtbl**)this)->ReadExtraInfo)(this, auiCObjHandle, auxField, (long long)akHandleReaderWriter, in, &arr62);
    }
    if (arr62.size) BSScript_ObjectBindPolicy_AddBoundInfo(this, auiCObjHandle, &arr62);
    BSFixedString_Release((clib::BSFixedString*)&scriptName);
    {
        void** p = (void**)arr62.data;
        if (p) {
            if (arr62.size) {
                unsigned long long c = arr62.size;
                do {
                    BSScript_BoundScript_DecRef((int*)(*p++));
                    --c;
                } while (c);
            }
            BSScrapArrayAllocator_Deallocate(&arr62);
            arr62.size = 0;
        }
    }
    BSTArrayBase_dtor_e0ca0(&arr62.size);
}

// sub_14148aba0  name: BSScript::ObjectBindPolicy::ReadString  // src: FO4_PDB (?ReadString@ObjectBindPolicy@BSScript@@KA_NAEBVBSStorage@@AEAVBSFixedString@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// static
bool BSScript__ObjectBindPolicy::ReadString(BSMemStorage* self, uint64_t* outString /* src: GUESS (medium) */) {
    SKD_FN(14148aba0);
    unsigned short length = 0;  // src: GUESS (high)
    unsigned short rawLength;  // src: GUESS (medium)
    int readResult = self->Read(2, &rawLength);  // src: GUESS (medium)
    bool lenOk = readResult == 0;  // src: GUESS (medium)
    if (!readResult) {
        length = rawLength;
        if (self->swapBytes) length = _rotr16(rawLength, 8);
        lenOk = true;
    }
    bool headerOk = lenOk;  // src: GUESS (low)
    if (readResult || !length) {
        char** emptyStr = (char**)((void* (*)())InputEvent_QUserEvent_7eed0)();  // src: GUESS (medium)
        ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(outString, emptyStr);
        return headerOk;  // src: GUESS (low)
    }
    unsigned savedTlsTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x18;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    ScrapHeap* mgr = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
    char* buffer = (char*)mgr->Allocate((u64)length + 1, 8);  // src: GUESS (medium)
    bool readOk = self->Read(length, buffer) == 0;  // src: GUESS (medium)
    buffer[length] = 0;
    BSFixedString_write(outString, buffer);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    ScrapHeap* mgr2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (low)
    mgr2->Deallocate((u64)buffer);
    core1_tlsAllocTag = savedTlsTag;
    return readOk;  // src: GUESS (low)
}

// sub_141488570  name: BSScript::ObjectBindPolicy::GetSingleBoundInfo  // src: LE_MAP (?GetSingleBoundInfo@ObjectBindPolicy@BSScript@@QBE_N_KABVBSFixedStringCI@@AAV?$BSTSmartPointer@VBoundScript@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
void* BSScript__ObjectBindPolicy::GetSingleBoundInfo(void* out__p, unsigned long long key /* src: GUESS (medium) */, u64* keyPtr /* src: GUESS (medium) */) {
    SKD_FN(141488570);
    SkyrimScript__ObjectBindPolicy* self /* src: GUESS (high) */ = (SkyrimScript__ObjectBindPolicy*)this;
    OutPair* out /* src: GUESS (medium) */ = (OutPair*)out__p;
    BSScript__ObjectBindPolicy* const policy = self;  // src: GUESS (high)
    TagScope_141488570 tag(0x18);

    BSScript__IVirtualMachine* mgr = policy->vm;  // src: GUESS (medium)
    BSScript__IObjectHandlePolicy* sub = (BSScript__IObjectHandlePolicy*)mgr->GetObjectHandlePolicy1();  // src: GUESS (low)
    unsigned long long sentinel = sub->EmptyHandle();  // src: GUESS (low)

    SmartPtr primaryMatch;
    SmartPtr parentMatch;

    if (key != sentinel) {
        SpinLockGuard guard((volatile unsigned long*)&self->attachedScriptsLock);
        LookupEntry entry;

        if (BSTScrapHashMap_Find_8d460(&self->attachedScripts, &key, &entry)) {
            unsigned int n = entry.count;  // src: GUESS (medium)
            if (n != 0) {
                for (unsigned int i = 0; i < n; ++i) {
                    if (primaryMatch.p) {
                        break;
                    }
                    if (entry.data()[i]->key == *keyPtr) {
                        Item* cand = entry.data()[i];  // src: GUESS (medium)
                        if (cand) {
                            _InterlockedIncrement(&cand->refCount);
                            Item* old = primaryMatch.p;
                            primaryMatch.p = cand;
                            ((void (*)(void* self))BSScript_BoundScript_DecRef)(old);
                        }
                    }
                }
                if (primaryMatch.p && (primaryMatch.p->flags & 7) != 1) {
                    goto done_search;
                }
            }
        }

        {
            // Fallback: look up the parent key and search again.
            BSScript__IVirtualMachine* mgr2 = policy->vm;  // src: GUESS (medium)
            BSScript__IObjectHandlePolicy* sub2 = (BSScript__IObjectHandlePolicy*)mgr2->GetObjectHandlePolicy1();  // src: GUESS (low)
            unsigned long long parentKey = sub2->GetParentHandle(key);  // src: GUESS (low)

            if (parentKey != sentinel && BSTScrapHashMap_Find_8d460(&self->attachedScripts, &parentKey, &entry)) {
                unsigned int n = entry.count;  // src: GUESS (medium)
                if (n != 0) {
                    for (unsigned int i = 0; i < n; ++i) {
                        if (parentMatch.p) {
                            break;
                        }
                        if (entry.data()[i]->key == *keyPtr) {
                            Item* cand = entry.data()[i];  // src: GUESS (medium)
                            if (cand) {
                                _InterlockedIncrement(&cand->refCount);
                                Item* old = parentMatch.p;
                                parentMatch.p = cand;
                                ((void (*)(void* self))BSScript_BoundScript_DecRef)(old);
                            }
                        }
                    }
                }
            }
        }
    done_search:;
    }

    if (primaryMatch.p && (primaryMatch.p->flags & 7) == 3) {
        primaryMatch.reset_null();
    }

    new (out) OutPair{primaryMatch, parentMatch};
    return out;  // src: GUESS (low)
}

// sub_1414889d0  name: BSScript::ObjectBindPolicy::HasBoundInfo  // src: LE_MAP (?HasBoundInfo@ObjectBindPolicy@BSScript@@QBE_N_K@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Checks an owner/lock pair against a vtable query, then releases the thread-owned lock on exit.
bool BSScript__ObjectBindPolicy::HasBoundInfo(void* key__p) {
    SKD_FN(1414889d0);
    BSScript__ObjectBindPolicy* self /* src: GUESS (medium) */ = (BSScript__ObjectBindPolicy*)this;
    Opaque_1414889d0_key* key /* src: GUESS (medium) */ = (Opaque_1414889d0_key*)key__p;
    Opaque_1414889d0_key* keyCopy = key;  // src: GUESS (medium) copy of key whose address is taken
    char* owner = (*(char**)&self->vm);  // src: GUESS (medium) object at +8
    void* ownerTarget = (*(void* (**)(void*))(*(char**)owner + 0x168))(owner);  // src: GUESS (low) virtual query result
    if (key == (*(void* (**)(void*))(*(char**)ownerTarget + 0x18))(ownerTarget))
        return 0;
    void* lockSlot;  // src: GUESS (medium) thread-owner slot
    LockRel relGuard;  // src: GUESS (high) RAII release of lockSlot
    relGuard.pv = &lockSlot;
    ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&lockSlot, &self->attachedScriptsLock);
    long long query[2];  // src: GUESS (medium) out-pair for sub_14148d460
    query[0] = 0;
    bool result = BSTScrapHashMap_Find_8d460(&self->attachedScripts, &keyCopy, query) && (int)query[0];  // src: GUESS (medium)
    if ((int)query[0] == 1)
        ((void (*)(void* self))BSScript_BoundScript_DecRef)((int*)query[1]);
    return result;
}

// sub_141488da0  name: BSScript::ObjectBindPolicy::AddBoundInfo  // src: LE_MAP (?AddBoundInfo@ObjectBindPolicy@BSScript@@QAEX_KABV?$BSScrapArray@V?$BSTSmartPointer@VBoundScript@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// flags: -Ot -EHs /MD
// sub_141488da0: clone/filter source items into scrap array and merge into map entry under spinlock
unsigned long long BSScript__ObjectBindPolicy::AddBoundInfo(unsigned long long formKey /* src: GUESS (medium) */, clib::BSScrapArray<void>* srcList /* src: GUESS (medium) */) {
    SKD_FN(141488da0);
    unsigned long long key = formKey;
    BSScript__IVirtualMachine* mgr = this->vm;
    void* sub = mgr->GetObjectHandlePolicy1();
    unsigned long long cur = ((BSScript__IObjectHandlePolicy*)sub)->EmptyHandle();
    if (key == cur)
        return cur;

    TagScope_141488da0 tag;

    unsigned int srcCount = srcList->size;
    ScrapArray scrap;
    scrap.allocator = nullptr;
    scrap.data = nullptr;
    scrap.capacity = 0;

    unsigned int& arrSize = scrap.size;
    arrSize = 0;
    BSTArrayBase_ctor((char*)&arrSize);

    {
        void* funcInit[2];
        funcInit[0] = vtbl_1417efb40;
        funcInit[1] = &scrap;
        ((char (*)(void* /*unused*/, void*** obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(&arrSize, (void***)funcInit, srcCount, 8u);
    }

    int* item = nullptr;
    mgr = this->vm;
    sub = mgr->GetObjectHandlePolicy1();
    unsigned char mode = ((BSScript__IObjectHandlePolicy*)sub)->HasParent(key);

    for (unsigned int i = 0; i < srcList->size; ++i) {
        Struct_141488da0* elem = (Struct_141488da0*)((void**)srcList->data)[i];
        unsigned int idx;
        if (mode) {
            BSScript_BoundScript_MakeDiff(&item, elem);
            if ((item[4] & 7) == 2)
                continue;
            IAllocatorFunctor func;
            func.vtbl = vtbl_1417efb40;
            func.alloc = &scrap;
            idx = BSTArrayBase_AddUninitialized(&arrSize, &func, scrap.capacity, 8u);
            func.vtbl = vtbl_1417e1408;
        } else {
            if ((elem->unk10 & 7) == 3)
                continue;
            BSScript_BoundScript_Copy(&item, elem);
            item[4] &= ~7u;
            IAllocatorFunctor func;
            func.vtbl = vtbl_1417efb40;
            func.alloc = &scrap;
            idx = BSTArrayBase_AddUninitialized(&arrSize, &func, scrap.capacity, 8u);
            func.vtbl = vtbl_1417e1408;
        }
        if (idx != 0xFFFFFFFFu) {
            scrap.data[idx] = item;
            if (item)
                _InterlockedIncrement((volatile long*)item);
        }
    }

    if (arrSize > 0) {
        Struct_141488da0_lockPtr* lockPtr = nullptr;
        ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)((void**)&lockPtr, (volatile unsigned long*)&this->attachedScriptsLock);

        struct {
            unsigned int count;
            unsigned int capacity;
            void* ptr;
        } entry;
        entry.count = 0;
        entry.capacity = 0;

        if (((unsigned char (*)(clib::BSTScatterTable* a1, unsigned long long* a2, char* a3))BSTScrapHashMap_Find_8d460)(&this->attachedScripts, &key, (char*)&entry)) {
            if (arrSize > 0) {
                void* curPtr = entry.ptr;
                unsigned int curCount = entry.count;
                for (unsigned int i = 0; i < arrSize; ++i) {
                    bool found = false;
                    unsigned int j = 0;
                    if (j < curCount) {
                        uint64_t existingKey, k2;
                        do {
                            Struct_141488da0_sItem* sItem = (Struct_141488da0_sItem*)scrap.data[i];
                            int** list = (curCount > 1) ? (int**)curPtr : (int**)&entry.ptr;
                            existingKey = ((Struct_141488da0_j*)list[j])->name;
                            k2 = sItem->name;
                            found = (existingKey == k2);
                            if (existingKey == k2) {
                                int** dstList = (curCount > 1) ? (int**)curPtr : (int**)&entry.ptr;
                                int* oldItem = dstList[j];
                                if (&sItem->refCount != oldItem) {
                                    if (sItem)
                                        _InterlockedIncrement((volatile long*)sItem);
                                    dstList[j] = &sItem->refCount;
                                    BSScript_BoundScript_DecRef(oldItem);
                                    curPtr = entry.ptr;
                                    curCount = entry.count;
                                }
                            }
                            ++j;
                            if (j >= curCount)
                                break;
                        } while (existingKey != k2);
                    }
                    if (!found) {
                        int** sSlot = &scrap.data[i];
                        if (curCount == 0) {
                            curPtr = *sSlot;
                            entry.ptr = curPtr;
                            if (*sSlot) {
                                _InterlockedIncrement((volatile long*)*sSlot);
                                curPtr = entry.ptr;
                            }
                            entry.capacity = 1;
                            curCount = 1;
                            entry.count = 1;
                        } else {
                            unsigned int newCount = curCount + 1;
                            entry.count = newCount;
                            if (newCount > entry.capacity) {
                                entry.capacity = newCount;
                                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                                size_t bytes = (size_t)newCount * 8;
                                void* newBuf = ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, bytes, 0, false);
                                curPtr = newBuf;
                                if (curCount == 1) {
                                    if (!newBuf) {
                                        *_errno() = 0x16;
                                        _invalid_parameter_noinfo();
                                    } else if (bytes >= 8) {
                                        *(void**)newBuf = entry.ptr;
                                    } else {
                                        memset(newBuf, 0, bytes);
                                        *_errno() = 0x22;
                                        _invalid_parameter_noinfo();
                                    }
                                } else {
                                    crt_memcpy_s_0c240(newBuf, bytes, entry.ptr, (size_t)curCount * 8);
                                    void* oldBuf = entry.ptr;
                                    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                                        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                                    MemoryManager_Instance_cbuffer.Deallocate(oldBuf, false);
                                }
                            }
                            ((int**)curPtr)[curCount] = *sSlot;
                            if (*sSlot)
                                _InterlockedIncrement((volatile long*)*sSlot);
                            entry.ptr = curPtr;
                            curCount = entry.count;
                        }
                    }
                }
            }
        } else {
            unsigned int n = arrSize;
            unsigned int curCount = entry.count;
            if (n != curCount) {
                ReleaseRefCountedArray_8d2d0(&entry);
                entry.capacity = n;
                entry.count = n;
                if (n == 1) {
                    int* first = scrap.data[0];
                    entry.ptr = first;
                    if (first)
                        _InterlockedIncrement((volatile long*)first);
                } else if (n > 1) {
                    int** newBuf = (int**)MemoryManager_Allocate_21170((unsigned long long)n * 8);
                    entry.ptr = newBuf;
                    for (unsigned int i = 0; i < entry.count; ++i) {
                        int* s = scrap.data[i];
                        newBuf[i] = s;
                        if (s)
                            _InterlockedIncrement((volatile long*)s);
                        newBuf = (int**)entry.ptr;
                    }
                }
            } else {
                int** dst = (curCount > 1) ? (int**)entry.ptr : (int**)&entry.ptr;
                for (unsigned int i = 0; i < curCount; ++i) {
                    int* s = scrap.data[i];
                    int* old = dst[i];
                    if (s != old) {
                        if (s)
                            _InterlockedIncrement((volatile long*)s);
                        dst[i] = s;
                        BSScript_BoundScript_DecRef(old);
                        curCount = entry.count;
                    }
                }
            }
        }

        char dummy;
        BSTScatterTable_InsertOrAssign_8cd00((char*)SCATTER_BODY(&this->attachedScripts), &key, &entry, &dummy);
        if (entry.count == 1)
            BSScript_BoundScript_DecRef((int*)entry.ptr);

        if (lockPtr) {
            _mm_lfence();
            if ((unsigned long)lockPtr->owningThread == GetCurrentThreadId()) {
                volatile long* cnt = (volatile long*)&lockPtr->lockCount;
                if (*cnt == 1) {
                    lockPtr->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(cnt, 0, 1);
                } else {
                    _InterlockedDecrement(cnt);
                }
            }
        }
    }

    ((void (*)(void*, unsigned long long))(*(BSScript__ObjectBindPolicy_vtbl**)(this))->AddBoundInfoImpl)(this, key);
    BSScript_BoundScript_DecRef(item);

    if (scrap.data) {
        if (arrSize) {
            int** p = scrap.data;
            for (unsigned int i = arrSize; i; --i, ++p)
                BSScript_BoundScript_DecRef(*p);
        }
        ((void (*)(ScrapArray* arr))BSScrapArrayAllocator_Deallocate)(&scrap);
        arrSize = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arrSize);  // tailfix 11-10: retail rcx = &size (rbp-0x39); ca0 is a `ret` stub
    return tag.old;
}

// sub_141489c10  name: BSScript::ObjectBindPolicy::UnbindObject  // src: FO4_PDB (order: between 141489b40 and 14148a0c0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 91, here 98)
// sub_141489c10: if *a2 and a1->obj (+0x10) are non-null, set TLS alloc tag 0x18 and call obj->vfunc[0x40](obj, a2)
// (tag restored after).
// tailfix 11-10: retail leaves rdx = a2 live into the virtual call (the callee, e.g. sub_1414b5a10, reads [rdx]
// immediately); ours passed only obj, so the callee read a garbage rdx -> VEH at sub_1414b5a10+0x1f on the
// Riverwood route. Forward a2.
__int64 BSScript__ObjectBindPolicy::UnbindObject(s64* arg /* src: GUESS (low) */) {
    SKD_FN(141489c10);
    __int64 ret = 0;  // src: GUESS (medium)
    if (*arg) {
        if (this->bindInterface) {
            TagScope_141489c10 tagScope;  // src: GUESS (medium)
            BSScript__IVMObjectBindInterface* obj = this->bindInterface;
            // bind interface has no header yet; slot 0x40 = vtbl index 8
            ret = ((__int64 (*)(void*, __int64*))(*(BSScript__IVMObjectBindInterface_vtbl**)obj)->UnbindObject)(obj, arg);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_14148a8d0  name: BSScript::ObjectBindPolicy::FindBoundObject  // src: FO4_PDB (?FindBoundObject@ObjectBindPolicy@BSScript@@QEBA_N_KAEBUIFindBoundObjectFunctor@2@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 7.5 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14148a8d0: checks parent/node callback entries under lock
bool BSScript__ObjectBindPolicy::FindBoundObject(unsigned long long key /* src: GUESS (medium) */, void* visitor /* src: GUESS (low) */) {
    SKD_FN(14148a8d0);
    BSScript__ObjectBindPolicy* self /* src: GUESS (medium) */ = this;
    void* owner = self->vm;  // src: GUESS (medium)
    void** node = (void**)(*(void*(__fastcall**)(void*))(*(char**)owner + 0x168))(owner);  // src: GUESS (medium)
    if (key == (*(unsigned long long(__fastcall**)(void*))((char*)*node + 0x18))(node))
        return false;

    unsigned long long resolvedKey = (*(unsigned long long(__fastcall**)(void*, unsigned long long))((char*)*node + 0x30))(node, key);  // src: GUESS (low)
    unsigned long long keyCopy = resolvedKey;  // src: GUESS (medium)

    LockGuard_14148a8d0 guard((volatile unsigned long*)&self->attachedScriptsLock);

    SmallArr arr1;
    BSTScrapHashMap_Find_8d460(&self->attachedScripts, &key, &arr1);

    SmallArr arr2;
    if (resolvedKey != (*(unsigned long long(__fastcall**)(void*))((char*)*node + 0x18))(node))
        BSTScrapHashMap_Find_8d460(&self->attachedScripts, &keyCopy, &arr2);

    bool found = false;  // src: GUESS (medium)
    Entry** data2 = arr2.data_14148a8d0();
    int cont = 1;
    for (uint32_t i = 0; i < arr2.size(); ++i) {
        if (cont != 1)
            break;
        Entry** elemPtr = &data2[i];
        if (!found) {
            Entry* e = *elemPtr;
            if (e && (e->flags & 7) != 3) {
                if ((*(unsigned char(__fastcall**)(void*, Entry**))(*(char**)visitor + 8))(visitor, elemPtr)) {
                    TempRef ref(&(*elemPtr)->ptr8);
                    bool innerFound = false;  // src: GUESS (medium)
                    volatile bool isInnerFound = false;
                    Entry** data1 = arr1.data_14148a8d0();
                    uint32_t primaryCount = arr1.size();
                    int innerCont = 1;
                    for (uint32_t j = 0; j < primaryCount; ++j, ++data1) {
                        if (innerCont != 1)
                            break;
                        if (innerFound || (*data1 && ((*data1)->flags & 7) == 3))
                            innerFound = true;
                        else
                            innerFound = false;
                        isInnerFound = innerFound;
                        innerCont = !innerFound;
                    }
                    found = !innerFound;
                }
            }
        }
        cont = !found;
    }

    if (!found) {
        Entry** data1 = arr1.data_14148a8d0();
        int cont2 = 1;
        for (uint32_t k = 0; k < arr1.size(); ++k) {
            if (cont2 != 1)
                break;
            Entry** elemPtr = &data1[k];
            if (found || (*elemPtr && ((*elemPtr)->flags & 7) != 3 && (*(unsigned char(__fastcall**)(void*, Entry**))(*(char**)visitor + 8))(visitor, elemPtr)))
                found = true;
            else
                found = false;
            cont2 = !found;
        }
    }

    return found;  // src: GUESS (low)
}

// sub_14148ad20  name: BSScript::ObjectBindPolicy::WriteString  // src: FO4_PDB (?WriteString@ObjectBindPolicy@BSScript@@KA_NAEAVBSStorage@@AEBVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 4.8 above the next one)
// sub_14148ad20: strlen-gated dispatch; returns (sub_1409bb300(a1,len)==0) or vtable[0x28] result==0.
// static
bool BSScript__ObjectBindPolicy::WriteString(void* self /* src: GUESS (medium) */, const char** name /* src: GUESS (medium) */) {
    SKD_FN(14148ad20);
    size_t nameLen = -1;  // src: GUESS (medium) (length of *name, counted from -1 so the loop ends on the NUL)
    const char* nameStr = *name;  // src: GUESS (medium) (string pointer read from name)
    do {
        ++nameLen;
    } while (nameStr[nameLen]);
    int status = Stream_WriteU16(self, nameLen);  // src: GUESS (medium) (status from the first helper)
    if (status || !(unsigned short)nameLen)
        return status == 0;  // src: GUESS (low)
    return (*(int (**)(void*, unsigned short, const char*))(*(char**)self + 0x28))(
               self, nameLen, *name) == 0;
}

// sub_1409bc600  name: BSScript__ObjectBindPolicy::ClearBindingsForNode  // src: GUESS (confidence: low) (walks a +0x30 node chain filtered by type 0x2b, collects matches into a scrap array, then releases t)
// sub_1409bc600: walk a2's chain of +0x30 nodes, fill a scratch array via sub_141488420/da0, release entries.
char BSScript__ObjectBindPolicy::ClearBindingsForNode(char* node /* src: GUESS (low) */) {
    SKD_FN(1409bc600);
    BSScript__IVirtualMachine* vm = this->vm;
    BSScript__IObjectHandlePolicy* typeMgr = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (low)
    Struct_1409bc600_found* found = (Struct_1409bc600_found*)typeMgr->GetObjectForHandle(0x2b, (uint64_t)node);  // src: GUESS (medium)
    TESActorBaseData* head = (TESActorBaseData*)found;  // src: GUESS (medium)
    char ret = 0;  // src: GUESS (medium)
    if (found) {
        TESActorBaseData* last = (TESActorBaseData*)found;  // src: GUESS (low)
        for (;; last = (TESActorBaseData*)found) {
            TESActorBaseData* entry = (TESActorBaseData*)&found->actorBaseData;  // src: GUESS (medium)
            char ok = TESActorBaseData_GetTemplateUseFlag(entry, 9);  // src: GUESS (medium)
            ret = ok;
            if (!ok)
                break;
            found = (Struct_1409bc600_found*)TESActorBaseData_QBaseTemplateForm(entry);
            ret = (char)(unsigned long long)found;
            if (!found || ((TESForm*)found)->formType != 0x2b)
                break;
        }
        if (last != head) {
            char* lookup = (char*)typeMgr->GetHandleForObject(0x2b, last);  // src: GUESS (low)
            // ONE 0x28 BSScrapArray (retail rsp0-0x40): head {first, data, n} + size block g at +0x18 (rsp0-0x28);
            // sub_141488420 / sub_141488da0 read and grow the size at +0x18
            struct {
                Pair_1409bc600 pr;
                ScrapGuard g;
            } scratch;
            static_assert(sizeof(scratch) == 0x28, "retail size");
            Pair_1409bc600& arr = scratch.pr;  // src: GUESS (medium)
            ScrapGuard& guard = scratch.g;  // src: GUESS (medium)
            _mm_storeu_si128((__m128i*)&arr, _mm_setzero_si128());
            arr.n = 0;
            sub_141488420(this, lookup, &scratch);
            ((unsigned long long (*)(BSScript__ObjectBindPolicy* a, unsigned long long b, void* c))BSScript_ObjectBindPolicy_AddBoundInfo)(this, (unsigned long long)node, &scratch);
            void** dataPtr = arr.data;  // src: GUESS (low)
            if (dataPtr) {
                if (guard.v[0]) {
                    unsigned remaining = guard.v[0];  // src: GUESS (medium)
                    do {
                        ((void (*)(void* self))BSScript_BoundScript_DecRef)(*dataPtr++);
                        --remaining;
                    } while (remaining);
                }
                BSScrapArrayAllocator_Deallocate(&arr);
                guard.v[0] = 0;
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1409c13a0  name: BSScript::ObjectBindPolicy::ReadString  // src: LE_MAP (?ReadString@ObjectBindPolicy@BSScript@@KA_NABVBSStorage@@AAVBSFixedStringCI@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.6, 3.8 above the next one)
// sub_1409c13a0: calls sub_14148aba0 to get a byte, builds two cells, forwards to sub_140eb11e0, cleans up both cells.
// static
unsigned char BSScript__ObjectBindPolicy::ReadString_1409c13a0(BSMemStorage* source /* src: GUESS (low) */, void* dst__p) {
    SKD_FN(1409c13a0);
    Opaque_1409bf110_dataA* dst /* src: GUESS (low) */ = (Opaque_1409bf110_dataA*)dst__p;
    Init srcCell;  // src: GUESS (medium)
    Base tmpCell;  // src: GUESS (medium)
    unsigned char flag = ((bool (*)(BSMemStorage* a, void* out))BSScript_ObjectBindPolicy_ReadString)(source, &srcCell);  // src: GUESS (low)
    BSFixedString_ctor_b1040(&tmpCell, &srcCell);
    ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(dst, &tmpCell);
    return flag;  // src: GUESS (low)
}

// sub_141489580  name: BSScript::ObjectBindPolicy::ClearAllDiskLoadedBoundInfo  // src: FO4_PDB (?ClearAllDiskLoadedBoundInfo@ObjectBindPolicy@BSScript@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.6, 2.6 above the next one)
// Rebuilds a scrap-array of per-entry records from a1's table, dispatches each through sub_141489930, then releases the guard.
void BSScript__ObjectBindPolicy::ClearAllDiskLoadedBoundInfo() {
    SKD_FN(141489580);
    LockGuard_141489580 g((volatile unsigned long*)&this->attachedScriptsLock);
    unsigned entryCount = this->attachedScripts.capacity - this->attachedScripts.free;  // src: GUESS (medium)
    ScrapArr_141489580 arr;
    {
        Functor_141489580 f(static_cast<ScrapAlloc*>(&arr));
        ((char (*)(void* /*unused*/, void* obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(&arr.size, &f, entryCount, 8);
    }
    Struct_141489580_cur* cur = nullptr;  // src: GUESS (medium)
    unsigned long long tableEnd = 0;  // src: GUESS (medium)
    char* table = (char*)this->attachedScripts.entries;  // src: GUESS (medium)
    char* scanEnd;  // src: GUESS (medium)
    if (table) {
        tableEnd = (unsigned long long)&((Struct_141489380_next_el*)table)[this->attachedScripts.capacity];
        bool found = false;  // src: GUESS (low)
        cur = (Struct_141489580_cur*)table;
        do {
            if ((unsigned long long)cur >= tableEnd)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        scanEnd = table ? ((char*)&((Struct_141489380_next_el*)table)[this->attachedScripts.capacity]) : nullptr;
    } else {
        scanEnd = nullptr;
    }
    if ((char*)cur != scanEnd) {
        do {
            Opaque_141489580_entry* entry = (Opaque_141489580_entry*)*(void**)cur;  // src: GUESS (medium)
            {
                TagScope_141489580 ts(0x18);
                unsigned idx;  // src: GUESS (medium)
                {
                    Functor_141489580 f(static_cast<ScrapAlloc*>(&arr));
                    idx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&arr.size, &f, arr.cap, 8);
                }
                if (idx != 0xFFFFFFFF)
                    arr.data[idx] = entry;
            }
            do {
                ++cur;
            } while ((unsigned long long)cur < tableEnd && !cur->next);
        } while ((char*)cur != scanEnd);
    }
    if (arr.size) {
        void** cursor = arr.data;  // src: GUESS (medium)
        void** last = arr.data + arr.size;  // src: GUESS (medium)
        if (cursor != last) {
            do {
                this->RemoveAttachedScript_141489930((unsigned long long)*cursor++);
            } while (cursor != last);
        }
    }
}

// sub_1414897b0  name: BSScript::ObjectBindPolicy::Reset  // src: GUESS (confidence: low) (clears entry values and count under a spin lock, then zeroes the counters at +0x2C/+0x30/+0x34)
// Vtable slot 4 is invoked first, then the table is cleared under the spin lock.
// Reconstructs sub_1414897b0: clears entries in a locked table and releases references.
void BSScript__ObjectBindPolicy::Reset() {
    SKD_FN(1414897b0);
    Struct_1414897b0_self* self /* src: GUESS (high) */ = (Struct_1414897b0_self*)this;
    TagScope_1414897b0 tag1(0x18);  // src: GUESS (low)
    (*(void (**)(char*))((void**)self->vtbl + 4))((char*)self);

    SpinLockGuard_1414897b0 lockGuard((volatile unsigned long*)&self->lock);  // src: GUESS (low)

    void* holder = self->vm;  // src: GUESS (low)
    void* listObj = (*(void* (**)(void*))(*(void***)holder + 0x2D))(holder);  // src: GUESS (low)
    Opaque_1414897b0_keyTarget* keyTarget = (Opaque_1414897b0_keyTarget*)(*(void* (**)(void*))(*(void***)listObj + 3))(listObj);  // src: GUESS (low)

    void* handler = self->handler;  // src: GUESS (low)
    Entry_1414897b0* entries = (Entry_1414897b0*)self->entries;  // src: GUESS (medium)
    uint32_t count = 0;  // src: GUESS (medium)

    if (entries) {
        count = self->capacity;
        if (count) {
            do {
                --count;
                if (entries->val) {
                    // Entries not keyed to keyTarget need the handler notified under a nested tag.
                    if (entries->key != keyTarget) {
                        TagScope_1414897b0 tag2(0x18);  // src: GUESS (low)
                        (*(void (**)(void*))(*(void***)handler + 5))(handler);
                    }
                    entries->val = nullptr;
                    if (entries->type == 1) {
                        ((void (*)(void* self /* src: GUESS (low) */))BSScript_BoundScript_DecRef)(entries->refObj);
                    }
                }
                ++entries;
            } while (count);
            count = self->capacity;
        }
    } else {
        self->capacity = 0;
    }

    self->freeCount = count;
    self->lastFreeIndex = count;
}
