// SkyrimScript__Internal__CallbackList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__Internal__CallbackList.h
#include "polymorphic_object.h"
#include "types/SkyrimScript__Store.h"
#include "ref_release.h"
#include "types/SkyrimScript__SaveFileHandleReaderWriter.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/SkyrimVM.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/SkyrimScript__Internal__CallbackList.h"
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member

namespace {
// Struct_1409adbb0_next_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1409adbb0_next_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1409adbb0_PtrGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409adbb0_PtrGuard_p {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18
};
static_assert(sizeof(Struct_1409adbb0_PtrGuard_p) == 0x20, "Struct_1409adbb0_PtrGuard_p layout");
}

namespace {
// Struct_1409adbb0_held_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409adbb0_held_2 {
    unsigned char _pad_0[0x18];
    unsigned char eventName[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409adbb0_held_2) == 0x20, "Struct_1409adbb0_held_2 layout");
}

namespace {
// Struct_1409b1300_newNode_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b1300_newNode_2 {
    unsigned char _pad_0[0x18];
    void* eventName;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b1300_newNode_2) == 0x20, "Struct_1409b1300_newNode_2 layout");
}

namespace {
// Struct_1409adfc0_dbg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409adfc0_dbg {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1409adfc0_dbg) == 0xC, "Struct_1409adfc0_dbg layout");
}

namespace {
// Struct_1409adfc0_dbgRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409adfc0_dbgRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409adfc0_dbgRef) == 0xC, "Struct_1409adfc0_dbgRef layout");
}

namespace {
// Struct_1409adbb0_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409adbb0_cursor {
    unsigned char _pad_0[0x8];
    void* held;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409adbb0_cursor) == 0x18, "Struct_1409adbb0_cursor layout");
}

namespace {
// Struct_1409adbb0_held: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409adbb0_held {
    unsigned char _pad_0[0x8];
    void* handle;                        // 08  src: GUESS (medium)
    unsigned int formId;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409adbb0_held) == 0x18, "Struct_1409adbb0_held layout");
}

namespace {
// Struct_1409adfc0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409adfc0_cur {
    unsigned char _pad_0[0x8];
    char* held;                        // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409adfc0_cur) == 0x18, "Struct_1409adfc0_cur layout");
}

namespace {
// Struct_1409b1150_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b1150_it {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b1150_it) == 0x18, "Struct_1409b1150_it layout");
}

namespace {
// Struct_1409b1300_newNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b1300_newNode {
    unsigned char _pad_0[0x8];
    long long lookupKey;                    // 08  src: GUESS (low)
    int flags;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409b1300_newNode) == 0x18, "Struct_1409b1300_newNode layout");
}

namespace {
// Struct_1409adfc0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409adfc0_ref {
    unsigned char _pad_0[0x8];
    char* handle;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409adfc0_ref) == 0x10, "Struct_1409adfc0_ref layout");
}

// Opaque_1409b1300_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b1300_extra;

namespace {
// Struct_1409adfc0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409adfc0_entry {
    unsigned char _pad_0[0x4];
    unsigned int refCount;                 // 04  src: GUESS (medium)
    unsigned int stackId;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* virtualMachine;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409adfc0_entry) == 0x18, "Struct_1409adfc0_entry layout");
}

namespace {
// Struct_1409adbb0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409adbb0_entry {
    unsigned char _pad_0[0x4];
    int refCount;                          // 04  src: GUESS (medium)
    unsigned int stackId;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* virtualMachine;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409adbb0_entry) == 0x18, "Struct_1409adbb0_entry layout");
}

namespace {
// Struct_1409b1300_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b1300_node {
    unsigned long long handle;           // 00  src: GUESS (medium)
    unsigned long long entry;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b1300_node) == 0x18, "Struct_1409b1300_node layout");
}
namespace {
struct Variant {
    unsigned long long a;
    unsigned long long b;
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
#include "types/_nested.h"
#include "global_names.h"  // global names
struct BSStringPool__Entry;
struct SaveStorageWrapper;
extern "C" char* DAT_1421a36e0;
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void ReleaseRefCountedArrayEntries_b1540(clib::BSTArray<void>* array, char runCleanup);  // 1409b1540
extern "C" void SkyrimVM_SendOnAnimationEvent(char* a, void* b, unsigned c, void* d);  // 1409e1160
extern "C" int BSStream_WriteUInt32(SaveStorageWrapper* self, unsigned value);  // 1409b0ce0
extern "C" unsigned Stream_WriteStringWithLength(char* self, char* p, unsigned z);  // 1402fedf0
// Wraps sub_1409b0ce0 (BSStream::WriteUInt32); nonzero return means the write failed.
static inline unsigned ChkB0(char* s, unsigned v) {
    return BSStream_WriteUInt32((SaveStorageWrapper*)s, v);
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
namespace {
struct Map;
struct IAllocatorFunctor {
    void** vptr;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vptr(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vptr = vtbl_1417e1408; }
};
}
extern "C" unsigned BSScript_ReadLengthPrefixedString(char* store, void* out, bool wide);  // 1402fec90
extern "C" char BSTScrapHashMap_Insert_b0ae0(Map* m, unsigned long long* pk, volatile long** pv, void* out);  // 1409b0ae0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
namespace {

struct RefObj {
    void (**vptr)(RefObj*, unsigned);
    volatile long rc;
};

struct Item1 {
    volatile long rc;
    unsigned int f4;
    unsigned int f8;
    unsigned int padC;
    RefObj* obj;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
    __forceinline Item1() : rc(0), f4(0), f8(0), obj(nullptr) {}
};

struct Item2 {
    volatile long rc;
    unsigned int pad4;
    uint64_t f8;
    unsigned int f10;
    unsigned int pad14;
    void* f18;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
    __forceinline Item2(unsigned int v10, void* const* src) {
        rc = 0;
        f10 = v10;
        BSFixedString_ctor_b1040(&f18, src);
    }
};

struct Ptr1 {
    Item1* p;
    __forceinline Ptr1() : p(nullptr) {}
    __forceinline ~Ptr1() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            RefObj* o = p->obj;
            if (o) refs::Release((refs::CountedObject*)o);
            operator_delete_sized(p, 0x18);
        }
    }
    __forceinline void reset(Item1* np) {
        Item1* old = p;
        if (np != old) {
            if (np)
                _InterlockedIncrement(&np->rc);
            p = np;
            if (old && _InterlockedExchangeAdd(&old->rc, -1) == 1) {
                RefObj* o = old->obj;
                if (o && _InterlockedExchangeAdd(&o->rc, -1) == 1) {
                    ((PolymorphicObject*)o)->DeletingDtor(1);
                }
                operator_delete_sized(old, 0x18);
            }
        }
    }
};

struct Ptr2 {
    Item2* p;
    __forceinline Ptr2() : p(nullptr) {}
    __forceinline ~Ptr2() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            BSFixedString_Release((clib::BSFixedString*)(&p->f18));
            operator_delete_sized(p, 0x20);
        }
    }
};

// reads a big-endian-aware u32 from the stream via its virtual read at slot 0x20
__forceinline bool read_u32(char* s, unsigned int* dst) {
    unsigned int tmp;
    typedef unsigned int(__fastcall * ReadFn)(char*, unsigned int, unsigned int*);
    ReadFn fn = ((ReadFn)(*(const SkyrimScript__Store_vtbl**)s)->Read);  // class: GUESS (confidence: low) (read, not recorded)
    if (fn(s, 4, &tmp) != 0)
        return false;
    *dst = tmp;
    if (s[0xC])
        *dst = _byteswap_ulong(*dst);
    return true;
}

}
extern "C" char vtbl_14198a538[];
extern "C" void sub_1409b0600(void* p, void* fn, bool b);
extern "C" void EmptyFunction_b1860();  // 1409b1860
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned DAT_14369a278;
namespace {
struct PtrGuard {
    volatile long* p;
    ~PtrGuard() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            BSFixedString_Release((clib::BSFixedString*)((Struct_1409adbb0_PtrGuard_p*)p)->unk18);
            operator_delete_sized((void*)p, 0x20);
        }
    }
};
}
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Node {
    unsigned long long key;
    volatile long* obj;
    Node* next;
};  // src: GUESS (medium) (key, refcounted obj, bucket chain link)
struct TagScope {
    unsigned int* slot;
    unsigned int old;  // src: GUESS (medium) (slot to restore on scope exit)
    TagScope(unsigned int* s, unsigned int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
__forceinline void release_obj(volatile long* o) {  // src: GUESS (low) (refcounted object being released)
    BSFixedString_Release((clib::BSFixedString*)(o + 6));
    operator_delete_sized((void*)o, 0x20);
}
}

// sub_1409adbb0  name: SkyrimScript::Internal::CallbackList::ReceivedEvent  // src: LE_MAP (?ReceivedEvent@CallbackList@Internal@SkyrimScript@@QAEXXZ, rv3 audit: CallbackList::ReceivedEvent (hand check: tag 20, latent Send loop, Clear, map walk; twin of ReceivedGraphDead))
// sub_1409adbb0: under alloc tag 0x14, drop one ref on each pending entry of the array at self+0x28 (sending a
// 5/1 variant through vfunc +0x158 when it hits zero), compact the array, then walk the 0x18-byte-stride hash
// table at self+0x68 notifying sub_1409e1160 for each occupied slot and releasing the string it holds.
unsigned SkyrimScript__Internal__CallbackList::Flush() {
    SKD_FN(1409adbb0);
    unsigned prevAllocTag = core1_tlsAllocTag;  // src: GUESS (medium) saved tag, restored at exit
    core1_tlsAllocTag = 0x14;
    unsigned index;  // src: GUESS (medium)
    for (index = 0; index < this->pendingLatentReturns.size; ++index) {
        Struct_1409adbb0_entry* entry = (Struct_1409adbb0_entry*)((char**)this->pendingLatentReturns.data)[(unsigned long long)index];  // src: GUESS (medium) pending entry
        int refCount = entry->refCount;  // src: GUESS (medium)
        if (refCount) {
            int newRefCount = refCount - 1;  // src: GUESS (medium)
            entry->refCount = newRefCount;
            if (newRefCount)
                continue;
        }
        BSScript__IVirtualMachine* target = (BSScript__IVirtualMachine*)entry->virtualMachine;  // src: GUESS (medium) object to notify
        Variant variant;  // src: GUESS (medium)
        variant.a = 5;
        variant.b = 1;
        target->ReturnFromLatent(entry->stackId, &variant);
        BSScript_Variable_Cleanup(&variant);
    }
    ReleaseRefCountedArrayEntries_b1540(&this->pendingLatentReturns, 1);
    Struct_1409adbb0_cursor* cursor = 0;  // src: GUESS (medium) current hash slot
    char* cursorEnd = 0;  // src: GUESS (medium) one past last slot
    char* table = (char*)(this->registeredHandles.entries);  // src: GUESS (medium)
    if (table) {
        cursorEnd = (char*)&((Struct_1409adbb0_next_el*)table)[this->registeredHandles.capacity];
        unsigned char foundOccupied = 0;  // src: GUESS (low)
        cursor = (Struct_1409adbb0_cursor*)table;
        do {
            if ((char*)cursor >= cursorEnd)
                break;
            if (cursor->next)
                foundOccupied = 1;
            else
                ++cursor;
        } while (!foundOccupied);
    }
    for (;;) {
        char* curTable = (char*)(this->registeredHandles.entries);  // src: GUESS (medium)
        char* endSlot = curTable ? (char*)&((Struct_1409adbb0_next_el*)curTable)[this->registeredHandles.capacity] : 0;  // src: GUESS (medium)
        if ((char*)cursor == endSlot)
            break;
        Struct_1409adbb0_held* held = 0;  // src: GUESS (medium) string holder with extra ref
        if (cursor) {
            volatile long* heldRef = *(volatile long**)&cursor->held;  // src: GUESS (medium)
            if (heldRef) {
                held = (Struct_1409adbb0_held*)heldRef;
                _InterlockedIncrement(heldRef);
            }
        }
        SkyrimVM_SendOnAnimationEvent(GameVM_pInstance, held->handle, held->formId, ((Struct_1409adbb0_held_2*)held)->eventName);
        if (_InterlockedExchangeAdd((volatile long*)held, -1) == 1) {
            BSFixedString_Release((clib::BSFixedString*)((Struct_1409adbb0_held_2*)held)->eventName);
            operator_delete_sized(held, 0x20);
        }
        do
            ++cursor;
        while ((char*)cursor < cursorEnd && !cursor->next);
    }
    core1_tlsAllocTag = prevAllocTag;
    return prevAllocTag;  // src: GUESS (low)
}

// sub_1409adfc0  name: SkyrimScript::Internal::CallbackList::Load  // src: LE_MAP (?Load@CallbackList@Internal@SkyrimScript@@QAE_NABUIHandleReaderWriter@BSScript@@ABVBSStorage@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 3.6)
bool SkyrimScript__Internal__CallbackList::Load(char* predicate /* src: GUESS (low) */, char* ctx /* src: GUESS (low) */) {
    SKD_FN(1409adfc0);
    SkyrimScript__SaveFileHandleReaderWriter* pred = (SkyrimScript__SaveFileHandleReaderWriter*)predicate;  // src: GUESS (medium) [retyped pred -> SkyrimScript__SaveFileHandleReaderWriter: GUESS (confidence: medium), read off the code]
    // sub_1402fedf0 is Stream::WriteStringWithLength; any failure aborts validation.
    if (Stream_WriteStringWithLength(ctx, this->eventName.data, 0) ||
        ChkB0(ctx, this->pendingLatentReturns.size))
        return false;
    u64 count = this->pendingLatentReturns.size;  // src: GUESS (medium)
    char* itEnd = 0;  // src: GUESS (medium)
    int chainOk = 1;  // src: GUESS (medium)
    if ((unsigned)count) {
        char** it = (char**)this->pendingLatentReturns.data;  // src: GUESS (medium)
        char** end = it + count;  // src: GUESS (medium)
        for (; it != end; ++it) {
            Struct_1409adfc0_entry* entry = (Struct_1409adfc0_entry*)*it;  // src: GUESS (medium)
            if (!entry)
                return false;
            Struct_1409adfc0_dbgRef* dbgRef = 0;  // src: GUESS (medium)
            BSScript__IVirtualMachine* dbgRefHeld = 0;  // src: GUESS (medium)
            // Take a temporary reference on the VM's debug interface for this item's check.
            BSScript__IVirtualMachine* dbg = ((SkyrimVM*)GameVM_pInstance)->impl;  // src: GUESS (medium)
            if (dbg) {
                dbgRef = (Struct_1409adfc0_dbgRef*)dbg;
                _InterlockedIncrement((volatile long*)&*(int*)&dbg->_refCount);
                dbgRefHeld = dbg;
            }
            bool entryOk = (char*)entry->virtualMachine == (char*)dbgRef &&  // src: GUESS (low)
                           !ChkB0(ctx, entry->refCount) &&
                           !ChkB0(ctx, entry->stackId);  // src: GUESS (medium)
            // release the reference taken above; destroy the object on last release
            if (dbgRef && _InterlockedExchangeAdd((volatile long*)&dbgRef->refCount, -1) == 1)
                ((PolymorphicObject*)dbgRefHeld)->DeletingDtor(1u);
            if (!entryOk)
                return false;
        }
        pred = (SkyrimScript__SaveFileHandleReaderWriter*)predicate;
    }
    if (ChkB0(ctx, this->registeredHandles.capacity - this->registeredHandles.free))
        return false;
    bool allOk = true;  // src: GUESS (medium)
    Struct_1409adfc0_cur* cur = 0;  // src: GUESS (medium)
    char* curEnd = 0;  // src: GUESS (medium)
    char* base = (char*)(this->registeredHandles.entries);  // src: GUESS (medium)
    if (base) {
        curEnd = base + 0x18ULL * this->registeredHandles.capacity;
        char done = 0;  // src: GUESS (medium)
        cur = (Struct_1409adfc0_cur*)(this->registeredHandles.entries);
        do {
            if ((char*)cur >= curEnd)
                break;
            if (cur->next)
                done = 1;
            else
                ++cur;
        } while (!done);
        itEnd = base + 0x18ULL * this->registeredHandles.capacity;
    }
    while ((char*)cur != itEnd) {
        if (chainOk != 1)
            break;
        Struct_1409adfc0_ref* ref = 0;  // src: GUESS (medium)
        // Call the predicate's vtable slot 0x10 on each entry until one fails.
        allOk = allOk &&
                (ref = (Struct_1409adfc0_ref*)cur->held) != 0 &&
                pred->WriteHandle((BSStorage*)ctx, (uint64_t)ref->handle);
        chainOk = allOk;
        do
            ++cur;
        while ((char*)cur < curEnd && !cur->next);
    }
    return allOk;  // src: GUESS (low)
}

// sub_1409ae1c0  name: BSScript::Internal::LoadStreamedEntryTables  // src: GUESS (confidence: low) (reads a name string, then two refcounted entry lists from a stream into target arrays and a map)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409ae1c0: deserializes two lists of refcounted entries from a stream into an array and a map
unsigned char SkyrimScript__Internal__CallbackList::LoadStreamedEntryTables(void* reader /* src: GUESS (medium) */, char* stream /* src: GUESS (medium) */) {
    SKD_FN(1409ae1c0);
    unsigned int mapIdx = 0;  // src: GUESS (low)
    unsigned int entryCount = 0;  // src: GUESS (medium)
    bool ok;  // src: GUESS (medium)

    if (BSScript_ReadLengthPrefixedString(stream, &this->eventName, false) != 0 || !read_u32(stream, &entryCount)) {
        ok = false;
    } else {
        ok = true;
    }

    Ptr1 listEntry;
    unsigned int listIdx = 0;  // src: GUESS (medium)
    if (entryCount > 0) {
        while (ok) {
            Item1* newItem = new Item1();
            listEntry.reset(newItem);

            if (!read_u32(stream, &listEntry.p->f4) || !read_u32(stream, &listEntry.p->f8)) {
                ok = false;
            } else {
                ok = true;
            }

            RefObj* newObj = (RefObj*)((SkyrimVM*)GameVM_pInstance)->impl;
            RefObj* oldObj = listEntry.p->obj;
            if (newObj != oldObj) {
                if (newObj)
                    _InterlockedIncrement(&newObj->rc);
                listEntry.p->obj = newObj;
                if (oldObj && _InterlockedExchangeAdd(&oldObj->rc, -1) == 1) {
                    ((PolymorphicObject*)oldObj)->DeletingDtor(1);
                }
            }

            if (ok) {
                IAllocatorFunctor allocFunc((char*)&this->pendingLatentReturns);  // src: GUESS (low)
                unsigned int slot = BSTArrayBase_AddUninitialized(&this->pendingLatentReturns.size, &allocFunc, this->pendingLatentReturns.capacity, 8);  // src: GUESS (medium)
                if (slot != 0xFFFFFFFF) {
                    Item1** items = (Item1**)this->pendingLatentReturns.data;  // src: GUESS (medium)
                    Item1* item = listEntry.p;  // src: GUESS (medium)
                    items[slot] = item;
                    if (item)
                        _InterlockedIncrement(&item->rc);
                }
            }

            if (++listIdx >= entryCount)
                goto after_loop1;
        }
        ok = false;
        goto start_loop2;
    }

after_loop1:
    if (!ok || !read_u32(stream, &entryCount)) {
        ok = false;
    } else {
        ok = true;
    }

start_loop2:
    Ptr2 mapEntry;
    Item2* cur2 = nullptr;
    if (entryCount > 0) {
        do {
            if (!ok)
                break;

            Item2* newMapItem = new Item2(this->formID, (void* const*)&this->eventName);
            if (newMapItem != cur2) {
                Item2* old2 = cur2;
                if (newMapItem)
                    _InterlockedIncrement(&newMapItem->rc);
                cur2 = newMapItem;
                mapEntry.p = newMapItem;
                if (old2) {
                    if (_InterlockedExchangeAdd(&old2->rc, -1) == 1) {
                        BSFixedString_Release((clib::BSFixedString*)(&old2->f18));
                        operator_delete_sized(old2, 0x20);
                    }
                    cur2 = mapEntry.p;
                }
            }

            typedef bool(__fastcall * VFn18)(void*, char*, uint64_t*);
            VFn18 readEntry = *(VFn18*)(*(char**)reader + 0x18);
            ok = readEntry(reader, stream, &cur2->f8);
            if (ok) {
                unsigned long long key = cur2->f8;  // src: GUESS (medium)
                char discard;  // src: GUESS (low)
                BSTScrapHashMap_Insert_b0ae0((Map*)((char*)SCATTER_BODY(&this->registeredHandles)), &key, (volatile long**)&mapEntry.p, &discard);
                SkyrimScript__HandlePolicy* notifier = this->handlePolicy;  // src: GUESS (low)
                typedef void(__fastcall * VFn48)(void*, uint64_t);
                VFn48 onInserted = *(VFn48*)(*(char**)notifier + 0x48);
                onInserted(notifier, cur2->f8);
            }
            ++mapIdx;
        } while (mapIdx < entryCount);
    }

    return ok;
}

// sub_1409b1150  name: SkyrimScript::Internal::CallbackList::`scalar deleting destructor'  // src: LE_MAP (??_GCallbackList@Internal@SkyrimScript@@UAEPAXI@Z, matched by vtable slot 0x0 of SkyrimScript::Internal::CallbackList)
// sub_1409b1150: SkyrimScript::Internal::CallbackList deleting destructor.
SkyrimScript__Internal__CallbackList* SkyrimScript__Internal__CallbackList::Destruct_1409b1150(unsigned flags /* src: GUESS (high) */) {
    SKD_FN(1409b1150);
    *(void**)this = vtbl_14198a538;
    SkyrimScript__HandlePolicy* handler = this->handlePolicy;  // src: GUESS (medium)
    char* end = 0;  // src: GUESS (medium)
    Struct_1409b1150_it* it = 0;  // src: GUESS (medium)
    char* last = 0;  // src: GUESS (medium)
    char* entries = (char*)(this->registeredHandles.entries);  // src: GUESS (medium)
    if (entries) {
        last = (char*)&((Struct_1409adbb0_next_el*)entries)[this->registeredHandles.capacity];
        unsigned char found = 0;  // src: GUESS (low)
        it = (Struct_1409b1150_it*)entries;
        do {
            if ((char*)it >= last) break;
            if (it->next)
                found = 1;
            else
                ++it;
        } while (!found);
        end = (char*)&((Struct_1409adbb0_next_el*)entries)[this->registeredHandles.capacity];
    }
    while ((char*)it != end) {
        handler->ReleaseHandle((unsigned long long)(*(void**)it));
        do ++it;
        while ((char*)it < last && !it->next);
    }
    sub_1409b0600((char*)SCATTER_BODY(&this->registeredHandles), (void*)EmptyFunction_b1860, true);
    ReleaseRefCountedArrayEntries_b1540(&this->pendingLatentReturns, 1);
    BSTArrayBase_dtor_e0ca0(&this->pendingLatentReturns.size);
    BSTArrayHeapAllocator_dtor(&this->pendingLatentReturns);
    BSFixedString_Release(&this->eventName);
    if (flags & 1) operator_delete_sized(this, 0x70);  // flag bit 1: free the owning allocation
    return this;
}

// sub_1409b1300  name: SkyrimScript::Internal::CallbackList::AddEvent  // src: LE_MAP (?AddEvent@CallbackList@Internal@SkyrimScript@@QAEX_K@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 4.1)
// sub_1409b1300: hash-bucket lookup of a2 with TLS tag swap, pooled node alloc, and refcount-guarded release; returns the found refcount object.
long long SkyrimScript__Internal__CallbackList::FindAndAcquire(long long key /* src: GUESS (medium) */) {
    SKD_FN(1409b1300);
    SkyrimScript__Internal__CallbackList* self /* src: GUESS (low) */ = this;
    PtrGuard g;
    g.p = nullptr;
    long long lookupKey = key;  // src: GUESS (medium) working copy of key, may be swapped for the found entry's key
    long long savedKey = key;  // src: GUESS (medium) original key, reloaded after the refcount calls
    unsigned hash;  // src: GUESS (medium) hash of key from CRC32 helper
    void* outNodes[8];  // src: GUESS (low) out-slot array passed to sub_1409b0ae0
    Opaque_1409b1300_extra* extra;  // src: GUESS (low) second out-slot passed to sub_1409b0ae0
    BSCRC32_CRC_8Bytes(&hash, key);
    long long bucketArray = (long long)self->registeredHandles.entries;  // src: GUESS (medium) bucket array base
    if (bucketArray) {
        Struct_1409b1300_node* node = &((Struct_1409b1300_node*)bucketArray)[(hash & (unsigned)((int)self->registeredHandles.capacity - 1))];  // src: GUESS (medium) bucket node
        bool atEnd = node->next == 0;  // src: GUESS (medium) end-of-chain flag
        while (!atEnd) {
            if (node->handle == (unsigned long long)lookupKey) {
                volatile long* refObj = (volatile long*)node->entry;  // src: GUESS (medium) refcounted found object
                if (refObj) {
                    _InterlockedIncrement(refObj);
                    g.p = refObj;
                    lookupKey = savedKey;
                }
                break;
            }
            node = (Struct_1409b1300_node*)node->next;
            atEnd = ((unsigned long long*)node == (unsigned long long*)self->registeredHandles.sentinel);
        }
    }
    int* tlsSlot = (int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium) per-thread tag slot
    int savedTlsTag = *tlsSlot;  // src: GUESS (medium) previous tag, restored at exit
    *tlsSlot = 0x14;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1409b1300_newNode* newNode = (Struct_1409b1300_newNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) pooled node from allocator
    outNodes[0] = newNode;
    if (newNode) {
        int flags = self->formID;  // src: GUESS (low) copied into the new node
        *(int*)newNode = 0;
        newNode->lookupKey = lookupKey;
        newNode->flags = flags;
        outNodes[2] = &((Struct_1409b1300_newNode_2*)newNode)->eventName;
        BSFixedString_ctor_b1040(&((Struct_1409b1300_newNode_2*)newNode)->eventName, (void* const*)&self->eventName);
    } else {
        newNode = 0;
    }
    outNodes[0] = newNode;
    if (newNode) {
        _InterlockedIncrement((volatile long*)newNode);
        lookupKey = savedKey;
    }
    ((void (*)(char* self, long long* key, void** out, void** extra))BSTScrapHashMap_Insert_b0ae0)((char*)SCATTER_BODY(&self->registeredHandles), &savedKey, outNodes, (void**)&extra);
    if (newNode) {
        if (_InterlockedExchangeAdd((volatile long*)newNode, -1) == 1) {
            BSFixedString_Release((clib::BSFixedString*)(&((Struct_1409b1300_newNode_2*)newNode)->eventName));
            operator_delete_sized(newNode, 0x20);
        }
        lookupKey = savedKey;
    }
    BSScript__IObjectHandlePolicy* obj = self->handlePolicy;  // src: GUESS (low) callback target object
    obj->PersistHandle(lookupKey);
    *tlsSlot = savedTlsTag;
    return (long long)g.p;
}

// sub_1409b2430  name: SkyrimScript::Internal::CallbackList::RemoveEvent  // src: GUESS (confidence: high) (takes the handle out of registeredHandles and releases it with the policy; AnimCallbackMgr::RemoveEvent calls it, AddEvent is the counterpart)
// sub_1409b2430: hash-map lookup/erase of key a2 under a TLS tag guard, releasing refcounted nodes
unsigned int SkyrimScript__Internal__CallbackList::RemoveEvent(unsigned long long key /* src: GUESS (medium) */) {
    SKD_FN(1409b2430);
    char* tls = ((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium) (per-thread storage block)
    TagScope tag((unsigned int*)(tls + 0x768), 0x14);  // src: GUESS (medium) (TLS tag guard, restored on return)

    unsigned int keyHash;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&keyHash, key);
    char* base = (char*)(this->registeredHandles.entries);  // src: GUESS (medium) (bucket array)
    if (base) {
        Node* node = &((Node*)base)[((unsigned long long)(this->registeredHandles.capacity - 1) & keyHash)];  // src: GUESS (medium)
        for (bool i = node->next == 0; !i; i = node == (Node*)this->registeredHandles.sentinel) {  // src: GUESS (low) (loop-done flag)
            if (node->key == key) {
                SkyrimScript__HandlePolicy* obj = this->handlePolicy;  // src: GUESS (medium) (object notified before unlink)
                obj->ReleaseHandle(key);
                break;
            }
            node = node->next;
        }
    }

    unsigned int keyHash2;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&keyHash2, key);
    base = (char*)(this->registeredHandles.entries);
    if (base) {
        Node* bucket = &((Node*)base)[((unsigned long long)(this->registeredHandles.capacity - 1) & keyHash2)];  // src: GUESS (medium)
        if (bucket->next) {
            Node* prev = nullptr;  // src: GUESS (medium)
            while (bucket->key != key) {
                prev = bucket;
                bucket = bucket->next;
                if (bucket == (Node*)this->registeredHandles.sentinel)
                    goto done;
            }
            Node* nextNode = bucket->next;  // src: GUESS (medium)
            Node* end = (Node*)this->registeredHandles.sentinel;  // src: GUESS (medium) (chain sentinel)
            if (nextNode == end) {
                if (prev)
                    prev->next = end;
                bucket->next = 0;
                volatile long* objRef = bucket->obj;  // src: GUESS (medium)
                if (objRef && _InterlockedExchangeAdd(objRef, -1) == 1)
                    release_obj(objRef);
            } else {
                bucket->next = 0;
                volatile long* objRef2 = bucket->obj;  // src: GUESS (medium)
                if (objRef2 && _InterlockedExchangeAdd(objRef2, -1) == 1)
                    release_obj(objRef2);
                if (nextNode) {
                    _mm_storeu_ps((float*)bucket, _mm_loadu_ps((float*)nextNode));
                    bucket->next = nextNode->next;
                } else {
                    bucket->key = 0;
                    bucket->obj = 0;
                    bucket->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                nextNode->next = 0;
            }
            ++this->registeredHandles.free;
        }
    }
done:
    return tag.old;
}
