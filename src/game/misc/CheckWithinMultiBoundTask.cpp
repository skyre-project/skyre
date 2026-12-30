// CheckWithinMultiBoundTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CheckWithinMultiBoundTask.h
#include "types/TESObjectREFR.h"
#include "types/BSFadeNode.h"
#include "types/SynchronizedPriorityQueue.h"
#include "types/NiAVObject.h"
#include "types/BSTask.h"
#include "types/CheckWithinMultiBoundTask.h"
#include <intrin.h>
#include <windows.h>
#include "types/IOManager.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "game_memory.h"
#include "ref_handle.h"
#include "types/BSMapBase.h"
#include "types/NiNode.h"
#include <stdint.h>
#include <string.h>
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402f6d40_ret: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1402f6d40_ret {
    unsigned char _pad_0[0x30];
    char* parent;  // 30  src: GUESS (low) (field of NiAVObject)
};
}

namespace {
// Struct_1402f69f0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f69f0_unk08_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1402f69f0_unk08_el) == 0x8, "Struct_1402f69f0_unk08_el layout");
}

namespace {
// Struct_1402f69f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f69f0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402f69f0_unk00) == 0x10, "Struct_1402f69f0_unk00 layout");
}

namespace {
// Struct_1402f69f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f69f0_node {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f69f0_node) == 0x8, "Struct_1402f69f0_node layout");
}

namespace {
struct Struct_1402f69f0_tlsCache;
}
namespace {
// Struct_1402f69f0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f69f0_slot {
    Struct_1402f69f0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    Struct_1402f69f0_tlsCache* tlsCache;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x4];
    unsigned long lock;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f69f0_slot) == 0x38, "Struct_1402f69f0_slot layout");
}

namespace {
// Struct_1402f69f0_tlsCache: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f69f0_tlsCache {
    unsigned int capacity;                 // 00  src: GUESS (medium)
    unsigned int tlsIndex;                 // 04  src: GUESS (medium)
    Struct_1402f69f0_unk08_el* slots;   // 08  src: GUESS (medium)
    long usedCount;                         // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f69f0_tlsCache) == 0x18, "Struct_1402f69f0_tlsCache layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSTask_dtor_c26b0(BSTask*);  // 140fc26b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" char TESObjectREFR_QVerticesInsideMultiboundRecurse(void* a, void* b, bool* flag, bool c);  // 140301930
namespace {
struct RefGuard {
    char** slot;
    ~RefGuard() {
        char* ref = *slot;  // src: GUESS (medium) the object whose refcount is released
        if (ref) {
            if ((_InterlockedDecrement((long volatile*)(ref + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)(ref + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void sub_14019d530(void* self, void** pp);
extern "C" IOManager* DAT_14331f570;
struct TESObjectREFR;
extern "C" unsigned int* CreateRefHandle(void* handle, TESObjectREFR* reference);  // 14017e640
extern "C" bool sub_1402c9b00(const unsigned int* handle);
extern "C" unsigned int DAT_14219e55c;
// the handle of no reference
namespace {
struct HandleMap {  // NiTMap<ObjectRefHandle, ObjectRefHandle>  src: GAMEBRYO_SRC (names)
    struct Item {
        Item* next;                     // 00
        unsigned int key;               // 08
        unsigned int value;             // 0C
    };

    virtual void Destroy(unsigned int flags);
    virtual unsigned int KeyToHashIndex(const unsigned int& key);
    virtual bool IsKeysEqual(const unsigned int& first, const unsigned int& second);
    virtual void SetValue(Item* item, const unsigned int& key, const unsigned int& value);
    virtual void ClearValue(Item* item);
    virtual Item* NewItem();
    virtual void DeleteItem(Item* item);

    unsigned int hashSize;  // 08
    int _pad_0C;
    Item** items;                       // 10
    unsigned int count;                 // 18
    int _pad_1C;

    // The handles are objects, so every call gets copies of its own.
    __forceinline void SetAt(unsigned int key, unsigned int value) {
        const unsigned int hashedKey = key;
        const unsigned int index = KeyToHashIndex(hashedKey);
        for (Item* item = items[index]; item; item = item->next) {
            const unsigned int itemKey = item->key;
            const unsigned int wantedKey = key;
            if (IsKeysEqual(wantedKey, itemKey)) {
                item->value = value;
                return;
            }
        }
        Item* item = NewItem();
        const unsigned int newValue = value;
        const unsigned int newKey = key;
        SetValue(item, newKey, newValue);
        item->next = items[index];
        items[index] = item;
        ++count;
    }
};
static_assert(sizeof(HandleMap) == 0x20, "NiTMap layout");

__forceinline unsigned int HandleOf(TESObjectREFR* reference) {
    if ((reference->_refCount & refs::kHandleRefCountMask) == 0)
        return BSUntypedPointerHandle_16_10_hNull;
    unsigned int handle;
    CreateRefHandle(&handle, reference);
    return handle;
}

// The reference that an object belongs to; only a fade node has one.
__forceinline TESObjectREFR* ReferenceOf(NiAVObject* object) {
    const NiAVObject* fadeNode = object ? (const NiAVObject*)object->AsFadeNode() : nullptr;
    return fadeNode ? fadeNode->userData : nullptr;
}
}
extern "C" HandleMap* SAttach_QAttachMap();  // 1402fb710
namespace {
// Struct_1402f6d40_curParent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f6d40_curParent {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402f6d40_curParent) == 0x8, "Struct_1402f6d40_curParent layout");
}
namespace {
// Struct_1402f6d40_handleMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f6d40_handleMap {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* bucketHeads;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402f6d40_handleMap) == 0x18, "Struct_1402f6d40_handleMap layout");
}
typedef uint32_t u32;
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" unsigned int sub_1402fa370(char* a, char* b);
extern "C" void NiTMap_RemoveAll_fbbf0(char* self);  // 1402fbbf0
extern "C" void TESObjectREFR_SetMultiBoundRef(char* a, TESObjectREFR* b);  // 140301db0
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void StaticDeinit_NiTMapGlobal();  // 1417492e0
extern "C" void dtor_1417492e0();
extern "C" char vtbl_141829370[];
extern "C" char vtbl_1418293b0[];
extern "C" void* DAT_1431df3e0;
extern "C" unsigned int DAT_1431df3e8;
extern "C" void* DAT_1431df3f0;
extern "C" unsigned int DAT_1431df3f8;
extern "C" int DAT_1431df400;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

struct MapItem {
    MapItem* next;
    unsigned int key;
    unsigned int val;
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope() {
        tls_memContext = old;
    }
};

struct RefGuard_1402f6d40 {
    char* p;
    __forceinline RefGuard_1402f6d40() : p(nullptr) {}
    __forceinline ~RefGuard_1402f6d40() {
        char* obj = p;
        if (obj) {
            char* refObj = obj + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

__forceinline void EnsureMapInit() {
    TagScope tag(0x67);
    if (GetStaticFormTable_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&GetStaticFormTable_guard);
        if (GetStaticFormTable_guard == -1) {
            g_NiTMap_BSUntypedPointerHandle_20_6 = vtbl_141829370;
            GetStaticFormTable_static_int = 0x25;
            GetStaticFormTable_static_int_2 = 0;
            void* buckets = (void*)crt_NiMalloc(0x128);  // src: GUESS (medium) bucket storage block
            GetStaticFormTable_static_pMapItem = buckets;
            memset(buckets, 0, (size_t)GetStaticFormTable_static_int * 8);
            g_NiTMap_BSUntypedPointerHandle_20_6 = vtbl_1418293b0;
            crt_atexit(dtor_1417492e0);
            crt_Init_thread_footer(&GetStaticFormTable_guard);
        }
    }
}

__forceinline char* Get3D(char* ref) {
    return (char*)((TESObjectREFR*)ref)->Get3D2();  // class: GUESS (confidence: medium) (read, not recorded)
}

}

// sub_1402d3830  name: CheckWithinMultiBoundTask::`scalar deleting destructor'  // src: LE_MAP (??_GCheckWithinMultiBoundTask@@UAEPAXI@Z, matched by vtable slot 0x0 of CheckWithinMultiBoundTask; was: CheckWithinMultiBoundTask::~CheckWithinMultiBoundTask (src: FNV_XBOX_PDB))
// sub_1402d3830: release refcounted members at +0x28/+0x20, call sub_140fc26b0, optional sub_1415a743c(this,0x38), return this.
CheckWithinMultiBoundTask* CheckWithinMultiBoundTask::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(1402d3830);
    // Release the refcounted object at +0x28; the last reference destroys it via vtable slot 1.
    NiRefObject* refObj28 = (NiRefObject*)this->bound;  // src: GUESS (medium)
    if (refObj28 && _InterlockedExchangeAdd((volatile long*)&refObj28->_refCount, -1) == 1)
        refObj28->DeleteThis();
    // Same release for the refcounted object at +0x20.
    NiAVObject* refObj20 = this->sp3D;  // src: GUESS (medium)
    if (refObj20 && _InterlockedExchangeAdd((volatile long*)refObj20 + 2, -1) == 1)
        refObj20->DeleteThis();
    BSTask_dtor_c26b0(this);
    // Bit 0 of the argument requests the object's storage be freed (size 0x38).
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1402f6900  name: CheckWithinMultiBoundTask::Run  // src: LE_MAP (?Run@CheckWithinMultiBoundTask@@UAEXXZ, matched by vtable slot 0x1 of CheckWithinMultiBoundTask; was: CheckWithinMultiBoundTask::Run (src: FNV_XBOX_PDB))
// Dispatches via this->+0x20 vcall, resolves a ref through sub_14017ebe0, and runs a refcounted notify with guarded release.
void CheckWithinMultiBoundTask::Run() {
    SKD_FN(1402f6900);
    NiAVObject* unk20Obj = this->sp3D;  // src: GUESS (medium) object stored at this+0x20
    if (unk20Obj) {
        char* resolvedRef = nullptr;  // src: GUESS (medium) ref resolved from this+0x18
        RefGuard guard{&resolvedRef};  // releases resolvedRef on every exit path (src: GUESS (low))
        BSFadeNode* refObj = unk20Obj->AsFadeNode();  // src: GUESS (low) virtual lookup result
        BSPointerHandleManagerInterface_GetSmartPointer(&this->refHandle, &resolvedRef);
        if (refObj) {
            if ((*(bool (**)(char*))(*(char**)resolvedRef + 0x380))(resolvedRef)) {
                TESObjectREFR* notifyTarget = refObj->userData;  // src: GUESS (low) refcounted target at refObj+0xF8
                if (notifyTarget) {
                    _InterlockedIncrement((long volatile*)&notifyTarget->_refCount);  // pin target while notify runs
                    bool flag = true;
                    this->within = TESObjectREFR_QVerticesInsideMultiboundRecurse(this->sp3D, this->bound, &flag, true);
                    if ((_InterlockedDecrement((long volatile*)&notifyTarget->_refCount) & 0x3FF) == 0)
                        static_cast<BSHandleRefObject&>(*notifyTarget).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
                }
            }
        }
    }
}

// sub_1402f69f0  name: CheckWithinMultiBoundTask::Finish  // src: FNV_XBOX_PDB (vtable slot 0x2 of CheckWithinMultiBoundTask, by order between named slots)
// Refcounted per-thread slot lookup (TLS cache), lock release, and conditional delete of self.
long long CheckWithinMultiBoundTask::Finish_1402f69f0() {
    SKD_FN(1402f69f0);
    IOManager* ioManager = pIOManager;  // src: GUESS (medium)
    CheckWithinMultiBoundTask* selfRef = this;  // src: GUESS (low)
    if (this)
        _InterlockedIncrement((volatile long*)&this->refCount);
    SynchronizedPriorityQueue* slotPool = ioManager->postProcessQueue;  // src: GUESS (medium)
    unsigned slotIndex = (((int)this->priority) >> 16) & 0xff;  // src: GUESS (low)
    Struct_1402f69f0_slot* slot = (Struct_1402f69f0_slot*)((void**)slotPool->queues)[slotIndex];  // src: GUESS (medium)
    Struct_1402f69f0_node* guardNode;  // src: GUESS (low)
    BSAutoLock_BSSpinLock_ctor((void**)&guardNode, &slot->lock);
    Struct_1402f69f0_tlsCache* tlsCache = slot->tlsCache;  // src: GUESS (medium)
    void* threadSlot = TlsGetValue(tlsCache->tlsIndex);  // src: GUESS (medium)
    if (!threadSlot) {
        threadSlot = 0;
        unsigned nextIndex = _InterlockedExchangeAdd(&tlsCache->usedCount, 1);  // src: GUESS (medium)
        if (nextIndex < tlsCache->capacity) {
            threadSlot = (*(void* (**)(void*, unsigned))(slot->vtbl)->unk08)(slot, nextIndex);
            u64 pairIndex = 2ULL * nextIndex;  // src: GUESS (low)
            *(void**)((char*)tlsCache->slots + 8 * pairIndex + 8) = threadSlot;
            tlsCache->slots[pairIndex].unk00 = GetCurrentThreadId();
            TlsSetValue(tlsCache->tlsIndex, threadSlot);
        }
    }
    sub_14019d530(threadSlot, (void**)&selfRef);
    Struct_1402f69f0_node* node = guardNode;  // src: GUESS (medium)
    if (node) {
        _mm_lfence();
        if ((DWORD)node->ownerThread == GetCurrentThreadId()) {
            if ((DWORD)node->lockCount == 1) {
                node->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&node->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&node->lockCount);
            }
        }
    }
    slotPool->AllocateInterface();
    long long prevRefCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&this->refCount, -1);  // src: GUESS (medium)
    if ((unsigned)prevRefCount == 1)
        return ((long long (*)(void*, int))(*(const CheckWithinMultiBoundTask_vtbl**)(this))->__vecDelDtor)(this, 1);
    return prevRefCount;  // src: GUESS (low)
}

// sub_1402f6b40  name: CheckWithinMultiBoundTask::PostProcess  // src: LE_MAP (matched by vtable slot 0x6 of CheckWithinMultiBoundTask)
// sub_1402f6b40: a background task has tested whether an object is inside a multi-bound. If it is, the main thread notes here that
// the object's reference belongs to the reference of the multi-bound.
void CheckWithinMultiBoundTask::PostProcess() {
    SKD_FN(1402f6b40);
    game::AllocationTag tag(0x67);
    if (!this->within)
        return;
    TESObjectREFR* reference = ReferenceOf(this->sp3D);  // src: GUESS (high)
    if (!reference)
        return;
    const unsigned int handle = HandleOf(reference);  // src: GUESS (high)
    refhandle::ReferencePointer multiBound;  // src: GUESS (medium)
    ((bool (*)(void* handle, void* reference))BSPointerHandleManagerInterface_GetSmartPointer)(&this->refHandle, &multiBound);
    if (!multiBound.object || !multiBound.object->parentCell)
        return;
    const unsigned int loadedHandle = handle;  // src: GUESS (low)
    if (sub_1402c9b00(&loadedHandle)) {
        const unsigned int multiBoundHandle = this->refHandle;  // src: GUESS (medium)
        SAttach_QAttachMap()->SetAt(handle, multiBoundHandle);
    }
}

// sub_1402f6d40  name: CheckWithinMultiBoundTask::DoAttachments  // src: LE_MAP (?DoAttachments@CheckWithinMultiBoundTask@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 9.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402f6d40: processes and clears the deferred reference handle map (DAT_1431df3e0)
// static
void CheckWithinMultiBoundTask::DoAttachments() {
    SKD_FN(1402f6d40);
    Struct_1402f6d40_handleMap* handleMap = (Struct_1402f6d40_handleMap*)((long long* (*)())SAttach_QAttachMap)();  // src: GUESS (medium) handle map from global accessor
    unsigned int bucketIdx = 0;  // src: GUESS (medium) current bucket scan index
    unsigned int bucketCount = handleMap->bucketCount;  // src: GUESS (medium) number of buckets
    if (bucketCount) {
        MapItem** bucketHeads = (MapItem**)handleMap->bucketHeads;  // src: GUESS (medium) bucket head array
        MapItem* item = nullptr;
        while (true) {
            item = bucketHeads[bucketIdx];
            if (item)
                break;
            ++bucketIdx;
            if (bucketIdx >= bucketCount)
                goto done;
        }

        do {
            EnsureMapInit();
            unsigned int key = item->key;
            unsigned int handleKey = key;
            unsigned int itemValue = item->val;  // src: GUESS (confidence: low)
            item = item->next;
            if (!item) {
                unsigned int kTmp = key;
                unsigned int nextBucket = ((unsigned int (*)(void*, unsigned int*))((const BSMapBase_vtbl*)(*(char**)&g_NiTMap_BSUntypedPointerHandle_20_6))->KeyToHashIndex)(&g_NiTMap_BSUntypedPointerHandle_20_6, &kTmp) + 1;  // class: GUESS (confidence: medium) (read, not recorded)
                unsigned int numBuckets = GetStaticFormTable_static_int;
                if (nextBucket >= numBuckets) {
                    item = nullptr;
                } else {
                    MapItem** b = (MapItem**)GetStaticFormTable_static_pMapItem;
                    while (true) {
                        item = b[nextBucket];
                        if (item)
                            break;
                        ++nextBucket;
                        if (nextBucket >= numBuckets) {
                            item = nullptr;
                            break;
                        }
                    }
                }
            }

            {
                RefGuard_1402f6d40 ref1;
                BSPointerHandleManagerInterface_GetSmartPointer(&handleKey, &ref1.p);
                RefGuard_1402f6d40 ref2;
                BSPointerHandleManagerInterface_GetSmartPointer(&itemValue, &ref2.p);

                TESObjectREFR* multiBoundRef = (TESObjectREFR*)ref2.p;
                TESObjectREFR* boundRef = (TESObjectREFR*)ref1.p;
                if (boundRef && multiBoundRef) {
                    bool needAttach = false;
                    if (!Get3D((char*)boundRef)) {
                        needAttach = true;
                    } else {
                        char* parent3D = ((Struct_1402f6d40_ret*)(Get3D((char*)boundRef)))->parent;
                        NiNode* cellNode = TESObjectCELL_Get3D(boundRef->parentCell);  // src: GUESS (medium) cell node of the ref's parent cell
                        char* targetNode = nullptr;
                        if (cellNode && 4u < cellNode->children.size) {
                            targetNode = *(char**)&((void**)cellNode->children.data)[4];
                        }
                        if (targetNode != parent3D) {
                            needAttach = true;
                        }
                    }

                    if (needAttach) {
                        u32 vTmp = itemValue;
                        NiAVObject* node = (NiAVObject*)boundRef->parentCell->GetMultiBoundNode(&vTmp);
                        if (node) {
                            if (((Struct_1402f6d40_ret*)(Get3D((char*)boundRef)))->parent) {
                                Struct_1402f6d40_curParent* curParent = (Struct_1402f6d40_curParent*)((Struct_1402f6d40_ret*)(Get3D((char*)boundRef)))->parent;
                                char* vtblParent = (char*)curParent->unk00;
                                char* child3D = Get3D((char*)boundRef);
                                ((void (*)(void*, char*))((const NiNode_vtbl*)vtblParent)->DetachChild2)(curParent, child3D);
                            }
                            char* vtblNode = *(char**)node;
                            char* child3D = Get3D((char*)boundRef);
                            ((void (*)(void*, char*, bool))((const NiNode_vtbl*)vtblNode)->AttachChild)(node, child3D, true);
                            TESObjectREFR_SetMultiBoundRef((char*)boundRef, multiBoundRef);
                        }
                    }
                }
            }
        } while (item);
    }

done:
    NiTMap_RemoveAll_fbbf0((char*)((long long* (*)())SAttach_QAttachMap)());
}
