// SkyrimVM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with SkyrimVM.cpp.
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include "types/Struct_1409d6580.h"
#include <intrin.h>
#include "skd_ints.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "bs_spin_lock.h"
#include "game_memory.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/_nested.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/TESDeathEvent.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include "skd.h"
#include "types/TESFurnitureEvent.h"
#include "types/REFREventCallbacks__IEventCallback.h"
#include "types/_A0x025735f6__EventCallbackAdapter.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <new>
#include "types/TESSleepStopEvent.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/_enums.h"
#include "types/BSMemStorage.h"
#include "types/BSScript__IHandleReaderWriter.h"
#include <stdlib.h>
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_21: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_21 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefMember_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefMember_a0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_ptr_a0_5: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_ptr_a0_5 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void BSScript_ErrorLogger_PostError_99d90(char* self, void* a, unsigned kind);  // 141499d90
extern "C" float DAT_1420ccad4;
extern "C" float DAT_141824814;
extern "C" float DAT_1420bca58;
extern "C" char DAT_141991e30[];
// Opaque_1409d8d40_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d8d40_context;
namespace {
// Struct_1409d8d40_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409d8d40_entry {
    unsigned long long logName;           // 00  src: GUESS (medium)
    unsigned long long handler;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409d8d40_entry) == 0x18, "Struct_1409d8d40_entry layout");
}
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
namespace {
// Struct_1409d8fb0_lockWord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d8fb0_lockWord {
    unsigned char _pad_0[0x4];
    unsigned char lockCount[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409d8fb0_lockWord) == 0x8, "Struct_1409d8fb0_lockWord layout");
}
// Opaque_1409d8fb0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d8fb0_ctx;
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void SkyrimVM_PushWaitCall(void* self, void* arg);  // 1409f1c30
extern "C" int SkyrimVM_GetTimeIncludingMenus(SkyrimVM* self);  // 1409e3770
extern "C" unsigned int DAT_14369a278;
namespace {
struct Arg {
    int a;
    unsigned b;
    volatile long* c;
};
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(char* blk) : slot((unsigned*)(blk + 0x768)), old(*slot) { *slot = 0x14; }
    ~TagScope() { *slot = old; }
};
}
extern "C" unsigned SkyrimVM_RemoveQueuedUpdateEvent(void* self, void* out);  // 1409eb820
namespace {
struct Pair {
    __int64 a; /* src: GUESS (low) */
    char f; /* src: GUESS (low) */
};
struct TagScope_1409d9990 {
    unsigned* p;
    unsigned old;
    TagScope_1409d9990(unsigned* q) : p(q), old(*q) { *q = 0x14; }
    ~TagScope_1409d9990() { *p = old; }
};
}
struct Opaque_1409d9a80_a2;
extern "C" long long SkyrimVM_QueueLOSEventCheck(SkyrimVM* self, void* keyOwner, int keyA, int keyB, unsigned value);  // 1409e3d70
namespace {

struct TagScope_1409d9a80 {
    unsigned old;
    __forceinline TagScope_1409d9a80(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409d9a80() {
        tls_memContext = old;
    }
};

struct BSSpinLock {
    volatile unsigned owningThread;
    volatile long lockCount;
};

struct BSSpinLockGuard {
    BSSpinLock* lock;
    __forceinline BSSpinLockGuard(BSSpinLock* l) : lock(l) {
        BSRecursiveLock_Lock((unsigned*)l, 0);
    }
    __forceinline ~BSSpinLockGuard() {
        if (lock) {
            _mm_lfence();
            if (lock->owningThread == GetCurrentThreadId()) {
                if (lock->lockCount == 1) {
                    lock->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lock->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement(&lock->lockCount);
                }
            }
        }
    }
};

}
namespace {
// Struct_1409d9b80_ownerLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d9b80_ownerLock {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned char lockCount[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409d9b80_ownerLock) == 0x8, "Struct_1409d9b80_ownerLock layout");
}
extern "C" __declspec(thread) unsigned tls_memContext;
namespace {
struct TagScope_1409d9b80 {
    unsigned old;
    TagScope_1409d9b80() : old(tls_memContext) { tls_memContext = 0x14; }
    ~TagScope_1409d9b80() { tls_memContext = old; }
};
}
// Opaque_1409d9c80_keyOwner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d9c80_keyOwner;
// FindOrInsertEntry
const unsigned int kScriptTag = 0x14;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSTArrayBase_MoveItems(void* array, void* items, unsigned int to, unsigned int from, unsigned int count, unsigned int itemSize);  // 140ce0980
// BSTArrayBase::MoveItems
namespace {
const unsigned int kAllocationTag_Script = 0x14;  // src: GUESS (confidence: medium) (all script code runs under it)

// SkyrimVM::LOSDataEvent  // src: COMMONLIB (the name; members src: SHAPE)
struct LOSDataEvent {
    volatile long referenceCount;
    unsigned int _pad_04;
    unsigned long long handle;          // 08  the script's object
    unsigned int viewerID;              // 10  // src: GUESS (confidence: medium) (the first reference of the Papyrus call)
    unsigned int targetID;              // 14  // src: GUESS (confidence: medium) (the second one)
    unsigned long long unk18;

    __forceinline bool IsFor(unsigned long long scriptHandle, unsigned int viewer, unsigned int target) const {
        return handle == scriptHandle && viewerID == viewer && targetID == target;
    }
};
static_assert(sizeof(LOSDataEvent) == 0x20, "LOSDataEvent layout");

struct EventPointer {  // BSTSmartPointer<LOSDataEvent>
    LOSDataEvent* event = nullptr;

    static __forceinline void Release(LOSDataEvent* event) {
        if (event && _InterlockedDecrement(&event->referenceCount) == 0)
            operator_delete_sized(event, sizeof(LOSDataEvent));
    }
    __forceinline ~EventPointer() { Release(event); }
    __forceinline void Set(LOSDataEvent* newEvent) {
        if (event == newEvent)
            return;
        LOSDataEvent* old = event;
        event = newEvent;
        if (event)
            _InterlockedIncrement(&event->referenceCount);
        Release(old);
    }
};

// The last item fills the gap.
__forceinline void RemoveItem(clib::BSTArray<LOSDataEvent*>* array, unsigned int index) {
    const unsigned int behind = array->size - index - 1;
    const unsigned int moved = behind < 1 ? behind : 1;
    EventPointer::Release(array->items[index]);
    BSTArrayBase_MoveItems(&array->size, array->items, index, array->size - moved, moved, sizeof(LOSDataEvent*));
    --array->size;
}
}
namespace {
// Struct_1409da4d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409da4d0_entry {
    unsigned long long handle;           // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409da4d0_entry) == 0x10, "Struct_1409da4d0_entry layout");
}
extern "C" unsigned char BSTHashMap_Erase_f6380(clib::BSTScatterTable* self, unsigned long long* keyPtr);  // 1409f6380
namespace {
struct LockGuard {
    char* lk;  // src: GUESS (medium) spin lock: owner tid at +0, recursion count at +4
    int* ret;  // src: GUESS (medium) out slot for the thread id / CAS result
    __forceinline ~LockGuard() {
        if (lk) {
            _mm_lfence();
            unsigned tid = GetCurrentThreadId();
            *ret = tid;
            if (*(unsigned*)lk == tid) {
                if (*(unsigned*)(lk + 4) == 1) {
                    *(unsigned*)lk = 0;
                    _mm_mfence();
                    *ret = _InterlockedCompareExchange((volatile long*)(lk + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lk + 4));
                }
            }
        }
    }
};
}
namespace {
// Struct_1409da820_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409da820_entry {
    unsigned char _pad_0[0x8];
    unsigned char sourceFormSet[0xC];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int sourceCapacity;                 // 14  src: GUESS (medium)
    unsigned int sourceFreeCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x1C];
    unsigned char otherFormSet[0xC];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int otherCapacity;                 // 44  src: GUESS (medium)
    unsigned int otherFreeCount;                 // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1409da820_entry) == 0x50, "Struct_1409da820_entry layout");
}
extern "C" unsigned char SkyrimVM_InventoryFilter_PassesFilter(clib::BSTScatterTable* self, unsigned long long* key, volatile long** outRef);  // 1409f1430
extern "C" void BSTScatterTable_Remove_f6290(char* self, unsigned* key);  // 1409f6290
extern "C" bool BSTCRC32Map_Erase(clib::BSTScatterTable* self, unsigned long long* key);  // 1409f6180
extern "C" void BSTHashMap_dtor_9c8f0(char* self);  // 14029c8f0
namespace {
struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            _mm_lfence();
            if (*lock == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    *lock = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 1));
                }
            }
        }
    }
};

struct RefNodeGuard {
    volatile long* p;
    __forceinline RefNodeGuard() : p(nullptr) {}
    __forceinline ~RefNodeGuard() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            char* raw = (char*)p;
            BSTHashMap_dtor_9c8f0(raw + 0x40);
            BSTHashMap_dtor_9c8f0(raw + 0x10);
            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)raw);
        }
    }
};
}
namespace {
// Struct_1409dbf40_vmBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409dbf40_vmBase {
    unsigned char _pad_0[0x1C0];
    void* virtualMachine;  // 1C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1409dbf40_vmBase) == 0x1C8, "Struct_1409dbf40_vmBase layout");
}
extern "C" void SkyrimVM_RelayEvent(long long self, void* p2, void* p3, void* p4, void* p5);  // 1409e3580
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSScript_IFunctionArguments_dtor(void** a);  // 141496cd0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_1417adf60();
extern "C" void dtor_1417adf90();
extern "C" char vtbl_141991b58[];
extern "C" char* DAT_1432594a8;
extern "C" int DAT_1432594b0;
extern "C" char* DAT_1432594b8;
extern "C" int DAT_1432594c0;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

struct TagScope_1409dbf40 {
    unsigned old;
    __forceinline TagScope_1409dbf40(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409dbf40() {
        tls_memContext = old;
    }
};

struct ActorPtr {
    char* p;
    __forceinline ActorPtr(char* a) : p(a) {
        if (a)
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_21*)a)->unk28[0]);
    }
    __forceinline ~ActorPtr() {
        char* c = p;  // src: GUESS (medium) (actor pointer copy for release)
        if (c) {
            char* base = c + 0x20;  // src: GUESS (medium) (refcount block inside actor)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct IFuncCallQueryBase {
    void* vftable;
    __forceinline ~IFuncCallQueryBase() {
        BSScript_IFunctionArguments_dtor(&vftable);
    }
};

struct SingleActorArgument : IFuncCallQueryBase {
    ActorPtr actor;
    void* vm;
    __forceinline SingleActorArgument(char* a, void* v) : actor(a), vm(v) {
        vftable = vtbl_141991b58;
    }
};

}
namespace {
// Struct_1409dc9b0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409dc9b0_owner {
    unsigned char _pad_0[0x198];
    void* sendVm;  // 198  src: GUESS (low)
};
static_assert(sizeof(Struct_1409dc9b0_owner) == 0x1A0, "Struct_1409dc9b0_owner layout");
}
extern "C" unsigned int _tls_index;
extern "C" void* vtbl_141991b40[];
extern "C" char* DAT_143259458;
extern "C" int DAT_143259460;
extern "C" char* DAT_143259468;
extern "C" int DAT_143259470;
extern "C" void BSFixedString_Release_On_ae1a0();  // 1417ae1a0
extern "C" void BSFixedString_Release_On_ae2c0();  // 1417ae2c0
namespace {

struct TagScope_1409dc9b0 {
    unsigned int* ptr;
    unsigned int oldVal;
    __forceinline TagScope_1409dc9b0(unsigned int tag) {
        ptr = &tls_memContext;
        oldVal = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope_1409dc9b0() {
        *ptr = oldVal;
    }
};

struct BaseArg {
    void** vftable;
    __forceinline BaseArg() {}
    __forceinline ~BaseArg() {
        BSScript_IFunctionArguments_dtor((void**)(&vftable));
    }
};

struct RefMember {
    char* ptr;
    __forceinline RefMember(char* p) {
        ptr = p;
        if (p) {
            _InterlockedIncrement((volatile long*)&((Struct_RefMember_a0*)p)->unk28[0]);
        }
        ptr = p;
    }
    __forceinline ~RefMember() {
        char* p = ptr;
        if (p) {
            char* refObj = (char*)&((Struct_RefMember_a0*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

struct SingleObjectRefrHandleArgument : BaseArg {
    RefMember ref;
    void* vm;
    __forceinline SingleObjectRefrHandleArgument(char* r, void* v) : BaseArg(), ref(r), vm(v) {
        vftable = vtbl_141991b40;
    }
};

}
namespace {
// Struct_1409debc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409debc0_self {
    unsigned char _pad_0[0x100];
    void* virtualMachine;  // 100  src: GUESS (medium)
    unsigned char _pad_108[0x190];
    unsigned char unk298[0xE0];         // 298  src: SHAPE (embedded object: address only)
    unsigned char sceneFragments[0x8];          // 378  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409debc0_self) == 0x380, "Struct_1409debc0_self layout");
}
// Opaque_1409debc0_aliasTarget: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409debc0_aliasTarget;
namespace {
// Struct_1409debc0_request: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409debc0_request {
    void* callback;                        // 00  src: GUESS (low)
    unsigned int formId;                 // 08  src: GUESS (medium)
    int subKey;                          // 0C  src: GUESS (low)
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_1409debc0_request) == 0x18, "Struct_1409debc0_request layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" __int64 sub_1409b4340(__int64 table, unsigned int key, int subKey, __int64 a4, __int64 a5);
extern "C" _A0x025735f6__EventCallbackAdapter* EventCallbackAdapter_delete(void* self, char flags);  // 1409f06a0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char vtbl_141991b70[];
extern "C" char vtbl_141991d38[];
namespace {

struct FixedStr {
    void* data;
    __forceinline FixedStr() {
        BSFixedString_ctor_b1040(&data, (void* const*)InputEvent_QUserEvent_7eed0());
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct TagScope_1409debc0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1409debc0(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1409debc0() {
        *slot = old;
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
    int pad;
};

struct EventCallbackAdapter {
    void* vtbl;
    volatile long refCount;
    int pad;
    void* unk10;
    RefObj* unk18;
    void* unk20;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        EventCallbackAdapter_delete(p, 0);
    }

    __forceinline EventCallbackAdapter(void* a, RefObj* b) {
        refCount = 0;
        vtbl = vtbl_141991d38;
        unk10 = a;
        unk18 = b;
        if (b)
            _InterlockedIncrement(&b->refCount);
        unk20 = nullptr;
    }
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

struct SingleRefAliasFunctionArguments {
    void* vtbl;
    int a;
    int b;
    void* vm;
    __forceinline SingleRefAliasFunctionArguments(int a_, int b_, void* vm_)
        : vtbl(vtbl_141991b70), a(a_), b(b_), vm(vm_) {}
    __forceinline ~SingleRefAliasFunctionArguments() {
        BSScript_IFunctionArguments_dtor(&vtbl);
    }
};

}
namespace {
// Struct_1409df100_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409df100_owner {
    unsigned char _pad_0[0xF0];
    void* vmCur;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_1409df100_owner) == 0xF8, "Struct_1409df100_owner layout");
}
extern "C" unsigned long long sub_1409ba460(char* a, char* b);
extern "C" void BSFixedString_Release_On_ae2b0();  // 1417ae2b0
extern "C" char* DAT_1432596b8;
extern "C" int DAT_1432596c0;
namespace {
struct FunctorBase {
    void** vptr;
    ~FunctorBase() {
        BSScript_IFunctionArguments_dtor((void**)(&vptr));
    }
};

struct RefMember_1409df100 {
    uintptr_t ptr;
    __forceinline RefMember_1409df100(uintptr_t p) : ptr(p) {
        if (p) {
            _InterlockedIncrement((volatile long*)(p + 0x28));
        }
        ptr = p;
    }
    __forceinline ~RefMember_1409df100() {
        if (ptr) {
            uintptr_t base = ptr + 0x20;
            if ((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct SingleActorArgument_1409df100 : FunctorBase {
    RefMember_1409df100 actor;
    void* vm;
    __forceinline SingleActorArgument_1409df100(uintptr_t a, void* v) : actor(a), vm(v) {
        vptr = ((void**)vtbl_141991b58);
    }
};
}
namespace {
// Struct_1409df470_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409df470_a1 {
    unsigned char _pad_0[0x634];
    unsigned char lock[0x18];         // 634  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int capacity;                // 64C  src: GUESS (medium)
    unsigned char _pad_650[0x18];
    void* entries;  // 668  src: GUESS (low)
};
static_assert(sizeof(Struct_1409df470_a1) == 0x670, "Struct_1409df470_a1 layout");
}
extern "C" void BSFixedString_Release_On_adfd0();  // 1417adfd0
extern "C" char vtbl_1419914a0[];
extern "C" char* DAT_1432597c8;
#define GUARD (*(int*)((char*)&g_strOnSleepStop + 8))  // retail 0x1432597d0
namespace {

struct SpinLockGuard_1409df470 {
    unsigned* lock;
    __forceinline SpinLockGuard_1409df470(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1409df470() {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l[1]);
                }
            }
        }
    }
};

struct SleepStopEventFunctor {
    void** vftable;
    char interrupted;
    char pad[7];
    char* vm;

    __forceinline SleepStopEventFunctor(char b, char* v)
        : vftable((void**)(vtbl_1419914a0 + 0x18)), interrupted(b), vm(v) {}

    __forceinline ~SleepStopEventFunctor() {
        BSScript_IFunctionArguments_dtor((void**)&vftable);
    }
};

struct TagScope_1409df470 {
    unsigned old;
    __forceinline TagScope_1409df470(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409df470() {
        tls_memContext = old;
    }
};

struct SetEntry {
    uint64_t key;
    uint64_t next;
};

}
namespace {
// Struct_1409dfc80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409dfc80_a1 {
    unsigned char _pad_0[0xC0];
    void* virtualMachine;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1409dfc80_a1) == 0xC8, "Struct_1409dfc80_a1 layout");
}
namespace {
// Struct_1409dfc80_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409dfc80_a2 {
    void* cause;                        // 00  src: GUESS (low)
    void* target;                        // 08  src: GUESS (medium)
    int eventType;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409dfc80_a2) == 0x18, "Struct_1409dfc80_a2 layout");
}
struct SkyrimVM;
extern "C" void BSFixedString_Release_On_ae1e0();  // 1417ae1e0
extern "C" void BSFixedString_Release_On_ae1f0();  // 1417ae1f0
extern "C" void BSFixedString_Release_On_ae200();  // 1417ae200
extern "C" char vtbl_141991ba0[];
extern "C" char* DAT_1432596d8;
extern "C" int DAT_1432596e0;
extern "C" char* DAT_1432596e8;
extern "C" int DAT_1432596f0;
extern "C" char* DAT_1432596f8;
extern "C" int DAT_143259700;
namespace {

struct TagScope_1409dfc80 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1409dfc80(unsigned tag) {
        unsigned* p = &tls_memContext;
        slot = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope_1409dfc80() {
        *slot = old;
    }
};

struct IFunctionArgumentsBase {
    void* vftbl;
    __forceinline ~IFunctionArgumentsBase() {
        BSScript_IFunctionArguments_dtor(&vftbl);
    }
};

struct TrapHitArguments : IFunctionArgumentsBase {
    void* event;
    void* vm;
    __forceinline TrapHitArguments(void* ev, void* v) {
        vftbl = vtbl_141991ba0;
        event = ev;
        vm = v;
    }
};

struct RefPtr {
    char* ptr;
    __forceinline RefPtr(char* p) : ptr(p) {
        if (p) {
            _InterlockedIncrement((volatile long*)(p + 0x28));
        }
    }
    __forceinline ~RefPtr() {
        char* p = ptr;
        if (p) {
            char* refObj = p + 0x20;
            if ((_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

struct SingleObjectRefrHandleArgument_1409dfc80 : IFunctionArgumentsBase {
    RefPtr refr;
    void* vm;
    __forceinline SingleObjectRefrHandleArgument_1409dfc80(char* r, void* v)
        : refr(r) {
        vftbl = vtbl_141991b40;
        vm = v;
    }
};

}
namespace {
// Struct_1409e0000_args_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409e0000_args::unk00; class not known)
struct Struct_1409e0000_args_unk00 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1409e0000_args_unk00) == 0x1B, "Struct_1409e0000_args_unk00 layout");
}
namespace {
// Struct_1409e0000_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e0000_args {
    Struct_1409e0000_args_unk00* triggerRef;  // 00  src: GUESS (medium)
    void* actionRef;                         // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e0000_args) == 0x10, "Struct_1409e0000_args layout");
}
namespace {
// Struct_1409e0000_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e0000_ctx {
    unsigned char _pad_0[0xB8];
    void* sendVm;  // B8  src: GUESS (low)
};
static_assert(sizeof(Struct_1409e0000_ctx) == 0xC0, "Struct_1409e0000_ctx layout");
}
extern "C" void BSFixedString_Release_On_ae0e0();  // 1417ae0e0
extern "C" char* DAT_143259708;
extern "C" int DAT_143259710;
namespace {

struct TagScope_1409e0000 {
    unsigned old;
    __forceinline TagScope_1409e0000(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409e0000() {
        tls_memContext = old;
    }
};

struct BaseArg_1409e0000 {
    void* vftable;
    __forceinline ~BaseArg_1409e0000() {
        BSScript_IFunctionArguments_dtor(&vftable);
    }
};

struct SmartPtr_1409e0000 {
    char* ptr;
    __forceinline SmartPtr_1409e0000(char* p) : ptr(p) {
        if (p) {
            _InterlockedIncrement((volatile long*)&((Struct_ptr_a0_5*)p)->unk28[0]);
        }
    }
    __forceinline ~SmartPtr_1409e0000() {
        if (ptr) {
            char* ctrlBlock = ptr + 0x20;  // src: GUESS (medium) refcount block at +0x20
            if ((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ctrlBlock)->_refCount, -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)ctrlBlock)->DeleteThis();
            }
        }
    }
};

struct SingleObjectRefrHandleArgument_1409e0000 : BaseArg_1409e0000 {
    SmartPtr_1409e0000 obj;
    void* vm;
    __forceinline SingleObjectRefrHandleArgument_1409e0000(char* p, void* v) : obj(p), vm(v) {
        vftable = vtbl_141991b40;
    }
};

}
namespace {
// Struct_1409e01a0_args_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409e01a0_args::unk00; class not known)
struct Struct_1409e01a0_args_unk00 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1409e01a0_args_unk00) == 0x1B, "Struct_1409e01a0_args_unk00 layout");
}
namespace {
// Struct_1409e01a0_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e01a0_args {
    Struct_1409e01a0_args_unk00* triggerRef;  // 00  src: GUESS (medium)
    void* actionRef;                         // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e01a0_args) == 0x10, "Struct_1409e01a0_args layout");
}
namespace {
// Struct_1409e01a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e01a0_self {
    unsigned char _pad_0[0xB0];
    void* vmRelay;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1409e01a0_self) == 0xB8, "Struct_1409e01a0_self layout");
}
extern "C" void BSFixedString_Release_On_ae0d0();  // 1417ae0d0
extern "C" char* DAT_143259718;
extern "C" int DAT_143259720;
namespace {

struct TagScope_1409e01a0 {
    unsigned old;
    __forceinline TagScope_1409e01a0(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409e01a0() {
        tls_memContext = old;
    }
};

struct BaseArg_1409e01a0 {
    void* vftable;
    __forceinline ~BaseArg_1409e01a0() {
        BSScript_IFunctionArguments_dtor(&vftable);
    }
};

struct SmartPtr_1409e01a0 {
    char* ptr;
    __forceinline SmartPtr_1409e01a0(char* p) : ptr(p) {
        if (p) {
            _InterlockedIncrement((volatile long*)&((Struct_ptr_a0_5*)p)->unk28[0]);
        }
    }
    __forceinline ~SmartPtr_1409e01a0() {
        if (ptr) {
            char* refBlock /* src: GUESS (low) */ = ptr + 0x20;
            if ((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refBlock)->_refCount, -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)refBlock)->DeleteThis();
            }
        }
    }
};

struct SingleObjectRefrHandleArgument_1409e01a0 : BaseArg_1409e01a0 {
    SmartPtr_1409e01a0 obj;
    void* vm;
    __forceinline SingleObjectRefrHandleArgument_1409e01a0(char* p, void* v) : obj(p), vm(v) {
        vftable = vtbl_141991b40;
    }
};

}
struct Opaque_1409e0340_handle;
namespace {
// Struct_1409e0340_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e0340_a1 {
    unsigned char _pad_0[0xA8];
    void* sendVm;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_1409e0340_a1) == 0xB0, "Struct_1409e0340_a1 layout");
}
namespace {
// Struct_1409e0340_args_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409e0340_args::unk00; class not known)
struct Struct_1409e0340_args_unk00 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1409e0340_args_unk00) == 0x1B, "Struct_1409e0340_args_unk00 layout");
}
namespace {
// Struct_1409e0340_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e0340_args {
    Struct_1409e0340_args_unk00* triggerRef;  // 00  src: GUESS (medium)
    void* actionRef;                         // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e0340_args) == 0x10, "Struct_1409e0340_args layout");
}
extern "C" void BSFixedString_Release_On_ae0f0();  // 1417ae0f0
extern "C" char* DAT_143259728;
extern "C" int DAT_143259730;
namespace {

struct TagScope_1409e0340 {
    unsigned old;
    __forceinline TagScope_1409e0340(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409e0340() {
        tls_memContext = old;
    }
};

struct BaseArg_1409e0340 {
    void* vftable;
    __forceinline ~BaseArg_1409e0340() {
        BSScript_IFunctionArguments_dtor(&vftable);
    }
};

struct SmartPtr_1409e0340 {
    char* ptr;
    __forceinline SmartPtr_1409e0340(char* p) : ptr(p) {
        if (p) {
            _InterlockedIncrement((volatile long*)&((Struct_ptr_a0_5*)p)->unk28[0]);
        }
    }
    __forceinline ~SmartPtr_1409e0340() {
        if (ptr) {
            char* sub = ptr + 0x20;
            if ((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)sub)->_refCount, -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct SingleObjectRefrHandleArgument_1409e0340 : BaseArg_1409e0340 {
    SmartPtr_1409e0340 obj;
    void* vm;
    __forceinline SingleObjectRefrHandleArgument_1409e0340(char* p, void* v) : obj(p), vm(v) {
        vftable = vtbl_141991b40;
    }
};

}
extern "C" void sub_1409f1eb0(char* queue, long long member);
extern "C" void sub_1409f2020(char* queue, long long member);
extern "C" void BSTCommonMessageQueue_RemovePointer(char* queue, long long member);  // 1409f2190
extern "C" void sub_1409f25e0(char* queue, long long member);
extern "C" void sub_1409f2750(char* queue, long long member);
extern "C" void BSTCommonMessageQueue_RemovePending(char* queue, long long member);  // 1409f28c0
extern "C" void sub_1409f2a30(char* queue, long long member);
extern "C" void BSTCommonMessageQueue_RemoveItem_f2ba0(char* queue, long long member);  // 1409f2ba0
extern "C" void BSTCommonMessageQueue_RemovePendingEntry(char* queue, long long member);  // 1409f2d10
extern "C" void sub_1409f2e80(char* queue, long long member);
extern "C" void sub_1409f2ff0(char* queue, long long member);
extern "C" void sub_1409f3160(char* queue, long long member);
extern "C" void BSTCommonMessageQueue_RemoveItem_f3440(char* queue, long long member);  // 1409f3440
extern "C" void BSTEventSource_TESFurnitureEvent_RegisterSink(char* queue, long long member);  // 1407b49d0
extern "C" void BSTCommonMessageQueue_RemoveItem_f35b0(char* queue, long long member);  // 1409f35b0
extern "C" void sub_1409f3720(char* queue, long long member);
extern "C" void sub_14060b0a0(char* queue, long long member);
extern "C" void sub_1409f3a00(char* queue, long long member);
extern "C" void sub_1409f3b70(char* queue, long long member);
extern "C" void sub_1409f3ce0(char* queue, long long member);
extern "C" void sub_1409f3e50(char* queue, long long member);
extern "C" void RemovePointerFromLockedArrays(char* queue, long long member);  // 1409f3fc0
extern "C" void sub_1409f4130(char* queue, long long member);
extern "C" void sub_140663730(char* queue, long long member);
extern "C" void sub_1409f42a0(char* queue, long long member);
extern "C" void BSTCommonMessageQueue_RemoveItem_f4410(char* queue, long long member);  // 1409f4410
extern "C" void BSTCommonMessageQueue_RemoveItem_f46f0(char* queue, long long member);  // 1409f46f0
extern "C" void sub_1409f4860(char* queue, long long member);
extern "C" void sub_1409f49d0(char* queue, long long member);
extern "C" void sub_1409f4b40(char* queue, long long member);
extern "C" void sub_1409f4e20(char* queue, long long member);
extern "C" void BSTCommonMessageQueue_RemoveItem_f4cb0(char* queue, long long member);  // 1409f4cb0
extern "C" void BSTCommonMessageQueue_RemoveItem_f4f90(char* queue, long long member);  // 1409f4f90
extern "C" void sub_1409f5100(char* queue, long long member);
extern "C" void BSTEventSource_TESSleepStartEvent_RegisterSink(char* queue, long long member);  // 1406638b0
extern "C" void BSTEventSource_TESSleepStopEvent_RegisterSink(char* queue, long long member);  // 140663a30
extern "C" void BSTEventSource_TESSpellCastEvent_RegisterSink(char* queue, long long member);  // 140485650
extern "C" void sub_1409f53e0(char* queue, long long member);
extern "C" void sub_140770ee0(char* queue, long long member);
extern "C" void sub_1409f5550(char* queue, long long member);
extern "C" void BSTCommonMessageQueue_RemoveMessage(char* queue, long long member);  // 1409f5830
extern "C" void sub_1409f56c0(char* queue, long long member);
extern "C" void BSTCommonMessageQueue_RemoveItem_f59a0(char* queue, long long member);  // 1409f59a0
extern "C" void BSTCommonMessageQueue_RemoveItem_f5b10(char* queue, long long member);  // 1409f5b10
extern "C" void BSTCommonMessageQueue_RemoveEntry(char* queue, long long member);  // 1409f5270
extern "C" void sub_1409f2470(char* queue, long long member);
extern "C" void sub_1409f2300(char* queue, long long member);
extern "C" void sub_1409f4580(char* queue, long long member);
extern "C" void sub_1409f32d0(char* queue, long long member);
// Opaque_1409e3870_targetRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409e3870_targetRef;
extern "C" bool Actor_HasLineOfSight_d19f0(void* self, void* reference, bool* outFlag);  // 1409d19f0
extern "C" void BSFixedString_Release_On_ae1c0();  // 1417ae1c0
extern "C" void BSFixedString_Release_On_ae220();  // 1417ae220
extern "C" char* DAT_143259798;
extern "C" int DAT_1432597a0;
extern "C" char* DAT_1432597a8;
extern "C" int DAT_1432597b0;
extern "C" void* vtbl_141991d08;
namespace {

struct TagScope_1409e3870 {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope_1409e3870(unsigned tag) {
        ptr = &tls_memContext;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope_1409e3870() {
        *ptr = old;
    }
};

struct LOSEntry {
    volatile long refCount;
    unsigned pad04;
    uint64_t handle;
    unsigned viewerFormID;
    unsigned targetFormID;
    unsigned mode;
    unsigned lastState;

    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized(p, 0x20);
    }
};

struct LOSEntryPtr {
    LOSEntry* p;
    __forceinline LOSEntryPtr() : p(nullptr) {}
    __forceinline ~LOSEntryPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            delete p;
        }
    }
    __forceinline void assign(LOSEntry* r) {
        if (r != p) {
            LOSEntry* old = p;
            p = r;
            if (r) {
                _InterlockedIncrement(&r->refCount);
            }
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                delete old;
            }
        }
    }
};

struct LOSEventArguments {
    void* vftable;
    void* viewer;
    void* target;
    void* vm;
    __forceinline LOSEventArguments(void* v, void* t, void* m)
        : vftable(&vtbl_141991d08), viewer(v), target(t), vm(m) {}
    __forceinline ~LOSEventArguments() {
        BSScript_IFunctionArguments_dtor(&vftable);
    }
};

}
// Opaque_1409e5110_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409e5110_ctx;
extern "C" bool sub_1409e7bb0(SkyrimVM* self, void* a2, void* a3);
namespace {
struct LockRelease {
    volatile long* v;
    explicit LockRelease(volatile long* p) : v(p) {}
    __forceinline ~LockRelease() {
        if (v) {
            _mm_lfence();
            if (*v == GetCurrentThreadId()) {
                if (*(v + 1) == 1) {
                    *v = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(v + 1, 0, 1);
                } else {
                    _InterlockedDecrement(v + 1);
                }
            }
        }
    }
};
}
extern "C" bool VirtualMachine_GetOrCreateScriptLogger(SkyrimVM* self, const char** key);  // 1409d8910
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
namespace {

struct SpinLock {
    volatile unsigned threadId;
    volatile long lockCount;
};

struct SpinLockGuard_1409e6290 {
    SpinLock* lock;
    __forceinline SpinLockGuard_1409e6290(SpinLock* l) : lock(l) {
        BSRecursiveLock_Lock((unsigned*)l, 0);
    }
    __forceinline ~SpinLockGuard_1409e6290() {
        SpinLock* l = lock;
        if (l) {
            _mm_lfence();
            if (l->threadId == GetCurrentThreadId()) {
                if (l->lockCount == 1) {
                    l->threadId = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement(&l->lockCount);
                }
            }
        }
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct FixedString {
    char* data;
    __forceinline FixedString() : data(0) {}
    __forceinline FixedString(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline FixedString(const FixedString& o) {
        BSFixedString_ctor_b1040((void**)&data, (void* const*)&o.data);
    }
    __forceinline ~FixedString() {
        ((void (*)(char** str))BSFixedString_Release)(&data);
    }
};

}
extern "C" unsigned char sub_1409e7d00(SkyrimVM* self, BSMemStorage* reader, unsigned short a3, void* sink);
namespace {
// Releases a recursive spin lock: word 0 = owner thread id, word 1 = recursion count.
__forceinline void ReleaseSpin(volatile long* lockWord /* src: GUESS (medium) */) {
    if (lockWord) {
        _mm_lfence();
        if (*lockWord == (long)GetCurrentThreadId()) {
            if (*(lockWord + 1) == 1) {
                *lockWord = 0;
                _mm_mfence();
                _InterlockedCompareExchange(lockWord + 1, 0, 1);
            } else {
                _InterlockedDecrement(lockWord + 1);
            }
        }
    }
}
}
struct IAllocatorFunctor;
extern "C" bool SkyrimScript_ReadFormIDFromSave(BSMemStorage* a1, int* a2);  // 1409cfa00
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
struct IAllocatorFunctor {
    void* vt;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vt(&vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vt = &vtbl_1417e1408; }
};
namespace {

struct SpinLockGuard_1409e6610 {
    unsigned* lock;
    __forceinline SpinLockGuard_1409e6610(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1409e6610() {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l[1]);
                }
            }
        }
    }
};

struct RefItem {
    volatile long refCount;
    int pad04;
    uint64_t f08;
    int f10;
    int f14;
    unsigned int f18;
    unsigned int f1c;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }

    __forceinline RefItem(uint64_t a, int b, int c, uint8_t d)
        : refCount(0), f08(a), f10(b), f14(c), f18(d), f1c(0) {}
};

struct SmartPtr_1409e6610 {
    RefItem* p;
    __forceinline SmartPtr_1409e6610(RefItem* item) : p(item) {
        if (item)
            _InterlockedIncrement(&item->refCount);
    }
    __forceinline ~SmartPtr_1409e6610() {
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
};

}
// Opaque_1409e6fe0_queue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409e6fe0_queue;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
// BSScriptEventQueue::Push
namespace {
struct Entry {
    unsigned val0;
    unsigned val1;
    char* ptr;

    __forceinline Entry(unsigned v0 /* src: GUESS (low) */, unsigned v1 /* src: GUESS (low) */, char* p /* src: GUESS (low) */) : val0(v0), val1(v1), ptr(p) {
        if (p) {
            _InterlockedIncrement((volatile long*)(p + 8));
        }
    }
    __forceinline ~Entry() {
        if (ptr) {
            if (_InterlockedExchangeAdd((volatile long*)(ptr + 8), -1) == 1) {
                ((PolymorphicObject*)ptr)->DeletingDtor(1);
            }
        }
    }
};
}

// sub_1409d6f20  name: SkyrimVM::BeginShutdown  // src: LE_MAP (?BeginShutdown@SkyrimVM@@QAEXXZ, matched by unique string "Warning: Aborting shutdown freeze - timer expire...")
// sub_1409d6f20: shutdown freeze wait loop with timer-expiry warning
long long SkyrimVM::BeginShutdown() {
    SKD_FN(1409d6f20);
    this->Freeze(true);
    long long startTime = BSPrecisionTimer_GetTimer();  // src: GUESS (medium)
    unsigned char timedOut = 0;  // src: GUESS (medium)
    long long timeoutTicks = kFloat_30000 * BSPrecisionTimer_fFrequencyMS;  // src: GUESS (low)
    long long done = ((long long (*)(void*))(*(BSScript__IVirtualMachine_vtbl**)(this->impl))->IsCompletelyFrozen)(this->impl);  // src: GUESS (medium)
    // Pump the object until it reports done; warn once if the timeout passes first.
    while (!(char)done) {
        if (timedOut)
            break;
        this->impl->Update(fUpdateBudgetMS_Papyrus);
        this->impl->UpdateTasklets(fUpdateBudgetMS_Papyrus);
        if (BSPrecisionTimer_GetTimer() - startTime > timeoutTicks) {
            BSScript_ErrorLogger_PostError_99d90((char*)&this->logger, str_WarningAbortingShutdownFreezeTimerExpired, 1);
            timedOut = 1;
        }
        done = ((long long (*)(void*))(*(BSScript__IVirtualMachine_vtbl**)(this->impl))->IsCompletelyFrozen)(this->impl);
    }
    return done;  // src: GUESS (low)
}

// sub_1409d8d40  name: SkyrimVM::LogToUserLog  // src: LE_MAP (?LogToUserLog@SkyrimVM@@QAE_NABVBSFixedStringCI@@PBDW4Severity@ErrorLogger@BSScript@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 7.0)
// Hash-bucket lookup keyed by *key; invokes the mapped handler under a recursive-style lock and releases it.
// Offsets are kept as raw char* arithmetic: 0x8908/0x8938 do not match the SkyrimVM.h member types.
bool SkyrimVM::LogToUserLog(u64* key /* src: GUESS (medium) */, void* context__p, unsigned kind /* src: GUESS (low) */) {
    SKD_FN(1409d8d40);
    Opaque_1409d8d40_context* context /* src: GUESS (low) */ = (Opaque_1409d8d40_context*)context__p;
    bool found = false;  // src: GUESS (medium) result flag
    unsigned* lock = (unsigned*)&this->userLogMapLock;  // src: GUESS (medium) lock inside the map's spin lock area
    BSRecursiveLock_Lock(lock, 0);
    unsigned hash;  // src: GUESS (medium) hash of *key
    BSCRC32_CRC_8Bytes(&hash, *key);
    Struct_1409d6580* table = (Struct_1409d6580*)*(unsigned long long**)&this->userLogMap.entries;
    if (table) {
        unsigned long long bucketIndex = (this->userLogMap.capacity - 1) & (unsigned long long)hash;  // src: GUESS (medium) bucket index, mask = bucket count - 1
        Struct_1409d8d40_entry* entry = &((Struct_1409d8d40_entry*)table)[bucketIndex];  // src: GUESS (medium) bucket node, 24-byte stride
        if (entry->next) {
            // Walk the chain until the key matches or the chain wraps back to the sentinel.
            while (entry->logName != *key) {
                entry = (Struct_1409d8d40_entry*)entry->next;
                if ((char*)entry == (char*)this->userLogMap.sentinel)
                    goto L8;
            }
            {
                unsigned long long handler = entry->handler;  // src: GUESS (medium) mapped handler
                if (handler) {
                    found = true;
                    BSScript_ErrorLogger_PostError_99d90((char*)handler, context, kind);
                }
            }
        }
    }
L8:
    // Release the lock only if this thread owns it; a nested hold just decrements the count.
    if (lock) {
        _mm_lfence();
        if (*lock == GetCurrentThreadId()) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(lock + 1));
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1409d8fb0  name: SkyrimVM::WaitMenuModeTime  // src: GUESS (confidence: medium) (what Papyrus Utility.WaitMenuMode calls: resumes the stack also while a menu is open)
// sub_1409d8fb0: timed-lock wait helper; with a2<=0 dispatches a4->vfunc(0x158), else waits and notifies under TLS tag 0x14.
long long SkyrimVM::WaitMenuModeTime(float timeoutSec /* src: GUESS (medium) */, unsigned tag /* src: GUESS (low) */, volatile long* waiter /* src: GUESS (medium) */) {
    SKD_FN(1409d8fb0);
    if (timeoutSec <= 0.0f) {
        char* vt = *(char**)waiter;  // src: GUESS (medium)
        Opaque_1409d8fb0_ctx* ctx = (Opaque_1409d8fb0_ctx*)BSScript_GetNoneVariable();  // src: GUESS (low)
        return (*(long long (**)(volatile long*, unsigned, void*))(vt + 0x158))(waiter, tag, ctx);
    }
    int timeoutRaw = (int)(long long)(timeoutSec * 1000.0f);  // src: GUESS (medium)
    int timeoutMs = 0x5265C00;  // src: GUESS (medium)
    if ((unsigned)timeoutRaw < 0x5265C00u) timeoutMs = timeoutRaw;
    int waitMs = timeoutMs + SkyrimVM_GetTimeIncludingMenus(this);  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tagScope((char*)tlsBlock);  // src: GUESS (low)
    unsigned prevTag = tagScope.old;  // src: GUESS (medium)
    Struct_1409d8fb0_lockWord* lockWord = (Struct_1409d8fb0_lockWord*)&this->queuedWaitEventLock;  // src: GUESS (medium)
    BSRecursiveLock_Lock((unsigned*)lockWord, 0);
    Arg arg;  // src: GUESS (low)
    arg.a = waitMs;
    arg.b = tag;
    arg.c = waiter;
    if (waiter) {
        _InterlockedIncrement(waiter + 2);
        lockWord = (Struct_1409d8fb0_lockWord*)&this->queuedWaitEventLock;
    }
    SkyrimVM_PushWaitCall(&this->queuedWaitMenuModeCalls, &arg);
    if (arg.c) {
        if (_InterlockedExchangeAdd(arg.c + 2, -1) == 1)
            ((PolymorphicObject*)arg.c)->DeletingDtor(1);
        lockWord = (Struct_1409d8fb0_lockWord*)&this->queuedWaitEventLock;
    }
    if (lockWord) {
        _mm_lfence();
        if (*(volatile long*)lockWord == (long)GetCurrentThreadId()) {
            if (*(volatile long*)&lockWord->lockCount == 1) {
                *(volatile long*)lockWord = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockWord->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockWord->lockCount);
            }
        }
    }
    return prevTag;  // src: GUESS (low)
}

// sub_1409d9990  name: SkyrimVM::UnregisterForUpdateGameTime  // src: GUESS (confidence: high) (takes the handle out of queuedOnUpdateGameEvents and releases it; the Papyrus UnregisterForUpdateGameTime natives call it)
unsigned SkyrimVM::UnregisterForUpdateGameTime(__int64 handle /* src: GUESS (low) */) {
    SKD_FN(1409d9990);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + (g_tls_index));  // src: GUESS (medium) per-thread storage base
    TagScope_1409d9990 g((unsigned*)&tls->memContext);  // src: GUESS (low) RAII tag restore

    unsigned* lock = (unsigned*)&this->queuedOnUpdateEventLock;  // src: GUESS (medium) owner lock
    BSRecursiveLock_Lock(lock, 0);

    Pair p;  // src: GUESS (low) lookup key/out block
    p.a = handle;
    p.f = 0;
    unsigned result = SkyrimVM_RemoveQueuedUpdateEvent(&this->queuedOnUpdateGameEvents, &p);  // src: GUESS (medium) lookup status
    if (p.f)
        result = ((unsigned int (*)(void*, long long))(*(const BSScript__IObjectHandlePolicy_vtbl**)&this->handlePolicy)->ReleaseHandle)(&this->handlePolicy, handle);

    if (lock && (_mm_lfence(), result = GetCurrentThreadId(), lock[0] == result)) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)(lock + 1));
        }
        return g.old;
    }
    return result;
}

// sub_1409d9a80  name: SkyrimVM::RegisterForLOS  // src: GUESS (confidence: high) (queues a line-of-sight check of kind 2 under its lock; the three Papyrus RegisterForLOS natives call it)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409d9a80: sets TLS alloc tag 0x14, locks BSSpinLock at this+0x700, and calls sub_1409e3d70(..., 2)
// Draft fk04 checked line by line against the retail asm (2026-11-26); it was a trap stub.
void SkyrimVM::RegisterForLOS(void* a2__p, int keyA /* src: GUESS (medium) */, int keyB /* src: GUESS (medium) */) {
    SKD_FN(1409d9a80);
    Opaque_1409d9a80_a2* eventRecord = (Opaque_1409d9a80_a2*)a2__p;
    TagScope_1409d9a80 tag(0x14);
    BSSpinLockGuard guard((BSSpinLock*)&this->queuedLOSEventCheckLock);
    SkyrimVM_QueueLOSEventCheck(this, eventRecord, keyA, keyB, 2);
}

// sub_1409d9b80  name: SkyrimVM::RegisterForSingleLOSGain  // src: GUESS (confidence: high) (queues a line-of-sight check of kind 0; called by the Papyrus RegisterForSingleLOSGain natives)
// sub_1409d9b80: TLS-tagged scope around sub_1409e3d70, with owner/recursion-count release of the lock at this+0x700.
unsigned SkyrimVM::RegisterForSingleLOSGain(long long eventKey /* src: GUESS (low) */, int keyA /* src: GUESS (medium) */, int keyB /* src: GUESS (medium) */) {
    SKD_FN(1409d9b80);
    TagScope_1409d9b80 g;
    // recursive owner lock stored at this+0x700: [0] = owner thread id, [4] = recursion count
    Struct_1409d9b80_ownerLock* ownerLock = (Struct_1409d9b80_ownerLock*)&this->queuedLOSEventCheckLock;  // src: GUESS (medium)
    BSRecursiveLock_Lock((unsigned*)ownerLock, 0);
    unsigned status = ((int (*)(SkyrimVM* self, void* eventKey, int keyA, int keyB, int a5))SkyrimVM_QueueLOSEventCheck)(this, (void*)eventKey, keyA, keyB, 0);  // src: GUESS (medium)
    if (ownerLock && (_mm_lfence(), status = GetCurrentThreadId(), ownerLock->owningThread == status)) {
        if (*(volatile long*)&ownerLock->lockCount == 1) {
            // last recursion level: clear owner, then release
            ownerLock->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&ownerLock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&ownerLock->lockCount);
        }
        return g.old;
    }
    return status;  // src: GUESS (low)
}

// sub_1409d9c80  name: SkyrimVM::RegisterForSingleLOSLost  // src: GUESS (confidence: high) (queues a line-of-sight check of kind 1; called by the Papyrus RegisterForSingleLOSLost natives)
// Adds an entry to the queue of line-of-sight checks, or finds the one that is already there, under the lock of the queue.
// sub_1409d9b80 does the same with 0 as the last argument.
void SkyrimVM::RegisterForSingleLOSLost(void* keyOwner__p, int keyA, int keyB) {
    SKD_FN(1409d9c80);
    Opaque_1409d9c80_keyOwner* keyOwner = (Opaque_1409d9c80_keyOwner*)keyOwner__p;
    game::AllocationTag tag(kScriptTag);
    ((void (*)(clib::BSSpinLock* lock, unsigned int spins))BSRecursiveLock_Lock)(&this->queuedLOSEventCheckLock, 0);
    const spinlock::ScopedUnlock unlock = {&this->queuedLOSEventCheckLock};
    SkyrimVM_QueueLOSEventCheck(this, keyOwner, keyA, keyB, 1);
}

// sub_1409d9d80  name: SkyrimVM::UnregisterForLOSEvents  // src: LE_MAP (?UnregisterForLOSEvents@SkyrimVM@@QAEX_KII@Z, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 4.3)
// sub_1409d9d80: takes a script's wish to hear when one thing gets to see another off the list.
void SkyrimVM::UnregisterForLOSEvents(unsigned long long handle /* src: GUESS (high) */, unsigned int viewerID /* src: GUESS (medium) */, unsigned int targetID /* src: GUESS (medium) */) {
    SKD_FN(1409d9d80);
    game::AllocationTag tag(kAllocationTag_Script);
    ((void (*)(clib::BSSpinLock* lock, unsigned int spins))BSRecursiveLock_Lock)(&this->queuedLOSEventCheckLock, 0);
    spinlock::ScopedUnlock unlock{&this->queuedLOSEventCheckLock};
    auto* checks = (clib::BSTArray<LOSDataEvent*>*)&this->queuedLOSEventChecks;  // src: GUESS (high)
    EventPointer check;
    for (unsigned int i = 0; i != checks->size; ++i) {
        check.Set(checks->items[i]);
        if (check.event->IsFor(handle, viewerID, targetID)) {
            RemoveItem(checks, i);
            ((BSScript__IObjectHandlePolicy*)&this->handlePolicy)->ReleaseHandle(handle);
            break;
        }
    }
}

// sub_1409da4d0  name: SkyrimVM::UnregisterForTrackedStatsEvent  // src: GUESS (confidence: high) (erases the handle from registeredStatsEvents and releases it; the Papyrus natives of this name call it)
// sub_1409da4d0: locked hash-table lookup (key -> entry), invokes vtable+0x50 on match, then releases the lock guard.
int SkyrimVM::UnregisterForTrackedStatsEvent(unsigned long long key /* src: GUESS (medium) lookup key */) {
    SKD_FN(1409da4d0);
    unsigned hash;  // src: GUESS (medium) bucket hash of key
    unsigned long long k = key;  // src: GUESS (low) copy of key passed by address
    char* lock = (char*)&this->registeredStatsEventsLock;  // src: GUESS (medium) lock guarding the table
    int result;  // src: GUESS (medium) return value, also used by guard
    BSRecursiveLock_Lock((unsigned*)lock, 0);
    LockGuard g = {lock, &result};  // src: GUESS (medium) RAII guard releasing the table lock
    BSCRC32_CRC_8Bytes(&hash, key);
    char* table = (char*)this->registeredStatsEvents.entries;  // src: GUESS (medium) bucket array
    if (table) {
        unsigned long long idx = (unsigned long long)(this->registeredStatsEvents.capacity - 1) & hash;  // src: GUESS (medium) bucket index (mask = size - 1)
        Struct_1409da4d0_entry* entry = (Struct_1409da4d0_entry*)(table + idx * 0x10);  // src: GUESS (medium) first bucket node
        if (entry->next != 0) {
            do {
                if (entry->handle == key) {
                    unsigned tlsSlot = (g_tls_index);  // src: GUESS (low) TLS index
                    char* tlsBase = ((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium) thread-local block
                    int* tlsStatus = (int*)(tlsBase + 0x768);  // src: GUESS (medium) per-thread status word
                    int savedStatus = *tlsStatus;  // src: GUESS (medium) status to restore after callback
                    *tlsStatus = 0x14;
                    BSTHashMap_Erase_f6380(&this->registeredStatsEvents, &k);
                    result = (*(int (**)(void*, unsigned long long))((char*)this->handlePolicy.__vftable + 0x50))(&this->handlePolicy, key);
                    *tlsStatus = savedStatus;
                    break;
                }
                entry = (Struct_1409da4d0_entry*)entry->next;
            } while ((unsigned long long*)entry != (unsigned long long*)(*(clib::BSTScatterTable*)&this->registeredSleepEvents.entries).entries);
        }
    }
    return result;
}

// sub_1409da820  name: SkyrimVM::RemoveInventoryEventFilter  // src: GUESS (confidence: high) (takes the form id out of both sets of the handle's filter, drops an empty filter; Papyrus RemoveInventoryEventFilter calls it)
// Reconstruct sub_1409da820: remove ID from sub-sets of map +0x8958 entry and prune if empty
void SkyrimVM::RemoveInventoryEventFilter(u64 key /* src: GUESS (medium) */, TESForm* source /* src: GUESS (low) */) {
    SKD_FN(1409da820);
    clib::BSTScatterTable* filterMap = &this->InventoryEventFilterMap;  // src: GUESS (medium) map at +0x8958, lock at +0x8950 [retyped filterMap -> clib::BSTScatterTable: GUESS (confidence: medium), read off the code]
    SpinLockGuard lockGuard((unsigned*)&this->InventoryEventFilterMapLock);
    RefNodeGuard nodeGuard;
    unsigned char found = SkyrimVM_InventoryFilter_PassesFilter(filterMap, &key, &nodeGuard.p);
    Struct_1409da820_entry* entry = (Struct_1409da820_entry*)nodeGuard.p;  // src: GUESS (medium) refcounted node found by key
    if (found && entry) {
        // Remove the source ID from both sub-sets, then prune the entry if both are empty.
        unsigned idForSetA = source->formID;  // src: GUESS (low)
        BSTScatterTable_Remove_f6290((char*)&entry->otherFormSet, &idForSetA);
        unsigned idForSetB = source->formID;  // src: GUESS (low)
        BSTScatterTable_Remove_f6290((char*)&entry->sourceFormSet, &idForSetB);
        if (entry->sourceCapacity == entry->sourceFreeCount &&
            entry->otherCapacity == entry->otherFreeCount) {
            BSTCRC32Map_Erase(filterMap, &key);
        }
    }
}

// sub_1409dbf40  name: SkyrimVM::ProcessEvent  // src: COMMONLIB (BSTEventSink<TESDeathEvent>::ProcessEvent, slot 1 of vtable 1419916a8 by the exe's RTTI)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409dbf40: dispatches OnDeath / OnDying VM event with SingleActorArgument
BSEventNotifyControl SkyrimVM::ProcessEvent(TESDeathEvent* eventData /* src: GUESS (medium) (target at +0, actor at +8, flag at +0x10) */) {
    SKD_FN(1409dbf40);
    Struct_1409dbf40_vmBase* vmBase /* src: GUESS (low) (a1 offset -0x50 passed to RelayEvent) */ = (Struct_1409dbf40_vmBase*)this;
    if (SkyrimVM_ProcessEvent_dbf40_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dbf40_guard);
        if (SkyrimVM_ProcessEvent_dbf40_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnDeath, "OnDeath");
            crt_atexit(dtor_1417adf60);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dbf40_guard);
        }
    }
    if (SkyrimVM_ProcessEvent_dbf40_guard_2 > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dbf40_guard_2);
        if (SkyrimVM_ProcessEvent_dbf40_guard_2 == -1) {
            BSFixedString_ctor_b0f90(&g_strOnDying, "OnDying");
            crt_atexit(dtor_1417adf90);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dbf40_guard_2);
        }
    }

    TagScope_1409dbf40 tag(0x14);  // src: GUESS (low) (scoped TLS alloc tag for this dispatch)

    TESObjectREFR* target = (TESObjectREFR*)*(void**)eventData;  // src: GUESS (medium) (first field of event data)
    if (target) {
        BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)vmBase->virtualMachine;  // src: GUESS (low) (VM pointer read from vmBase)
        BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (low) (policy from VM)
        void* handle = (void*)policy->GetHandleForObject(target->formType, target);  // src: GUESS (low) (handle lookup)

        if (*(char*)&eventData->dead) {
            SingleActorArgument arg((char*)eventData->actorKiller, vmBase->virtualMachine);  // src: GUESS (medium) (single-actor event argument)
            void* virtualMachine = vmBase->virtualMachine;  // src: GUESS (low) (same VM as above)
            ((BSScript__IVirtualMachine*)virtualMachine)->SendEvent((uint64_t)handle, &g_strOnDeath, &arg);
            SkyrimVM_RelayEvent((long long)vmBase - 0x50, handle, &g_strOnDeath, &arg, 0);
        } else {
            SingleActorArgument arg((char*)eventData->actorKiller, vmBase->virtualMachine);  // src: GUESS (medium) (single-actor event argument)
            void* virtualMachine = vmBase->virtualMachine;  // src: GUESS (low) (same VM as above)
            ((BSScript__IVirtualMachine*)virtualMachine)->SendEvent((uint64_t)handle, &g_strOnDying, &arg);
            SkyrimVM_RelayEvent((long long)vmBase - 0x50, handle, &g_strOnDying, &arg, 0);
        }
    }

    return BSEventNotifyControl::kContinue;
}

// sub_1409dc9b0  name: SkyrimVM::ProcessEvent  // src: COMMONLIB (BSTEventSink<TESFurnitureEvent>::ProcessEvent, slot 1 of vtable 141991720 by the exe's RTTI)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409dc9b0: dispatches OnSit / OnGetUp Papyrus event with SingleObjectRefrHandleArgument
BSEventNotifyControl SkyrimVM::ProcessEvent(TESFurnitureEvent* eventArgs /* src: GUESS (low) */) {
    SKD_FN(1409dc9b0);
    Struct_1409dc9b0_owner* owner /* src: GUESS (low) */ = (Struct_1409dc9b0_owner*)this;
    if (SkyrimVM_ProcessEvent_dc9b0_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dc9b0_guard);
        if (SkyrimVM_ProcessEvent_dc9b0_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnSit, "OnSit");
            crt_atexit(BSFixedString_Release_On_ae2c0);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dc9b0_guard);
        }
    }
    if (SkyrimVM_ProcessEvent_dc9b0_guard_2 > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dc9b0_guard_2);
        if (SkyrimVM_ProcessEvent_dc9b0_guard_2 == -1) {
            BSFixedString_ctor_b0f90(&g_strOnGetUp, "OnGetUp");
            crt_atexit(BSFixedString_Release_On_ae1a0);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dc9b0_guard_2);
        }
    }

    TagScope_1409dc9b0 tag(0x14);  // src: GUESS (medium)

    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)owner->sendVm;  // src: GUESS (high)
    BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (medium)
    unsigned char formType = ((TESObjectREFR*)(*(char**)eventArgs))->formType;  // src: GUESS (medium)
    // GetHandleForObject(typeId, object): retail passes the object in r8 (it was dropped: a garbage handle)
    void* handle = (void*)policy->GetHandleForObject(formType, *(char**)eventArgs);  // src: GUESS (medium)

    if (eventArgs->type == 0) {
        SingleObjectRefrHandleArgument arg((char*)eventArgs->targetFurniture, owner->sendVm);  // src: GUESS (medium)
        void* sendVm = owner->sendVm;  // src: GUESS (medium)
        ((BSScript__IVirtualMachine*)sendVm)->SendEvent((uint64_t)handle, &g_strOnSit, &arg);
        SkyrimVM_RelayEvent((__int64)owner - 0x78, handle, &g_strOnSit, &arg, 0);  // RelayEvent
    } else {
        SingleObjectRefrHandleArgument arg((char*)eventArgs->targetFurniture, owner->sendVm);  // src: GUESS (medium)
        void* sendVm = owner->sendVm;  // src: GUESS (medium)
        ((BSScript__IVirtualMachine*)sendVm)->SendEvent((uint64_t)handle, &g_strOnGetUp, &arg);
        SkyrimVM_RelayEvent((__int64)owner - 0x78, handle, &g_strOnGetUp, &arg, 0);  // RelayEvent
    }

    return BSEventNotifyControl::kContinue;
}

// sub_1409debc0  name: SkyrimVM::ProcessEvent  // src: COMMONLIB (BSTEventSink<TESSceneActionEvent>::ProcessEvent, slot 1 of vtable 1419918e8 by the exe's RTTI)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409debc0: dispatches a single-ref alias Papyrus function call with optional EventCallbackAdapter
BSEventNotifyControl SkyrimVM::ProcessEvent_1409debc0(void* request__p) {
    SKD_FN(1409debc0);
    Struct_1409debc0_self* self /* src: GUESS (low) */ = (Struct_1409debc0_self*)this;
    Struct_1409debc0_request* request /* src: GUESS (low) */ = (Struct_1409debc0_request*)request__p;
    FixedStr nameText;
    FixedStr valueText;

    if ((unsigned char)sub_1409b4340(
            (long long)&self->sceneFragments,
            request->formId,
            request->subKey,
            (__int64)&nameText,
            (__int64)&valueText)) {
        TESForm* form = TESForm_GetFormByNumericID(request->formId);  // src: GUESS (medium)
        if (form) {
            bool ok;
            {
                TagScope_1409debc0 tagScope(0x14);
                SmartPtr sp;
                if (request->callback) {
                    EventCallbackAdapter* raw = new EventCallbackAdapter((void*)&self->unk298, (RefObj*)request->callback);
                    RefObj* adapterRef = (RefObj*)raw;  // src: GUESS (medium)
                    if (adapterRef)
                        _InterlockedIncrement(&adapterRef->refCount);
                    RefObj* prevRef = sp.p;  // src: GUESS (medium)
                    if (adapterRef != prevRef) {
                        if (adapterRef)
                            _InterlockedIncrement(&adapterRef->refCount);
                        sp.p = adapterRef;
                        if (prevRef && _InterlockedExchangeAdd(&prevRef->refCount, -1) == 1)
                            ((PolymorphicObject*)prevRef)->DeletingDtor(1);
                    }
                    if (adapterRef && _InterlockedExchangeAdd(&adapterRef->refCount, -1) == 1)
                        ((PolymorphicObject*)adapterRef)->DeletingDtor(1);
                }

                BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)self->virtualMachine;
                BSScript__IObjectHandlePolicy* vmInterface = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (medium)
                Opaque_1409debc0_aliasTarget* aliasTarget = (Opaque_1409debc0_aliasTarget*)vmInterface->GetHandleForObject(form->formType, form);  // src: GUESS (low)

                SingleRefAliasFunctionArguments args(
                    request->unk10, request->unk14, self->virtualMachine);
                ok = ((BSScript__IVirtualMachine*)args.vm)->DispatchMethodCall2((uint64_t)aliasTarget, &nameText, &valueText, &args, &sp.p);
            }
            if (ok)
                return BSEventNotifyControl::kContinue;
        }
    }

    REFREventCallbacks__IEventCallback* cb = (REFREventCallbacks__IEventCallback*)request->callback;  // src: GUESS (low)
    if (cb)
        cb->operator_();
    return BSEventNotifyControl::kContinue;
}

// sub_1409df100  name: SkyrimVM::ProcessEvent  // src: COMMONLIB (BSTEventSink<TESSellEvent>::ProcessEvent, slot 1 of vtable 141991918 by the exe's RTTI)
// sub_1409df100: dispatches Papyrus OnSell event with SingleActorArgument functor
BSEventNotifyControl SkyrimVM::ProcessEvent(clib::BSTArray<void>* eventArgs /* src: GUESS (low) */) {
    SKD_FN(1409df100);
    Struct_1409df100_owner* owner /* src: GUESS (low) */ = (Struct_1409df100_owner*)this;
    if (SkyrimVM_ProcessEvent_df100_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_df100_guard);
        if (SkyrimVM_ProcessEvent_df100_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnSell, "OnSell");
            crt_atexit(BSFixedString_Release_On_ae2b0);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_df100_guard);
        }
    }

    unsigned long long handle = sub_1409ba460(  // src: GUESS (medium) event handle from args
        (char*)(uintptr_t)(*(uint16_t*)&eventArgs->pad0C),
        (char*)(uintptr_t)(eventArgs->capacity));

    SkyrimVM* vm = (SkyrimVM*)owner->vmCur;  // src: GUESS (medium) VM pointer at +0xF0
    SingleActorArgument_1409df100 arg(((uintptr_t)eventArgs->data), vm);  // src: GUESS (medium) functor holding actor and VM

    BSScript__IVirtualMachine* vmCur = (BSScript__IVirtualMachine*)owner->vmCur;  // src: GUESS (medium) VM re-read for the call
    // Slot 0x120 (index 36) is not in SkyrimVM_vtbl, so the call stays as a raw offset.
    vmCur->SendEvent(handle, &g_strOnSell, &arg);

    SkyrimVM_RelayEvent((uintptr_t)owner - 0x120, (void*)handle, &g_strOnSell, &arg, nullptr);
    return BSEventNotifyControl::kContinue;
}

// sub_1409df470  name: SkyrimVM::ProcessEvent(TESSleepStopEvent)  // src: EXE (RTTI: slot 1 of the TESSleepStopEvent sink base at +0x130 of SkyrimVM; queues OnSleepStop for each registered object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409df470: SkyrimVM::ProcessEvent(SleepStopEvent const*, BSTEventSource<SleepStopEvent>*)
// Draft fk05 checked line by line against the retail asm (2026-11-26); it was a trap stub.
BSEventNotifyControl SkyrimVM::ProcessEvent_1409df470(const TESSleepStopEvent* event /* src: GUESS (medium) */) {
    SKD_FN(1409df470);
    Struct_1409df470_a1* vmBase = (Struct_1409df470_a1*)this;
    SpinLockGuard_1409df470 lockGuard((unsigned*)&vmBase->lock);
    SleepStopEventFunctor functor(((const char)event->interrupted), (char*)vmBase - 0x130);

    SetEntry* cur = nullptr;
    SetEntry* end = nullptr;
    SetEntry* entries = (SetEntry*)vmBase->entries;
    SetEntry* stop;

    if (entries) {
        end = entries + vmBase->capacity;
        bool found = false;
        cur = entries;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        stop = entries ? entries + vmBase->capacity : nullptr;
    } else {
        stop = nullptr;
    }

    while (cur != stop) {
        u64 handle = cur->key;  // src: GUESS (medium) (VM object handle)
        if (GUARD > _Init_thread_epoch) {
            crt_Init_thread_header(&GUARD);
            if (GUARD == -1) {
                BSFixedString_ctor_b0f90(&g_strOnSleepStop, "OnSleepStop");
                crt_atexit(BSFixedString_Release_On_adfd0);
                crt_Init_thread_footer(&GUARD);
            }
        }
        {
            TagScope_1409df470 tag(0x14);
            BSScript__IVirtualMachine* policy = ((SkyrimVM*)functor.vm)->impl;  // src: COMMONLIB (SkyrimVM::impl)
            policy->SendEvent(handle, &g_strOnSleepStop, &functor);
        }
        do {
            ++cur;
        } while (cur < end && !cur->next);
    }

    return BSEventNotifyControl::kContinue;
}

// sub_1409dfc80  name: SkyrimVM::ProcessEvent  // src: COMMONLIB (BSTEventSink<TESTrapHitEvent>::ProcessEvent, slot 1 of vtable 1419919a8 by the exe's RTTI)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409dfc80: SkyrimVM event sink for the trap hit event: OnTrapHitStart / OnTrapHitStop / OnTrapHit relays (asm-checked).
BSEventNotifyControl SkyrimVM::ProcessEvent_1409dfc80(void* a2__p) {
    SKD_FN(1409dfc80);
    Struct_1409dfc80_a1* vmBase = (Struct_1409dfc80_a1*)this;
    Struct_1409dfc80_a2* event = (Struct_1409dfc80_a2*)a2__p;
    TESObjectREFR* target = (TESObjectREFR*)event->target;
    TESObjectREFR* actor = 0;
    if ((uint8_t)(char)target->formType == 0x3E) {
        actor = target;
    }
    if (!actor) {
        return BSEventNotifyControl::kContinue;
    }
    if (actor->IsDead(0)) {
        return BSEventNotifyControl::kContinue;
    }
    if (!event->cause) {
        return BSEventNotifyControl::kContinue;
    }

    if (SkyrimVM_ProcessEvent_dfc80_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dfc80_guard);
        if (SkyrimVM_ProcessEvent_dfc80_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnTrapHit, "OnTrapHit");
            crt_atexit(BSFixedString_Release_On_ae1f0);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dfc80_guard);
        }
    }
    if (SkyrimVM_ProcessEvent_dfc80_guard_2 > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dfc80_guard_2);
        if (SkyrimVM_ProcessEvent_dfc80_guard_2 == -1) {
            BSFixedString_ctor_b0f90(&g_strOnTrapHitStart, "OnTrapHitStart");
            crt_atexit(BSFixedString_Release_On_ae200);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dfc80_guard_2);
        }
    }
    if (SkyrimVM_ProcessEvent_dfc80_guard_3 > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dfc80_guard_3);
        if (SkyrimVM_ProcessEvent_dfc80_guard_3 == -1) {
            BSFixedString_ctor_b0f90(&g_strOnTrapHitStop, "OnTrapHitStop");
            crt_atexit(BSFixedString_Release_On_ae1e0);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dfc80_guard_3);
        }
    }

    TagScope_1409dfc80 tagScope(0x14);

    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)vmBase->virtualMachine;
    BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();
    char* cause = (char*)event->cause;
    void* handle = (void*)policy->GetHandleForObject((uint8_t)cause[0x1A], cause);

    int mode = event->eventType;
    if (mode == 0) {
        void* v = vmBase->virtualMachine;
        TrapHitArguments args(((char*)event), v);
        ((BSScript__IVirtualMachine*)v)->SendEvent((uint64_t)handle, &g_strOnTrapHitStart, &args);
        ((SkyrimVM*)((char*)vmBase - 0x150))->RelayEvent(handle, &g_strOnTrapHitStart, &args, 0);
    } else if (mode == 1) {
        void* v = vmBase->virtualMachine;
        SingleObjectRefrHandleArgument_1409dfc80 args(((char*)event->target), v);
        BSScript__IVirtualMachine* virtualMachine = (BSScript__IVirtualMachine*)vmBase->virtualMachine;  // src: GUESS (confidence: medium)
        virtualMachine->SendEvent((uint64_t)handle, &g_strOnTrapHitStop, &args);
        ((SkyrimVM*)((char*)vmBase - 0x150))->RelayEvent(handle, &g_strOnTrapHitStop, &args, 0);
    } else if (mode == 2) {
        void* v = vmBase->virtualMachine;
        TrapHitArguments args(((char*)event), v);
        ((BSScript__IVirtualMachine*)v)->SendEvent((uint64_t)handle, &g_strOnTrapHit, &args);
        ((SkyrimVM*)((char*)vmBase - 0x150))->RelayEvent(handle, &g_strOnTrapHit, &args, 0);
    }

    return BSEventNotifyControl::kContinue;
}

// sub_1409e0000  name: SkyrimVM::ProcessEvent  // src: COMMONLIB (BSTEventSink<TESTriggerEvent>::ProcessEvent, slot 1 of vtable 1419919c0 by the exe's RTTI)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409e0000: dispatches OnTrigger event with SingleObjectRefrHandleArgument
BSEventNotifyControl SkyrimVM::ProcessEvent_1409e0000(void* args__p) {
    SKD_FN(1409e0000);
    Struct_1409e0000_ctx* ctx /* src: GUESS (low) */ = (Struct_1409e0000_ctx*)this;
    Struct_1409e0000_args* args /* src: GUESS (medium) */ = (Struct_1409e0000_args*)args__p;
    if (SkyrimVM_ProcessEvent_e0000_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_e0000_guard);
        if (SkyrimVM_ProcessEvent_e0000_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnTrigger, "OnTrigger");
            crt_atexit(BSFixedString_Release_On_ae0e0);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_e0000_guard);
        }
    }

    TagScope_1409e0000 tag(0x14);  // src: GUESS (medium)

    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)ctx->sendVm;  // src: GUESS (high) VM object passed as this to its vtbl calls
    SkyrimScript__HandlePolicy* policy = (SkyrimScript__HandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (medium) policy from VM slot 0x168 [retyped vcall SkyrimScript__HandlePolicy: GUESS (confidence: medium), read off the code]
    // GetHandleForObject(typeId, object): retail passes the object in r8 (it was dropped: a garbage handle)
    void* handle = (void*)policy->GetHandleForObject(args->triggerRef->unk1A, args->triggerRef);  // src: GUESS (medium) handle from policy slot 0x20

    SingleObjectRefrHandleArgument_1409e0000 arg((char*)args->actionRef, ctx->sendVm);  // src: GUESS (medium)

    BSScript__IVirtualMachine* sendVm = (BSScript__IVirtualMachine*)ctx->sendVm;  // src: GUESS (low) reload of the same VM pointer
    sendVm->SendEvent((uint64_t)handle, &g_strOnTrigger, &arg);

    SkyrimVM_RelayEvent((long long)ctx - 0x158, handle, &g_strOnTrigger, &arg, 0);

    return BSEventNotifyControl::kContinue;
}

// sub_1409e01a0  name: SkyrimVM::ProcessEvent  // src: COMMONLIB (BSTEventSink<TESTriggerEnterEvent>::ProcessEvent, slot 1 of vtable 1419919d8 by the exe's RTTI)
// sub_1409e01a0: dispatches OnTriggerEnter event with SingleObjectRefrHandleArgument
BSEventNotifyControl SkyrimVM::ProcessEvent_1409e01a0(void* args__p) {
    SKD_FN(1409e01a0);
    Struct_1409e01a0_self* self /* src: GUESS (low) */ = (Struct_1409e01a0_self*)this;
    Struct_1409e01a0_args* args /* src: GUESS (medium) */ = (Struct_1409e01a0_args*)args__p;
    if (SkyrimVM_ProcessEvent_e01a0_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_e01a0_guard);
        if (SkyrimVM_ProcessEvent_e01a0_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnTriggerEnter, "OnTriggerEnter");
            crt_atexit(BSFixedString_Release_On_ae0d0);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_e01a0_guard);
        }
    }

    TagScope_1409e01a0 tag /* src: GUESS (medium) */ (0x14);

    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)self->vmRelay;
    BSScript__IObjectHandlePolicy* policy /* src: GUESS (low) */ = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();
    // GetHandleForObject(typeId, object): retail passes the object in r8 (it was dropped: a garbage handle)
    void* handle /* src: GUESS (medium) */ = (void*)policy->GetHandleForObject(args->triggerRef->unk1A, args->triggerRef);

    SingleObjectRefrHandleArgument_1409e01a0 arg /* src: GUESS (medium) */ ((char*)args->actionRef, self->vmRelay);

    SkyrimVM* vmRelay /* src: GUESS (low) */ = (SkyrimVM*)self->vmRelay;
    ((BSScript__IVirtualMachine*)vmRelay)->SendEvent((uint64_t)handle, &g_strOnTriggerEnter, &arg);

    SkyrimVM_RelayEvent((long long)self - 0x160, handle, &g_strOnTriggerEnter, &arg, 0);

    return BSEventNotifyControl::kContinue;
}

// sub_1409e0340  name: SkyrimVM::ProcessEvent  // src: COMMONLIB (BSTEventSink<TESTriggerLeaveEvent>::ProcessEvent, slot 1 of vtable 1419919f0 by the exe's RTTI)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409e0340: dispatches OnTriggerLeave event with SingleObjectRefrHandleArgument
BSEventNotifyControl SkyrimVM::ProcessEvent_1409e0340(void* args__p) {
    SKD_FN(1409e0340);
    Struct_1409e0340_a1* vmBase /* src: GUESS (low) */ = (Struct_1409e0340_a1*)this;
    Struct_1409e0340_args* args /* src: GUESS (high) */ = (Struct_1409e0340_args*)args__p;
    if (SkyrimVM_ProcessEvent_e0340_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_e0340_guard);
        if (SkyrimVM_ProcessEvent_e0340_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnTriggerLeave, "OnTriggerLeave");
            crt_atexit(BSFixedString_Release_On_ae0f0);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_e0340_guard);
        }
    }

    TagScope_1409e0340 tag(0x14);

    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)vmBase->sendVm;  // src: GUESS (medium)
    BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (medium)
    // GetHandleForObject(typeId, object): retail passes the object in r8 (it was dropped: a garbage handle)
    Opaque_1409e0340_handle* handle = (Opaque_1409e0340_handle*)policy->GetHandleForObject(args->triggerRef->unk1A, args->triggerRef);  // src: GUESS (medium)

    SingleObjectRefrHandleArgument_1409e0340 arg((char*)args->actionRef, vmBase->sendVm);  // src: GUESS (medium)

    BSScript__IVirtualMachine* sendVm = (BSScript__IVirtualMachine*)vmBase->sendVm;  // src: GUESS (medium)
    sendVm->SendEvent((uint64_t)handle, &g_strOnTriggerLeave, &arg);

    // RelayEvent (sub_1409e3580): forwards the event to the sinks; vmBase - 0x168 is the enclosing object base
    SkyrimVM_RelayEvent((long long)vmBase - 0x168, handle, &g_strOnTriggerLeave, &arg, 0);

    return BSEventNotifyControl::kContinue;
}

// sub_1409e27f0  name: SkyrimVM::RegisterForAllGameEvents  // src: LE_MAP (?RegisterForAllGameEvents@SkyrimVM@@AAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 7.2)
// sub_1409e27f0: constructs every message queue in the singleton (sub_1401da8f0) at fixed offsets, each bound to the matching owner member (null-safe).
void SkyrimVM::RegisterForAllGameEvents() {
    SKD_FN(1409e27f0);
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x10;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f1eb0(singleton + 0x58, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x18;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f2020(singleton + 0xb0, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x20;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTCommonMessageQueue_RemovePointer(singleton + 0x108, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x28;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f25e0(singleton + 0x160, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        unsigned savedTag = tls_memContext;  // src: GUESS (medium)
        tls_memContext = 0x6A;  // tag set while the queue is constructed
        long long member = (long long)this + 0x30;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f2750(singleton + 0x1b8, member);
        tls_memContext = savedTag;
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        unsigned savedTag = tls_memContext;  // src: GUESS (medium)
        tls_memContext = 0x6A;  // tag set while the queue is constructed
        long long member = (long long)this + 0x38;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTCommonMessageQueue_RemovePending(singleton + 0x210, member);
        tls_memContext = savedTag;
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x40;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f2a30(singleton + 0x2c0, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x48;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTCommonMessageQueue_RemoveItem_f2ba0(singleton + 0x318, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x50;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTCommonMessageQueue_RemovePendingEntry(singleton + 0x370, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x58;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f2e80(singleton + 0x3c8, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x60;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f2ff0(singleton + 0x420, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x68;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f3160(singleton + 0x478, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x70;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTCommonMessageQueue_RemoveItem_f3440(singleton + 0x4d0, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x78;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTEventSource_TESFurnitureEvent_RegisterSink(singleton + 0x528, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x80;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTCommonMessageQueue_RemoveItem_f35b0(singleton + 0x580, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x88;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f3720(singleton + 0x5d8, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x98;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_14060b0a0(singleton + 0x688, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0xa0;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f3a00(singleton + 0x6e0, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0xa8;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f3b70(singleton + 0x738, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0xb0;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f3ce0(singleton + 0x790, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0xb8;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f3e50(singleton + 0x7e8, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0xc0;  // src: GUESS (medium)
        if (!this) member = 0;
        RemovePointerFromLockedArrays(singleton + 0x840, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0xc8;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f4130(singleton + 0x898, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0xd0;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_140663730(singleton + 0x8f0, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0xd8;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f42a0(singleton + 0x948, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0xe0;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTCommonMessageQueue_RemoveItem_f4410(singleton + 0x9a0, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0xe8;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTCommonMessageQueue_RemoveItem_f46f0(singleton + 0x9f8, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0xf0;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f4860(singleton + 0xa50, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0xf8;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f49d0(singleton + 0xb58, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x100;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f4b40(singleton + 0xbb0, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x108;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f4e20(singleton + 0xc08, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x110;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTCommonMessageQueue_RemoveItem_f4cb0(singleton + 0xc60, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x118;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTCommonMessageQueue_RemoveItem_f4f90(singleton + 0xcb8, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x120;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f5100(singleton + 0xd10, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x128;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTEventSource_TESSleepStartEvent_RegisterSink(singleton + 0xd68, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x130;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTEventSource_TESSleepStopEvent_RegisterSink(singleton + 0xdc0, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x138;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTEventSource_TESSpellCastEvent_RegisterSink(singleton + 0xe18, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x140;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f53e0(singleton + 0xec8, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x148;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_140770ee0(singleton + 0xf20, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x150;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f5550(singleton + 0xf78, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x158;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTCommonMessageQueue_RemoveMessage(singleton + 0xfd0, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x160;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f56c0(singleton + 0x1028, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x168;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTCommonMessageQueue_RemoveItem_f59a0(singleton + 0x1080, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x170;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTCommonMessageQueue_RemoveItem_f5b10(singleton + 0x10d8, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x178;  // src: GUESS (medium)
        if (!this) member = 0;
        BSTCommonMessageQueue_RemoveEntry(singleton + 0x11e0, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x180;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f2470(singleton + 0x1290, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x188;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f2300(singleton + 0x12e8, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x190;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f4580(singleton + 0xe70, member);
    }
    {
        char* singleton = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high)
        long long member = (long long)this + 0x198;  // src: GUESS (medium)
        if (!this) member = 0;
        sub_1409f32d0(singleton + 0x1238, member);
    }
}

// sub_1409e3870  name: SkyrimVM::UpdateLOSEvents  // src: LE_MAP (?UpdateLOSEvents@SkyrimVM@@AAEXXZ, matched by unique string "OnGainLOS")
// sub_1409e3870: processes queued LOS check entries and dispatches OnGainLOS / OnLostLOS script events
void SkyrimVM::UpdateLOSEvents() {
    SKD_FN(1409e3870);
    // Kick off the OnGainLOS / OnLostLOS event names once at boot.
    if (SkyrimVM_UpdateLOSEvents_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_UpdateLOSEvents_guard);
        if (SkyrimVM_UpdateLOSEvents_guard == -1) {
            BSFixedString_ctor_b0f90(&g_SkyrimVM_UpdateLOSEvents_data, "OnGainLOS");
            crt_atexit(BSFixedString_Release_On_ae1c0);
            crt_Init_thread_footer(&SkyrimVM_UpdateLOSEvents_guard);
        }
    }
    if (SkyrimVM_UpdateLOSEvents_guard_2 > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_UpdateLOSEvents_guard_2);
        if (SkyrimVM_UpdateLOSEvents_guard_2 == -1) {
            BSFixedString_ctor_b0f90(&g_strOnLostLOS, "OnLostLOS");
            crt_atexit(BSFixedString_Release_On_ae220);
            crt_Init_thread_footer(&SkyrimVM_UpdateLOSEvents_guard_2);
        }
    }

    TagScope_1409e3870 tagScope(0x14);

    unsigned count = this->queuedLOSEventChecks.size;  // src: GUESS (medium) queue entry count
    if (!count) {
        return;
    }

    unsigned startIdx = this->currentLOSEventCheckIndex;  // src: GUESS (medium) queue cursor
    if (startIdx >= count) {
        this->currentLOSEventCheckIndex = 0;
        startIdx = 0;
    }

    bool done = false;
    LOSEntryPtr cur;
    unsigned idx = startIdx;

    do {
        unsigned savedStart = startIdx;  // src: GUESS (low) start index before this pass
        if (done) {
            break;
        }

        bool removeEntry = false;
        LOSEntry** queue = (LOSEntry**)this->queuedLOSEventChecks.data;  // src: GUESS (medium) entry array
        cur.assign(queue[idx]);

        LOSEntry* entry = cur.p;
        if (entry) {
            TESForm* viewerForm = TESForm_GetFormByNumericID(entry->viewerFormID);  // src: GUESS (medium) form lookup by viewer ID
            TESForm* targetForm = TESForm_GetFormByNumericID(entry->targetFormID);  // src: GUESS (medium) form lookup by target ID
            Opaque_1409e3870_targetRef* targetRef = (Opaque_1409e3870_targetRef*)(targetForm ? (void*)targetForm->AsReference2() : nullptr);
            if (viewerForm) {
                void* viewerActor = (viewerForm->formType == FormType::kActorCharacter) ? ((void*)viewerForm) : nullptr;
                if (viewerActor && targetRef) {
                    // Actor::CalculateLOS; also reports completion through `done`.
                    bool hasLOS = Actor_HasLineOfSight_d19f0(viewerActor, targetRef, &done);
                    unsigned mode = entry->mode;
                    bool shouldFire = (mode == 2) || (hasLOS ? (mode == 0) : (mode == 1));
                    unsigned newState = hasLOS ? 1u : 2u;
                    if (shouldFire && newState != entry->lastState) {
                        char** eventName = hasLOS ? &g_SkyrimVM_UpdateLOSEvents_data : &g_strOnLostLOS;
                        BSScript__IVirtualMachine* vm = this->impl;  // src: GUESS (medium) script VM pointer
                        {
                            LOSEventArguments args(viewerActor, (void*)targetRef, (void*)vm);
                            vm->SendEvent(entry->handle, eventName, &args);
                        }
                        removeEntry = (entry->mode <= 1);
                    }
                    entry->lastState = newState;
                    if (removeEntry) {
                        unsigned removeIdx = this->currentLOSEventCheckIndex;  // src: GUESS (medium) entry to remove
                        unsigned curCount = this->queuedLOSEventChecks.size;  // src: GUESS (medium) count before removal
                        unsigned rem = curCount - removeIdx - 1;  // src: GUESS (low) tail length after removed slot
                        unsigned moveCount = (rem < 1) ? rem : 1;
                        LOSEntry* slotPtr = ((LOSEntry**)this->queuedLOSEventChecks.data)[removeIdx];  // src: GUESS (medium) entry being removed
                        if (slotPtr && _InterlockedExchangeAdd(&slotPtr->refCount, -1) == 1) {
                            delete slotPtr;
                        }
                        ((void (*)(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(
                            &this->queuedLOSEventChecks.size,
                            (char*)this->queuedLOSEventChecks.data,
                            removeIdx,
                            this->queuedLOSEventChecks.size - moveCount,
                            moveCount,
                            8);
                        --this->queuedLOSEventChecks.size;
                        BSScript__IObjectHandlePolicy* subObj = (BSScript__IObjectHandlePolicy*)&this->handlePolicy;  // src: GUESS (low) sub-object whose slot 0x50 takes the handle
                        subObj->ReleaseHandle(cur.p->handle);
                        count = this->queuedLOSEventChecks.size;
                        idx = this->currentLOSEventCheckIndex;
                        if (idx >= count) {
                            this->currentLOSEventCheckIndex = 0;
                            idx = 0;
                        }
                        startIdx = (savedStart < count) ? savedStart : (count - 1);
                        continue;
                    }
                }
            }
        }

        count = this->queuedLOSEventChecks.size;
        idx = (this->currentLOSEventCheckIndex + 1) % count;
        this->currentLOSEventCheckIndex = idx;
        done = (done || idx == startIdx);
    } while (count);
}

// sub_1409e5110  name: SkyrimVM::ScriptCondition_EvaluatePair  // src: GUESS (confidence: low) (two spin-lock-guarded sections each call sub_1409e7bb0 on paired fields, returning the combined pred)
// sub_1409e5110: two spin-lock-guarded predicate checks on this+0x88d8 / this+0x88f0; returns second result
bool SkyrimVM::ScriptCondition_EvaluatePair(void* ctx__p) {
    SKD_FN(1409e5110);
    Opaque_1409e5110_ctx* ctx /* src: GUESS (low) */ = (Opaque_1409e5110_ctx*)ctx__p;
    bool firstResult;  // src: GUESS (medium)
    bool result;  // src: GUESS (medium)
    {
        volatile long* lockA = (volatile long*)&this->renderSafeQueueLock;  // src: GUESS (medium)
        BSRecursiveLock_Lock((unsigned*)lockA, 0);
        firstResult = ::sub_1409e7bb0(this, ctx, this->renderSafeQueueToReadFrom) && ::sub_1409e7bb0(this, ctx, this->renderSafeQueueToWriteTo);
        LockRelease guard(lockA);  // src: GUESS (medium)
    }
    {
        volatile long* lockB = (volatile long*)&this->postRenderQueueLock;  // src: GUESS (medium)
        BSRecursiveLock_Lock((unsigned*)lockB, 0);
        result = firstResult && ::sub_1409e7bb0(this, ctx, this->postRenderQueueToReadFrom) && ::sub_1409e7bb0(this, ctx, (void*)(*(clib::BSTScatterTable*)&this->postRenderQueueToWriteTo).pad00);
        LockRelease guard(lockB);  // src: GUESS (medium)
    }
    return result;
}

// sub_1409e6290  name: SkyrimVM::ReadValidatedStringList  // src: GUESS (confidence: low) (reads a count-prefixed list of BSFixedStrings from a stream under the owner's spinlock, validating e)
// sub_1409e6290: reads a count-prefixed list of BSFixedStrings from a stream and validates each entry under a spinlock
bool SkyrimVM::ReadValidatedStringList(BSMemStorage* stream /* src: GUESS (medium) */, bool* outFlag /* src: GUESS (medium) */) {
    SKD_FN(1409e6290);
    SpinLockGuard_1409e6290 guard((SpinLock*)&this->userLogMapLock);  // src: GUESS (high) RAII lock for the owner's spinlock

    volatile unsigned countSwap = 0;  // src: GUESS (medium) holds the count in stream byte order
    unsigned rawCount = 0;  // src: GUESS (medium) count as read from the stream
    int err = stream->Read(4, &rawCount);  // src: GUESS (medium) read status, 0 = ok
    unsigned count = 0;  // src: GUESS (medium) number of entries to read
    if (!err) {
        count = rawCount;
        countSwap = rawCount;
        if (((char*)stream)[0xC]) {
            countSwap = _byteswap_ulong(countSwap);
            count = countSwap;
        }
    }
    bool ok = (err == 0);  // src: GUESS (medium) loop continues while no error

    FixedString cur(*(const FixedString*)InputEvent_QUserEvent_7eed0());  // src: GUESS (low) accumulated result string
    for (unsigned i = 0; i < count && ok; ++i) {  // src: GUESS (medium) entry index
        FixedString item;  // src: GUESS (low) current entry
        volatile unsigned lenSwap = 0;  // src: GUESS (medium) length in stream byte order
        unsigned rawLen = 0;  // src: GUESS (medium) length as read from the stream
        int r = stream->Read(4, &rawLen);  // src: GUESS (medium) read status
        unsigned len = 0;  // src: GUESS (medium) entry length
        if (!r) {
            len = rawLen;
            lenSwap = rawLen;
            if (((char*)stream)[0xC]) {
                lenSwap = _byteswap_ulong(lenSwap);
                count = countSwap;
                len = lenSwap;
            }
        }
        if (len == 0xFFFFFFFFu) {
            r = 1;
        } else if (!r) {
            if (len) {
                ScrapBuf buf(len + 1, 8);  // src: GUESS (medium) scratch buffer for the string bytes
                char* str = (char*)buf.ptr;  // src: GUESS (medium) raw string bytes
                r = stream->Read(len, str);
                str[len] = 0;
                FixedString tmp(str);  // src: GUESS (low) interned copy of the entry text
                BSFixedString_MoveAssign((char*)&item.data, (char*)&tmp.data);
            } else {
                BSFixedString_assign_b11e0(&item.data, (char**)InputEvent_QUserEvent_7eed0());
            }
        }
        {
            FixedString copy(item);  // src: GUESS (low) temporary copy of the entry
            BSFixedString_assign_b11e0(&cur.data, &copy.data);
        }
        ok = (r == 0);
        if (!r) {
            *outFlag = VirtualMachine_GetOrCreateScriptLogger(this, (const char**)&cur.data) && *outFlag;
        }
    }

    return ok;
}

// sub_1409e64c0  name: SkyrimVM::CanDispatchEvent  // src: GUESS (confidence: low) (two spin-locked sections each gate slot-pair checks via sub_1409e7d00, returning a combined allow bo)
// sub_1409e64c0: two-phase spin-locked dispatch via sub_1409e7d00 over slot pairs; returns combined bool
bool SkyrimVM::CanDispatchEvent(BSMemStorage* context /* src: GUESS (low) */, unsigned short key /* src: GUESS (low) */) {
    SKD_FN(1409e64c0);
    // Two lock words at +0x88d8 and +0x88f0, each guarding a pair of slots.
    volatile long* lockA = (volatile long*)&this->renderSafeQueueLock;  // src: GUESS (medium)
    BSRecursiveLock_Lock((unsigned*)&this->renderSafeQueueLock, 0);
    bool allowedA = ::sub_1409e7d00(this, context, key, this->renderSafeQueueToReadFrom) &&  // src: GUESS (low)
                    ::sub_1409e7d00(this, context, key, this->renderSafeQueueToWriteTo);
    ReleaseSpin(lockA);
    volatile long* lockB = (volatile long*)&this->postRenderQueueLock;  // src: GUESS (medium)
    BSRecursiveLock_Lock((unsigned*)&this->postRenderQueueLock, 0);
    bool result = allowedA &&  // src: GUESS (low)
                  ::sub_1409e7d00(this, context, key, this->postRenderQueueToReadFrom) &&
                  ::sub_1409e7d00(this, context, key, (void*)(*(clib::BSTScatterTable*)&this->postRenderQueueToWriteTo).pad00);
    ReleaseSpin(lockB);
    return result;
}

// sub_1409e6610  name: SkyrimVM::Load  // src: GUESS (confidence: low) (reads count from stream, then fills a locked BSTArray at +0x708 with refcounted items)
// sub_1409e6610: deserializes an array of refcounted items from a stream into a locked BSTArray at +0x708
bool SkyrimVM::Load(BSScript__IHandleReaderWriter* reader /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (medium) */) {
    SKD_FN(1409e6610);
    SpinLockGuard_1409e6610 lockGuard((unsigned*)&this->queuedLOSEventCheckLock);  // src: GUESS (high) guards the array at +0x708

    unsigned int itemCount = 0;  // src: GUESS (medium)
    unsigned int rawItemCount;  // src: GUESS (medium)
    int readStatus = ((int (*)(void*, uint64_t, unsigned int*))(*(BSMemStorage_vtbl**)stream)->Read)(stream, 4, &rawItemCount);  // src: GUESS (medium)
    if (!readStatus) {
        itemCount = rawItemCount;
        if (*((uint8_t*)stream + 0xC))
            itemCount = _byteswap_ulong(itemCount);  // stream is big-endian when flag at +0xC is set
    }
    bool ok = (readStatus == 0);  // src: GUESS (high)

    char* subObj = (char*)&this->handlePolicy;  // src: GUESS (medium)
    uint64_t key = (*(uint64_t(__fastcall**)(void*))(*(uint64_t*)subObj + 0x18))(subObj);  // src: GUESS (low)
    int fieldB = 0;  // src: GUESS (low)
    int fieldC = 0;  // src: GUESS (low)

    for (unsigned int i = 0; i < itemCount; ++i) {
        if (!ok)
            break;

        uint8_t flagA, flagB;  // src: GUESS (low)
        if (reader->ReadHandle(stream, &key) && SkyrimScript_ReadFormIDFromSave(stream, &fieldB) && SkyrimScript_ReadFormIDFromSave(stream, &fieldC) && ((int (*)(void*, uint64_t, uint8_t*))(*(BSMemStorage_vtbl**)stream)->Read)(stream, 1, &flagA) == 0 && flagA < 3u && ((int (*)(void*, uint64_t, uint8_t*))(*(BSMemStorage_vtbl**)stream)->Read)(stream, 1, &flagB) == 0 && flagB < 3u) {
            ok = true;
            SmartPtr_1409e6610 itemRef(new RefItem(key, fieldB, fieldC, flagA));  // src: GUESS (low)
            itemRef.p->f1c = flagB;

            clib::BSTArray<void>* itemArray = (clib::BSTArray<void>*)&this->queuedLOSEventChecks;  // src: GUESS (medium)
            unsigned int slot;  // src: GUESS (low)
            {
                IAllocatorFunctor allocFunctor(((char*)itemArray));  // src: GUESS (medium)
                slot = BSTArrayBase_AddUninitialized((unsigned*)&itemArray->size, &allocFunctor, itemArray->capacity, 8);
            }
            if (slot != 0xFFFFFFFFu) {
                ((RefItem**)((*(unsigned long long*)&itemArray->data)))[slot] = itemRef.p;
                _InterlockedIncrement(&itemRef.p->refCount);
            }
            (*(void(__fastcall**)(void*, uint64_t))(*(uint64_t*)subObj + 0x48))(subObj, key);
        } else {
            ok = false;
        }
    }

    return ok;
}

// sub_1409e6fe0  name: SkyrimVM::LoadWaitingTimer  // src: LE_MAP (?LoadWaitingTimer@SkyrimVM@@AAE_NABVBSStorage@@IIAAV?$BSTPriorityQueue@UWaitingTimer@SkyrimVM@@V?$GreaterThanOperator@UWaitingTimer@SkyrimVM@@@@VBSTDefaultBinaryHeap@@@@@Z, matched by unique string "Loaded update offset for stack ID %u is too nega...")
// sub_1409e6fe0: reads wait/update offset from stream, clamps to 1000ms if invalid, and enqueues
bool SkyrimVM::LoadWaitingTimer(BSMemStorage* stream /* src: GUESS (medium) */, unsigned int currentTime /* src: GUESS (medium) */, unsigned int maxOffset /* src: GUESS (medium) */, void* queue__p) {
    SKD_FN(1409e6fe0);
    Opaque_1409e6fe0_queue* queue /* src: GUESS (low) */ = (Opaque_1409e6fe0_queue*)queue__p;
    unsigned int rawOffset;  // src: GUESS (medium)
    unsigned int rawId;  // src: GUESS (medium)

    // stream reads: vtbl slot 4 reads a 32-bit value; byte 0xC is the endian flag
    if ((unsigned int)stream->Read(4, &rawOffset) != 0) {
        return false;
    }

    volatile unsigned int offsetVolatile = rawOffset;  // src: GUESS (low)
    int offset = rawOffset;  // src: GUESS (medium)
    if (((char*)stream)[0xC]) {
        offsetVolatile = _byteswap_ulong(offsetVolatile);
        offset = offsetVolatile;
    }

    if ((unsigned int)stream->Read(4, &rawId) != 0) {
        return false;
    }

    volatile unsigned int idTmp = rawId;  // src: GUESS (low)
    unsigned int id = rawId;  // src: GUESS (medium)
    if (((char*)stream)[0xC]) {
        idTmp = _byteswap_ulong(idTmp);
        offset = offsetVolatile;
        id = idTmp;
    }

    if (maxOffset && (unsigned int)abs(offset) > maxOffset) {
        char buf1[1024];  // src: GUESS (medium)
        crt_sprintf_s_18990(
            buf1,
            0x400,
            "Loaded wait offset for stack ID %u is over the maximum value - forcing to 1 second. (Offset: %d, Current: %u)",
            id,
            offset,
            currentTime);
        BSScript__IVirtualMachine* logger = this->impl;  // src: GUESS (medium)
        ((void (*)(void*, const char*, unsigned))(*(const BSScript__IVirtualMachine_vtbl**)logger)->PostErrorToLogger_3)(logger, buf1, 1);
        offset = 1000;
        offsetVolatile = 1000;
    } else if (offset < 0 && (unsigned int)(-offset) > currentTime) {
        char buf2[1024];  // src: GUESS (medium)
        crt_sprintf_s_18990(
            buf2,
            0x400,
            "Loaded update offset for stack ID %u is too negative for the current time - forcing to 1 second. (Offset: %d, Current: %u)",
            id,
            offset,
            currentTime);
        char* logger = (char*)this->impl;  // src: GUESS (medium)
        ((void (*)(void*, const char*, unsigned))(*(const BSScript__IVirtualMachine_vtbl**)logger)->PostErrorToLogger_3)(logger, buf2, 1);
        offset = 1000;
        offsetVolatile = 1000;
    }

    {
        // Entry holds a refcounted reference to the debug interface for the queued item
        Entry e((unsigned int)offset + currentTime, id, (char*)this->impl);  // src: GUESS (low)
        ((bool (*)(char* a1, char* a2))SkyrimVM_PushWaitCall)((char*)queue, (char*)&e);
    }

    return true;
}
