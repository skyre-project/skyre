// BGSDynamicPersistenceManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDynamicPersistenceManager.h
#include "array_element.h"
#include "types/TESObjectCELL.h"
#include "types/BSScript__ObjectBindPolicy.h"
#include "types/BSHandleRefObject.h"
#include "types/NiAVObject.h"
#include "types/_nested.h"
#include "types/Character.h"
#include "types/BGSDynamicPersistenceManager.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <windows.h>
#include "types/TESObjectREFR.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "skd_ints.h"
#include "polymorphic_object.h"
#include "types/IOManager.h"
#include "types/BSExtraData.h"
#include "types/ExtraPromotedRef.h"
#include "types/Struct_14036efb0.h"
#include "types/TESBoundObject.h"
#include "types/GarbageCollector.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include "types/SkyrimVM.h"
#include "types/Actor.h"
#include "types/Struct_1402043d0.h"
#include "types/IOTask.h"
#include "types/Struct_1402050e0.h"
#include "global_names.h"  // global names
#include "types/BGSSaveLoadGame.h"

namespace {
// Struct_ReleaseRef_1402050e0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseRef_1402050e0_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_g_BGSDynamicPersistenceManager_BSTArrayHeapAllocator_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_g_BGSDynamicPersistenceManager_BSTArrayHeapAllocator_el {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
};
}

namespace {
// Struct_140204dd0_g_BGSDynamicPersistenceManager_BSTArrayHeapAllocator: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140204dd0_g_BGSDynamicPersistenceManager_BSTArrayHeapAllocator {
    unsigned char _pad_0[0x8];
    unsigned long long owner;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1402049c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402049c0_self {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402049c0_self) == 0x78, "Struct_1402049c0_self layout");
}

namespace {
// Struct_140204ba0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140204ba0_dst {
    int actorHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long owner;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140204ba0_dst) == 0x10, "Struct_140204ba0_dst layout");
}

extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" unsigned _tls_index;
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct TagScope {
    unsigned old;  // src: GUESS (medium) (saved previous alloc tag)
    TagScope(unsigned t /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct KeyRef {
    char* p;  // src: GUESS (low) (refcounted object pointer, release via vtbl slot 1)
    ~KeyRef() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)&((TESObjectREFR*)p)->_refCount) & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
extern "C" unsigned DAT_14369a278;
extern "C" unsigned DAT_1421a3e28;
extern "C" long DAT_1421a3e2c;
extern "C" int DAT_1421a3e40;
extern "C" char* DAT_1421a3e30;
extern "C" void* DAT_143223e18;
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" bool BGSLargeRefData_IsLargeRef(char* self);  // 140290e50
extern "C" bool TESObjectREFR_GetPersistFlagValue(char* a);  // 1402e4ad0
extern "C" bool TESObjectREFR_GetPermanentlyPersistent(char* a);  // 1402e4b10
extern "C" long long TESObjectREFR_SetRefPersists(TESObjectREFR* self, char attachFlag);  // 1402e4b20
extern "C" void TESObjectREFR_EnsureStartingPosition(long long* self);  // 1402e7310
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void ExtraDataList_AddPromotedRefOwner(void* self, TESForm* key);  // 140172fa0
extern "C" bool BGSSaveLoadGame_LoadForm_160b0(void* a, char* b);  // 1406160b0
extern "C" void TESForm_ForceChange(char* self, unsigned flags);  // 1401e5680
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
namespace {
struct TagScope_1402049c0 {
    int* slot;
    int old;
    TagScope_1402049c0() {
        slot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *slot;
        *slot = 0x67;
    }
    ~TagScope_1402049c0() { *slot = old; }
};
}
extern "C" char ExtraDataList_RemovePromotedRefOwner(long long*, TESForm*);  // 1401730a0
extern "C" void BGSSaveLoadGame_UnloadForm(long long, long long*, int);  // 140616430
extern "C" void GarbageCollector_Add_4dab0(long long, long long*, int);  // 14064dab0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, int);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int DAT_1421a3e38;
extern "C" long long DAT_14219e5d0;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
namespace {
// Struct_140205510_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140205510_entry {
    void* unk00;                        // 00
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int taskState;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140205510_entry) == 0x10, "Struct_140205510_entry layout");
}
extern "C" IOManager* DAT_14331f570;
namespace {
// Struct_14062eb90_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062eb90_cur {
    unsigned char _pad_0[0x8];
    char* cell;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062eb90_cur) == 0x18, "Struct_14062eb90_cur layout");
}
// Opaque_14062eb90_ai: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062eb90_ai;
// Opaque_14062eb90_linked: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062eb90_linked;
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
struct ScrapArray {
    void* scrap;
    void* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
struct BSScript__ObjectBindPolicy;
extern "C" BSExtraData* BaseExtraList_GetComponentByTypeId(char* self, int id);  // 1401571c0
extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(void* a, unsigned* out);  // 140164c80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSTArray_Contains_88c70(ExtraPromotedRef* self, TESForm* item);  // 140188c70
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" bool TESForm_IsCreated(char* a);  // 1401e6010
struct BGSDynamicPersistenceManager;
extern "C" long long TESForm_SetInGameFormFlags(void* self, unsigned short mask, bool set);  // 1401e6b60
extern "C" unsigned long long** TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" __int64 sub_140230bf0(unsigned long long** self, TESObjectREFR* ref);
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" void BSScript_BoundScript_DecRef(int* self);  // 140630200
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char* DAT_1421a3808;
extern "C" unsigned DAT_1421a3c98[];
namespace {

__forceinline void ReleaseRef(char* p) {
    if (p) {
        char* rcObj = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rcObj)->DeleteThis();
        }
    }
}

struct VMGuard {
    char* p;
    __forceinline VMGuard() : p(nullptr) {
        char* v = ((char*)GameVM_pInstance->impl);
        if (v) {
            _InterlockedIncrement((volatile long*)(v + 8));
            p = v;
        }
    }
    __forceinline ~VMGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct LockGuard {
    unsigned* m;
    __forceinline LockGuard(unsigned* l) : m(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard() {
        if (m) {
            BSReadWriteLock_UnlockForRead(m);
        }
    }
};

struct GlobalLockGuard {
    unsigned* m;
    __forceinline GlobalLockGuard(unsigned* l) : m(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~GlobalLockGuard() {
        BSReadWriteLock_UnlockForRead(m);
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr(char* v) : p(v) {
        if (v) {
            _InterlockedIncrement((volatile long*)(v + 0x28));
        }
    }
    __forceinline ~RefPtr() {
        ReleaseRef(p);
    }
};

struct ScrapRefArray {
    ScrapArray a;
    __forceinline ScrapRefArray() {
        a.scrap = nullptr;
        a.data = nullptr;
        a.cap = 0;
        BSTArrayBase_ctor((char*)&a.size);
    }
    __forceinline ~ScrapRefArray() {
        char** d = (char**)a.data;
        if (d) {
            unsigned n = a.size;
            for (unsigned i = 0; i < n; ++i) {
                ReleaseRef(d[i]);
            }
            BSScrapArrayAllocator_Deallocate(&a);
            a.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&a.size);
    }
    __forceinline void push(char* v) {
        IAllocatorFunctor fn;
        fn.vtbl = vtbl_1417efb40;
        fn.alloc = &a;
        unsigned idx = BSTArrayBase_AddUninitialized(&a.size, &fn, a.cap, 8);
        fn.vtbl = vtbl_1417e1408;
        if (idx != 0xFFFFFFFF) {
            char** d = (char**)a.data;
            d[idx] = v;
            _InterlockedIncrement((volatile long*)(v + 0x28));
            d[idx] = v;
        }
    }
};

struct PropPair {
    int* a;
    int* b;
};

struct ScrapPropArray {
    ScrapArray a;
    __forceinline ScrapPropArray() {
        a.scrap = nullptr;
        a.data = nullptr;
        a.cap = 0;
        BSTArrayBase_ctor((char*)&a.size);
    }
    __forceinline ~ScrapPropArray() {
        PropPair* d = (PropPair*)a.data;
        if (d) {
            unsigned n = a.size;
            if (n) {
                for (unsigned long long i = n; i != 0; --i, ++d) {
                    BSScript_BoundScript_DecRef(d->b);
                    BSScript_BoundScript_DecRef(d->a);
                }
            }
            BSScrapArrayAllocator_Deallocate(&a);
            a.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&a.size);
    }
};

}
// sub_1402043b0 (SkyrimSE.exe 1.7.104.0): f(); DAT_14219e5b8 = 0
// Opaque_1402043b0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402043b0_ctx;
extern "C" long long BSTArray_dtor_05c50(void*);  // 140205c50
// 140205c50
struct BGSDynamicPersistenceManager_1402043b0;
struct BGSDynamicPersistenceManager_140204490;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* DAT_1421a3e48;
namespace {
// Struct_140204f00_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140204f00_item {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140204f00_item) == 0xC, "Struct_140204f00_item layout");
}
struct IAllocatorFunctor_140204f00;
namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
}
struct IOManager;
struct IAllocatorFunctor_1402050e0;
extern "C" char vtbl_1417e16e8[];
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArray_ctor(char* self, const char* src);  // 140205860
extern "C" unsigned long long IOManager_TryCancelTask(long long* self, long long* param_2, void* param_3);  // 140fc2f60
// 140ce0a20
struct ScrapArray_1402050e0;
extern "C" unsigned int IOManager_WaitForTask(char* self, char* task);  // 140fc30e0
namespace {
// BSScrapArray<NiPointer<T>> storage: {ScrapHeap*, data, capacity, pad, size}
struct SA {
    void* heap;
    char** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
struct Functor {
    void* vt;
    void* arr;
};

__forceinline void Unlock(char* lockArg) {
    clib::BSSpinLock* lock = (clib::BSSpinLock*)lockArg;
    _mm_lfence();
    if (*(unsigned*)lock == GetCurrentThreadId()) {
        if (lock->lockCount == 1) {
            *(unsigned*)lock = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock->lockCount);
        }
    }
}

__forceinline void ReleaseRef_1402050e0(char* obj) {
    if (obj && _InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseRef_1402050e0_a0*)obj)->unk08[0], -1) == 1)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}
}
// 140ce0980
namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned);
    volatile long refCount;
};

struct LockedArray {
    RefObj** data;
    uint64_t cap;
    unsigned size;
    unsigned pad14;
    volatile unsigned ownerThread;
    volatile long lockCount;
};
}
namespace {
// Struct_140205410_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140205410_entry {
    char* unk00;                        // 00
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int taskState;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140205410_entry) == 0x10, "Struct_140205410_entry layout");
}

// sub_1402048d0  name: BGSDynamicPersistenceManager::DemoteReferences  // src: FO4_PDB (order: between 1402044e0 and 1402049c0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 198, here 231)
// sub_1402048d0 -- under alloc tag 0x67, resolve each key in array and process the object, then release
// sub_140204ba0 is BGSDynamicPersistenceManager::DemoteReference (comment only)
void BGSDynamicPersistenceManager::DemoteReferences(char* keyArray__p /* src: GUESS (medium) */, TESForm* context /* src: GUESS (low) */) {
    clib::BSTArray<void>* keyArray = (clib::BSTArray<void>*)keyArray__p;
    SKD_FN(1402048d0);
    TagScope guard(0x67);  // src: GUESS (medium) (allocations below are tagged 0x67)
    for (unsigned i = 0; i < keyArray->size; ++i) {  // src: GUESS (high) (loop index over array count)
        unsigned key = ((unsigned int*)keyArray->data)[i];  // src: GUESS (medium) (handle read from array slot)
        KeyRef keyRef;  // src: GUESS (medium) (RAII release of resolved ref)
        keyRef.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(&key, &keyRef.p);
        if (keyRef.p) this->DemoteReference((long long*)keyRef.p, context, 0);
    }
}

// sub_1402049c0  name: BGSDynamicPersistenceManager::PromoteReference  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402049c0: TLS-tagged critical section enter/leave with per-thread lock and array remove.
bool BGSDynamicPersistenceManager::PromoteReference(TESForm* self, TESForm* key /* src: GUESS (medium) */) {
    SKD_FN(1402049c0);
    TagScope_1402049c0 tag;
    bool result = false;  // src: GUESS (high)
    if (((TESObjectREFR*)self)->GetAllowPromoteToPersistent()) {
        // Enter the global lock; the form is promoted only while it is held.
        BSRecursiveLock_Lock(&PromoteLock, 0);
        if (!TESObjectREFR_GetPersistFlagValue((char*)self)) {
            TESObjectREFR_SetRefPersists((TESObjectREFR*)self, 1);
        }
        ExtraDataList_AddPromotedRefOwner(((Struct_1402049c0_self*)self)->extraList, key);
        if (!TESObjectREFR_GetPermanentlyPersistent((char*)self) && !BGSSaveLoadGame_LoadForm_160b0(pSaveLoadGame, (char*)self)) {
            self->formFlags &= 0xffdfffffu;
        }
        if (!BGSLargeRefData_IsLargeRef((char*)self)) {
            TESForm_ForceChange((char*)self, 0x2000000u);
            TESObjectREFR_EnsureStartingPosition((long long*)self);
        }
        Character* refTarget = 0;  // src: GUESS (medium)
        if (self->formType == 0x3e) refTarget = (Character*)self;
        if (refTarget) {
            unsigned formId;  // src: GUESS (low)
            ((Actor*)refTarget)->GetActorHandle(&formId);
            int count = g_BGSDynamicPersistenceManager_BSTArrayBase;  // src: GUESS (medium)
            int remaining = count;  // src: GUESS (low)
            unsigned idx = 0;  // src: GUESS (low)
            if (g_BGSDynamicPersistenceManager_BSTArrayBase > 0) {
                char* entries = g_BGSDynamicPersistenceManager_BSTArrayHeapAllocator;  // src: GUESS (medium)
                while (true) {
                    if (ARRAY_ELEMENT(Struct_g_BGSDynamicPersistenceManager_BSTArrayHeapAllocator_el, entries, idx)->unk08 != (long long)key ||
                        ARRAY_ELEMENT(Struct_g_BGSDynamicPersistenceManager_BSTArrayHeapAllocator_el, entries, idx)->unk00 != (int)formId)
                        goto L22;
                    if (count != 1) {
                        BSTArrayBase_MoveItems(&g_BGSDynamicPersistenceManager_BSTArrayBase, entries, idx, idx + 1, count - idx - 1, 0x10);
                        count = g_BGSDynamicPersistenceManager_BSTArrayBase - 1;
                        entries = g_BGSDynamicPersistenceManager_BSTArrayHeapAllocator;
                        g_BGSDynamicPersistenceManager_BSTArrayBase = count;
                    } else if (entries) {
                        count = 0;
                        g_BGSDynamicPersistenceManager_BSTArrayBase = 0;
                    }
                    --idx;
                    --remaining;
                L22:
                    if ((int)++idx >= remaining) break;
                }
            }
        }
        result = true;
        // Release: only the thread that owns the lock clears it; otherwise drop the recursion count.
        _mm_lfence();
        if (PromoteLock == (unsigned)GetCurrentThreadId()) {
            if (g_BGSDynamicPersistenceManager_int == 1) {
                PromoteLock = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_BGSDynamicPersistenceManager_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_BGSDynamicPersistenceManager_int);
            }
        }
    }
    return result;
}

// sub_140204ba0  name: BGSDynamicPersistenceManager::DemoteReference  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140204ba0 -- under TLS tag(0x67) + reentrant lock, either queue a deferred detach record
//   for node param_2 (when '>'-typed and allowed) or perform the detach now. Returns !success.
unsigned char BGSDynamicPersistenceManager::DemoteReference(long long* ref__p /* src: GUESS (medium) */, TESForm* key /* src: GUESS (low) */, char force /* src: GUESS (medium) */) {
    TESObjectREFR* ref = (TESObjectREFR*)ref__p;
    SKD_FN(140204ba0);
    unsigned char ret = 1;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned long)(*(long*)&_tls_index) * 8);  // src: GUESS (medium) TLS block
    unsigned savedTag = tls->memContext;  // src: GUESS (high) previous TLS tag, restored on exit
    tls->memContext = 0x67;

    BSRecursiveLock_Lock(&(PromoteLock), 0);
    TESObjectREFR* node = 0;  // src: GUESS (medium) ref when its type byte is '>'
    if ((char)ref->formType == '>') node = ref;

    if (node == 0 || force != '\0' ||
        (((*(unsigned*)&((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags >> 1) & 1) != 0 &&
         ((*(unsigned*)&((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags >> 3) & 1) == 0)) {
        char c = ExtraDataList_RemovePromotedRefOwner((long long*)&ref->extraList, key);  // src: GUESS (low) first-stage check
        if (c != '\0') {
            ref->RemoveChange(0x2000000);
            c = ((char (*)(long long*))TESObjectREFR_GetPermanentlyPersistent)((long long*)ref);
            if (c == '\0') {
                bool doFinish = false;  // src: GUESS (medium) set when the detach must be finished
                // retail +0x145 `test byte [rbx+0x18],r12b` (the form's in-game flags, bit 0). This read byte 3 of the object (its
                // vtable pointer): a demoted reference whose 3D was gone was not handed to the garbage collector (2026-11-19).
                if ((*(unsigned char*)&ref->inGameFormFlags & 1) != 0) {
                    NiAVObject* r = ref->Get3D2();  // src: GUESS (low)
                    if (r == nullptr) doFinish = true;
                }
                if (ref->parentCell == nullptr || *(char*)&ref->parentCell->cellState == '\0') {
                    BGSSaveLoadGame_UnloadForm(((long long)pSaveLoadGame), (long long*)ref, 0);
                    doFinish = true;
                }
                TESObjectREFR_SetRefPersists(ref, 0);
                if (doFinish) {
                    if (ref->parentCell != nullptr) ref->parentCell->RemoveReference(ref);
                    GarbageCollector_Add_4dab0(g_pGarbageCollector, (long long*)ref, 1);
                }
                ret = 0;
            }
        }
    } else {
        // Queue a deferred detach record for node instead of detaching now.
        char scratch[4];
        unsigned int* rec = ((Actor*)node)->GetActorHandle((unsigned*)scratch);  // src: GUESS (low) record for node
        void* functor[2];  // src: GUESS (medium) allocator functor for the deferred array
        functor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor[1] = &(*(long long*)&g_BGSDynamicPersistenceManager_BSTArrayHeapAllocator);
        unsigned int slot = BSTArrayBase_AddUninitialized(&((char*)g_BGSDynamicPersistenceManager_BSTArrayBase), functor, g_BGSDynamicPersistenceManager_DemoteReference_int, 0x10);  // src: GUESS (medium) slot index
        if (slot != 0xffffffff) {
            unsigned int v = *rec;  // src: GUESS (low) record word
            Struct_140204ba0_dst* dst = &((Struct_140204ba0_dst*)(*(long long*)&g_BGSDynamicPersistenceManager_BSTArrayHeapAllocator))[(unsigned long long)slot];  // src: GUESS (medium) new entry
            dst->actorHandle = v;
            dst->owner = (unsigned long long)key;
        }
    }

    DWORD tid = GetCurrentThreadId();  // src: GUESS (high) current thread for the lock release
    if ((PromoteLock) == tid) {
        if ((g_BGSDynamicPersistenceManager_int) == 1) {
            PromoteLock = 0;
            g_BGSDynamicPersistenceManager_int = 0;
        } else {
            _InterlockedExchangeAdd((long*)&(*(unsigned int*)&g_BGSDynamicPersistenceManager_int), -1);
        }
    }
    tls->memContext = savedTag;
    return ret ^ 1;
}

// sub_140204dd0  name: BGSDynamicPersistenceManager::DemoteQueuedActors  // src: FO4_PDB (order: between 140204ba0 and 140205e30; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 279, here 292)
// Drains the locked entry table at DAT_1421a3e30: calls each entry's handler, releases its refcounted object, then clears the count and releases the owner lock.
void BGSDynamicPersistenceManager::DemoteQueuedActors() {
    SKD_FN(140204dd0);
    if ((g_BGSDynamicPersistenceManager_BSTArrayBase)) {
        // BSRecursiveLock::Lock
        BSRecursiveLock_Lock(&PromoteLock, 0);
        unsigned entryIndex = 0;  // src: GUESS (high)
        unsigned entryCount = (g_BGSDynamicPersistenceManager_BSTArrayBase);  // src: GUESS (medium)
        while (entryIndex < (g_BGSDynamicPersistenceManager_BSTArrayBase)) {
            TESObjectREFR* entryObj = 0;  // src: GUESS (medium)
            u64 entryOffset = (unsigned long long)entryIndex << 4;  // src: GUESS (high) [retyped entryOffset -> u64: GUESS (confidence: low), read off the code]
            // BSPointerHandleManagerInterface::GetSmartPointer
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)((char*)(*(void**)&g_BGSDynamicPersistenceManager_BSTArrayHeapAllocator) + entryOffset), (char**)&entryObj);
            TESObjectREFR* refObj = entryObj;  // src: GUESS (medium)
            if (entryObj) {
                // BGSDynamicPersistenceManager::DemoteReference
                this->DemoteReference((long long*)entryObj, (TESForm*)((Struct_140204dd0_g_BGSDynamicPersistenceManager_BSTArrayHeapAllocator*)((char*)(*(void**)&g_BGSDynamicPersistenceManager_BSTArrayHeapAllocator) + entryOffset))->owner, 1);
            }
            // Last reference dropped: release the object through its vtable.
            if (refObj && ((_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1) & 0x3ff) == 0) {
                BSHandleRefObject* refTarget = &static_cast<BSHandleRefObject&>(*refObj);  // src: GUESS (low)
                refTarget->DeleteThis();
            }
            ++entryIndex;
            entryCount = (g_BGSDynamicPersistenceManager_BSTArrayBase);
        }
        g_BGSDynamicPersistenceManager_BSTArrayBase = (g_BGSDynamicPersistenceManager_BSTArrayHeapAllocator != nullptr) ? 0 : entryCount;
        _mm_lfence();
        // Release the owner lock only if this thread holds it.
        if (PromoteLock == GetCurrentThreadId()) {
            if ((g_BGSDynamicPersistenceManager_int) == 1) {
                PromoteLock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&(*(unsigned*)&g_BGSDynamicPersistenceManager_int), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&(*(unsigned*)&g_BGSDynamicPersistenceManager_int));
            }
        }
    }
}

// sub_140205510  name: BGSDynamicPersistenceManager::QueuePausedTasks  // src: FO4_PDB (?QueuePausedTasks@BGSDynamicPersistenceManager@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 6.2 above the next one)
// Releases an array of refcounted entries under a recursive lock owned by the current thread (sub_140205510).
unsigned long BGSDynamicPersistenceManager::QueuePausedTasks() {
    SKD_FN(140205510);
    // lock layout: +0x18 owner thread id, +0x1c recursion count
    BSRecursiveLock_Lock((unsigned*)&this->taskArrayLock, 0);
    unsigned entryIndex = 0;  // src: GUESS (high)
    for (; entryIndex < this->taskArray.size; ++entryIndex) {
        Struct_140205510_entry* entry = (Struct_140205510_entry*)*ARRAY_ELEMENT(char*, this->taskArray.data, entryIndex);  // src: GUESS (medium)
        if (entry)
            _InterlockedIncrement((volatile long*)&entry->refCount);
        if (!entry->taskState)
            pIOManager->AddTask(entry);
        if (_InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) == 1)
            ((PolymorphicObject*)entry)->DeletingDtor(1);
    }
    _mm_lfence();
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (high)
    if ((DWORD)this->taskArrayLock.owningThread == threadId) {
        // Owned by this thread: drop one recursion level, or fully release on the last one.
        if ((long)this->taskArrayLock.lockCount == 1) {
            this->taskArrayLock.owningThread = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)&this->taskArrayLock.lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&this->taskArrayLock.lockCount);
        }
    }
    return threadId;  // src: GUESS (low)
}

// sub_14062eb90  name: `anonymous namespace'::LoadGameCleanUp  // src: FO4_PDB (?LoadGameCleanUp@?A0xfa8301c8@@YAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 8.4)
// sub_14062eb90: iterates loaded refs, cleans up unused ash-pile/temporary refs and detaches extra items
// static
void BGSDynamicPersistenceManager::CleanupUnusedReferences() {
    SKD_FN(14062eb90);
    TESForm* item = TESForm_GetFormByNumericID(0x28Au);
    VMGuard vm;
    ScrapRefArray arr2;
    ScrapRefArray arr1;

    {
        GlobalLockGuard glock(TESForm_AllFormsMapLock);
        Struct_14036efb0* tbl = (Struct_14036efb0*)TESForm_pAllForms;
        Struct_14062eb90_cur* cur = nullptr;
        char* end = nullptr;
        char* entries = (char*)tbl->buckets;
        char* stop;
        if (entries) {
            end = entries + 0x18ULL * tbl->bucketCount;
            bool found = false;
            cur = (Struct_14062eb90_cur*)entries;
            do {
                if ((char*)cur >= end)
                    break;
                if (cur->next)
                    found = true;
                else
                    ++cur;
            } while (!found);
            stop = entries + 0x18ULL * tbl->bucketCount;
        } else {
            stop = nullptr;
        }

        char* cell = nullptr;
        while ((char*)cur != stop) {
            if (cur) {
                cell = cur->cell;
            }
            do {
                ++cur;
            } while ((char*)cur < end && !cur->next);

            TESObjectREFR* ref = (TESObjectREFR*)(cell ? (char*)((TESForm*)cell)->AsReference2() : nullptr);
            RefPtr refGuard((char*)ref);
            if (!ref || !TESForm_IsCreated((char*)ref))
                continue;

            unsigned flags = ref->formFlags;
            if ((flags & 0x20) == 0) {
                TESObjectREFR* asChr = (TESObjectREFR*)((ref->formType == 0x3E) ? ((char*)ref) : nullptr);
                if (!asChr || (flags & 0x800) == 0)
                    continue;
            }

            ExtraPromotedRef* extra;
            {
                LockGuard xlock((unsigned*)&ref->extraList._lock);
                extra = (ExtraPromotedRef*)BaseExtraList_GetComponentByTypeId((char*)&ref->extraList, 0x8C);
            }

            if (extra) {
                unsigned cnt = extra->promotedRefOwners.size;
                if (cnt) {
                    TESBoundObject* base = ref->data.objectReference;
                    unsigned formID = base->formID;
                    if (formID == 0xD95C5 || formID == 0xAD0CC || formID == 0xC2D47 ||
                        formID == 0xD337F || formID == 0xD95C7 || (unsigned)(formID - 0x106D28) <= 4) {
                        arr2.push((char*)ref);
                    } else {
                        if ((ref->formFlags & 0x820) != 0x820 ||
                            base->formType != 0x1B ||
                            cnt != 1 ||
                            !BSTArray_Contains_88c70(extra, item)) {
                            continue;
                        }
                        arr2.push((char*)ref);
                    }
                }
            }

            unsigned htmp;
            unsigned* ph = ExtraDataList_GetContainerReferenceHandle(&ref->extraList, &htmp);
            Opaque_14062eb90_linked* linked = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ph, (char**)&linked);
            if (!linked) {
                goto check_scripts;
            }
            {
                Opaque_14062eb90_ai* ai = (Opaque_14062eb90_ai*)TESObjectREFR_GetInventoryChanges((char*)linked);
                if (!ai || !(unsigned char)sub_140230bf0((unsigned long long**)ai, ref)) {
                check_scripts:
                    if ((ref->formFlags & 0x20) != 0) {
                        arr1.push((char*)ref);
                    } else {
                        ScrapPropArray props;
                        void* hp = (*(void* (**)(char*))(*(void***)vm.p + 0x2D))(vm.p);
                        long long h = (*(long long (**)(void*, unsigned, char*))(*(void***)hp + 4))(hp, 0x3D, (char*)ref);
                        BSScript__ObjectBindPolicy* bp = (*(BSScript__ObjectBindPolicy * (**)(char*))(*(void***)vm.p + 0x2F))(vm.p);
                        bp->RebindHandle(h, 0, &props.a);
                        if (!props.a.size) {
                            arr1.push((char*)ref);
                        }
                    }
                }
            }
            ReleaseRef((char*)linked);
        }
    }

    for (unsigned i = 0; i < arr1.a.size; ++i) {
        TESForm_SetInGameFormFlags(((char**)arr1.a.data)[i], 1, true);
    }
    for (unsigned i = 0; i < arr2.a.size; ++i) {
        BGSDynamicPersistenceManager_pInstance->DemoteReference(((long long**)arr2.a.data)[i], item, 0);
    }
    for (unsigned i = 0; i < arr1.a.size; ++i) {
        TESObjectREFR* r = (TESObjectREFR*)(((char**)arr1.a.data)[i]);
        if (TESObjectREFR_GetRefPersists((char*)r)) {
            TESObjectREFR_SetRefPersists(r, 0);
        }
        ((GarbageCollector*)g_pGarbageCollector)->Add((TESObjectREFR*)(((char**)arr1.a.data)[i]), true);
    }
}

// sub_1402043b0  name: BGSDynamicPersistenceManager::~BGSDynamicPersistenceManager  // src: FO4_PDB (order: between 140204340 and 1402044e0; same size, bytes alike, no other candidate close; FO4 size 25, here 25)
// sub_1402043b0 (SkyrimSE.exe 1.7.104.0): f(); DAT_14219e5b8 = 0
void BGSDynamicPersistenceManager::Destruct_1402043b0() {
    SKD_FN(1402043b0);
    Opaque_1402043b0_ctx* ctx /* src: GUESS (low) */ = (Opaque_1402043b0_ctx*)this;
    BSTArray_dtor_05c50(ctx);
    (*(BGSDynamicPersistenceManager_1402043b0**)&BGSDynamicPersistenceManager_pInstance) = 0;
}

// sub_140204490  name: BGSDynamicPersistenceManager::Destroy  // src: FO4_PDB (order: between 140204340 and 1402044e0; position, no other candidate close, 1 direct neighbour paired; FO4 size 100, here 67)
// sub_140204490: release global object at DAT_1421a3e48 (pre-free hook, clear companion, free size 0x28), null the slot.
// static
void BGSDynamicPersistenceManager::Destroy() {
    SKD_FN(140204490);
    Struct_1402043d0* object = (Struct_1402043d0*)pDynamicPersistenceManager;  // src: GUESS (medium)
    if (object) {
        // pre-free hook runs before the companion is cleared and the block is freed
        BSTArray_dtor_05c50(object);
        (*(BGSDynamicPersistenceManager_140204490**)&BGSDynamicPersistenceManager_pInstance) = 0;
        operator_delete_sized(object, 0x28);
    }
    pDynamicPersistenceManager = 0;
}

// sub_140204f00  name: BGSDynamicPersistenceManager::QueueTask  // src: FO4_PDB (order: between 140204ba0 and 140205e30; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 169, here 193)
// sub_140204f00: lock-guarded slot insert of a refcounted object, then release and optional vfunc dispatch.
__int64 BGSDynamicPersistenceManager::QueueTask(void* item__p) {
    SKD_FN(140204f00);
    BGSDynamicPersistenceManager* self /* src: GUESS (medium) */ = (BGSDynamicPersistenceManager*)this;
    Struct_140204f00_item* item /* src: GUESS (medium) */ = (Struct_140204f00_item*)item__p;
    // BSRecursiveLock::Lock on the lock word at +0x18
    ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(&self->taskArrayLock.owningThread, 0);
    AllocFunctor allocator;  // src: GUESS (medium) functor passed to ReserveSlot
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = self;
    unsigned slot;  // src: GUESS (medium) index returned by the allocator call
    // BSTArrayBase::ReserveSlot on the array at +0x8/+0x10
    slot = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&self->taskArray.size, &allocator, self->taskArray.capacity, 8);
    if (slot != 0xFFFFFFFFu) {
        ((char**)self->taskArray.data)[(__int64)slot] = (char*)item;
        // the array holds a reference to item, so bump its refcount
        if (item)
            _InterlockedIncrement((volatile long*)&item->refCount);
    }
    _mm_lfence();
    // release the recursive lock if this thread owns it
    if (self->taskArrayLock.owningThread == GetCurrentThreadId()) {
        if (self->taskArrayLock.lockCount == 1) {
            self->taskArrayLock.owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&self->taskArrayLock.lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&self->taskArrayLock.lockCount);
        }
    }
    unsigned state = (*(unsigned int*)&self->pauseCount);  // src: GUESS (low) cached result; zero means dispatch below
    if (!state)
        return ((long long (*)(void*, void*))(*(const IOManager_vtbl**)pIOManager)->AddTask)(pIOManager, item);  // class: GUESS (confidence: medium) (read, not recorded)
    return state;
}

// sub_1402050e0  name: BGSDynamicPersistenceManager::Pause  // src: FO4_PDB (?Pause@BGSDynamicPersistenceManager@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.5)
// sub_1402050e0: run once per reference-count "owner" (a1+0x20 going 0 -> 1): partitions the pending list at a1
// (BSTArray<NiPointer<T>> {data, cap, size @+0x10}, recursive lock at +0x18) under the lock into a snapshot
// (sub_140205860 -> scrap array SA2), then walks it: entries the global (DAT_14331f570) accepts via sub_140fc2f60 whose
// state (+0xc) is not 5 are CAS-reset to 0 and pushed back on the main list, every other entry is kept in the
// scrap array SA1. SA2 is released, then sub_140fc30e0 is run for each entry of SA1 and SA1 is released too.
unsigned BGSDynamicPersistenceManager::Pause() {
    SKD_FN(1402050e0);
    char* owner /* src: GUESS (medium) */ = (char*)this;
    Struct_1402050e0* const self_ = (Struct_1402050e0*)owner;
    unsigned count = _InterlockedIncrement((volatile long*)&((BGSDynamicPersistenceManager*)owner)->pauseCount);  // src: GUESS (medium)
    if (count != 1)
        return count;

    unsigned pendingCount = self_->taskCount;  // src: GUESS (medium)
    SA keepList;  // src: GUESS (medium) SA1, entries to release after the walk
    keepList.heap = 0;
    keepList.data = 0;
    keepList.cap = 0;
    BSTArrayBase_ctor((char*)&keepList.size);
    {
        Functor f;
        f.vt = vtbl_1417efb40;
        f.arr = &keepList;
        BSTArrayBase_InitialReserve(&keepList.size, (void***)&f, pendingCount, 8);
        f.vt = vtbl_1417e1408;
    }

    // Lock the owner's pending list while taking the snapshot.
    BSRecursiveLock_Lock((unsigned*)&((BGSDynamicPersistenceManager*)owner)->taskArrayLock.owningThread, 0);
    SA snapshot;  // src: GUESS (medium) SA2, snapshot of pending list
    BSTArray_ctor((char*)&snapshot, owner);
    Unlock((char*)&((BGSDynamicPersistenceManager*)owner)->taskArrayLock.owningThread);

    {
        char** p = snapshot.data;  // src: GUESS (medium)
        unsigned n = snapshot.size;  // src: GUESS (medium)
        if (n) {
            char** end = p + n;  // src: GUESS (medium)
            if (p != end) {
                do {
                    IOTask* obj = (IOTask*)*p;  // src: GUESS (medium)
                    int state = 0;  // src: GUESS (medium)
                    bool keep = !(unsigned char)IOManager_TryCancelTask((long long*)pIOManager, (long long*)obj, 0);  // src: GUESS (medium)
                    if (!keep) {
                        state = obj->taskState;
                        keep = (state == 5);
                    }
                    if (keep) {
                        Functor f;
                        f.vt = vtbl_1417efb40;
                        f.arr = &keepList;
                        unsigned idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1402050e0* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&keepList.size, (IAllocatorFunctor_1402050e0*)&f, keepList.cap, 8);  // src: GUESS (low)
                        f.vt = vtbl_1417e1408;
                        if (idx != 0xFFFFFFFFu) {
                            char** slot = keepList.data + idx;  // src: GUESS (low)
                            *slot = *p;
                            char* o = *p;  // src: GUESS (low)
                            if (o)
                                _InterlockedIncrement((volatile long*)&((IOTask*)o)->refCount);
                            *slot = o;
                        }
                    } else {
                        // Reset the state so the entry can be re-queued.
                        _InterlockedCompareExchange((volatile long*)&obj->taskState, 0, state);
                        _mm_mfence();
                        char* lock = (char*)&((BGSDynamicPersistenceManager*)owner)->taskArrayLock.owningThread;  // src: GUESS (medium)
                        BSRecursiveLock_Lock((unsigned*)&((BGSDynamicPersistenceManager*)owner)->taskArrayLock.owningThread, 0);
                        {
                            Functor f;
                            f.vt = vtbl_1417e16e8;
                            f.arr = owner;
                            unsigned idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1402050e0* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)((unsigned*)&((BGSDynamicPersistenceManager*)owner)->taskArray.size, (IAllocatorFunctor_1402050e0*)&f,
                                                                                                                                                                         self_->unk08, 8);  // src: GUESS (low)
                            f.vt = vtbl_1417e1408;
                            if (idx != 0xFFFFFFFFu) {
                                char** slot = (char**)(*(char**)owner) + idx;  // src: GUESS (low)
                                *slot = *p;
                                char* o = *p;  // src: GUESS (low)
                                if (o)
                                    _InterlockedIncrement((volatile long*)&((IOTask*)o)->refCount);
                                *slot = o;
                            }
                        }
                        if (lock)
                            Unlock(lock);
                    }
                    ++p;
                } while (p != end);
            }
        }
    }

    // Release the snapshot array.
    {
        unsigned n = snapshot.size;  // src: GUESS (medium)
        char** p = snapshot.data;  // src: GUESS (medium)
        if (p) {
            for (unsigned k = n; k; --k) {  // src: GUESS (low)
                ReleaseRef_1402050e0(*p);
                ++p;
            }
            ((void (*)(ScrapArray_1402050e0* arr))BSScrapArrayAllocator_Deallocate)((ScrapArray_1402050e0*)&snapshot);
            snapshot.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&snapshot.size);
    }

    // Run the deferred step for each kept entry, then release the kept array.
    {
        unsigned i = keepList.size;  // src: GUESS (low)
        for (unsigned k = 0; k < keepList.size; ++k) {  // src: GUESS (low)
            IOManager_WaitForTask((char*)pIOManager, keepList.data[k]);
            i = keepList.size;
        }
        char** p = keepList.data;  // src: GUESS (medium)
        if (p) {
            for (unsigned j = 0; j < i; ++j) {  // src: GUESS (low)
                ReleaseRef_1402050e0(*p);
                ++p;
            }
            ((void (*)(ScrapArray_1402050e0* arr))BSScrapArrayAllocator_Deallocate)((ScrapArray_1402050e0*)&keepList);
            keepList.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&keepList.size);
    }
    return 1;
}

// sub_140204fd0  name: BGSDynamicPersistenceManager::RemoveTask  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSDynamicPersistenceManager::RemoveTask: QueuedPromoteReferencesTask::Finish and ::Cancel jump to it; takes the task out of the manager's array under the lock)
// sub_140204fd0: locked remove-swap of a refcounted pointer from array
void BGSDynamicPersistenceManager::RemoveTask(void* target__p) {
    SKD_FN(140204fd0);
    LockedArray* self = (LockedArray*)this;
    RefObj* target /* src: GUESS (medium) */ = (RefObj*)target__p;
    // Take the array lock (recursive owner check happens at the end).
    ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)((unsigned*)&self->ownerThread, 0);
    unsigned count = self->size;  // src: GUESS (high)
    unsigned scanIdx = 0;  // src: GUESS (medium)
    unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
    if (count) {
        do {
            if (foundIdx != 0xFFFFFFFFu)
                break;
            foundIdx = scanIdx;
            if (self->data[scanIdx] != target)
                foundIdx = 0xFFFFFFFFu;
            ++scanIdx;
        } while (scanIdx < count);

        if (foundIdx != 0xFFFFFFFFu) {
            RefObj* oldRef = self->data[foundIdx];  // src: GUESS (medium)
            unsigned tailCount = count - foundIdx - 1;  // src: GUESS (medium)
            unsigned moveCount = tailCount < 1 ? tailCount : 1;  // src: GUESS (medium)
            // Release the removed element; destroy it when the last reference drops.
            if (oldRef && _InterlockedExchangeAdd(&oldRef->refCount, -1) == 1) {
                ((PolymorphicObject*)oldRef)->DeletingDtor(1);
            }
            ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&self->size, self->data, foundIdx, self->size - moveCount, moveCount, 8);
            --self->size;
        }
    }
    _mm_lfence();
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (high)
    // Release the lock only if this thread owns it; drop one recursion level otherwise.
    if (self->ownerThread == threadId) {
        if (self->lockCount == 1) {
            self->ownerThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&self->lockCount, 0, 1);
        } else {
            _InterlockedDecrement(&self->lockCount);
        }
    }
}

// sub_140205410  name: BGSDynamicPersistenceManager::Resume  // src: LE_MAP (matched by reading the code, confidence: high: undoes one Pause; at the last one hands the waiting tasks to IOManager; LE map)
// Releases a recursive owner lock; on last release drains the ref-counted entry array and clears ownership.
unsigned BGSDynamicPersistenceManager::Release() {
    SKD_FN(140205410);
    Struct_1402050e0* self /* src: GUESS (medium) */ = (Struct_1402050e0*)this;
    // Previous recursion count; 1 means this call is the final release.
    unsigned prevLockCount = _InterlockedExchangeAdd((volatile long*)&self->unk20, -1);  // src: GUESS (medium)
    unsigned status = prevLockCount;
    if (status == 1) {
        ((void (*)(void* lock /* src: GUESS (medium) */, unsigned int spins /* src: GUESS (medium) */))BSRecursiveLock_Lock)(&self->lockOwnerThread, 0);
        unsigned i = 0;  // src: GUESS (high)
        for (; i < self->taskCount; ++i) {
            // Hold a temporary reference on each entry while it is processed.
            Struct_140205410_entry* entry = (Struct_140205410_entry*)*ARRAY_ELEMENT(char*, self->unk00, i);  // src: GUESS (medium)
            volatile long* entryRefCount = (volatile long*)&entry->refCount;  // src: GUESS (medium)
            if (entry)
                _InterlockedIncrement(entryRefCount);
            if (!entry->taskState) {
                IOManager* mgr = pIOManager;  // src: GUESS (low)
                mgr->AddTask(entry);  // src: GUESS (confidence: low) (read off the code: vcall IOManager)
            }
            if (_InterlockedExchangeAdd(entryRefCount, -1) == 1)
                ((PolymorphicObject*)entry)->DeletingDtor(1);
        }
        _mm_lfence();
        // Reuses the status variable to hold the current thread id for the owner check.
        status = GetCurrentThreadId();
        if (self->lockOwnerThread == status) {
            if (self->lockCount == 1) {
                self->lockOwnerThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&self->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&self->lockCount);
            }
        }
    }
    return status;  // src: GUESS (low)
}
