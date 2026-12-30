// ModelLoader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ModelLoader.h
#include "types/ModelLoader.h"
#include "types/Struct_14019a5f0.h"
#include "types/SynchronizedQueueNode.h"
#include "types/Struct_1401952c0.h"
#include "types/SynchronizedPriorityQueue.h"
#include "mem_tag_ref_assign_new_base.h"
#include "polymorphic_object.h"
#include "types/Struct_140195980.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/QueuedReference.h"
#include "types/IOTask.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/QueuedCharacter.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include "types/Struct_1401f2c80.h"
#include <string.h>
#include "ref_release.h"
#include "scatter_table_erase.h"
#include "types/BSTaskManager.h"
#include <stddef.h>
#include "types/NiExtraData.h"
#include "types/NiIntegerExtraData.h"
#include "types/NiObjectNET.h"
#include "types/BSResourceEntry.h"
#include "types/Struct_140152970.h"
#include "types/NiObject.h"
#include "types/BGSAddonNode.h"
#include "global_names.h"  // global names
#include "types/IOManager.h"
#include "types/TESBoundObject.h"
#include "types/QueuedFile.h"
#include "types/BSHandleRefObject.h"
#include "types/BackgroundProcessThread.h"

namespace {
// Struct_140195c90_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140195c90_a0 {
    unsigned char _pad_0[0x20];
    int* sentinel;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140195c90_a0_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140195c90_a0_2 {
    unsigned char _pad_0[0x38];
    long long unk38;  // 38
};
}

namespace {
// Struct_140195980_unk30: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140195980_unk30 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_1401960c0_freeList: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1401960c0_freeList {
    unsigned char _pad_0[0xC00];
    unsigned long long next;  // C00  src: GUESS (medium)
};
}

namespace {
// Struct_1401960c0_writePtr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401960c0_writePtr {
    unsigned char _pad_0[0x8];
    unsigned long long reference;           // 08  src: GUESS (medium)
    unsigned long long queuedReference;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401960c0_curChunk: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1401960c0_curChunk {
    unsigned char _pad_0[0xC00];
    unsigned long long next;  // C00  src: GUESS (medium)
};
}

namespace {
// Struct_1401960c0_rdPtr: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1401960c0_rdPtr {
    unsigned char _pad_0[0x8];
    unsigned long long reference;           // 08  src: GUESS (medium)
    unsigned long long queuedReference;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401960c0_rdChunk: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1401960c0_rdChunk {
    unsigned char _pad_0[0xC00];
    unsigned long long next;  // C00  src: GUESS (medium)
};
}

namespace {
// Struct_1401960c0_chunkHead: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1401960c0_chunkHead {
    unsigned char _pad_0[0xC00];
    unsigned long long next;  // C00  src: GUESS (medium)
};
}

namespace {
// Struct_140196880_node: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140196880_node {
    unsigned char _pad_0[0x8];
    long long queuedFile;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140195980_unk60_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140195980_unk60_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140197aa0_extra: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140197aa0_extra {
    unsigned char _pad_0[0x8];
    long long baseType;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401952c0_queueObj_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_1401952c0_queueObj_b {
    unsigned char _pad_0[0x8];
    void* head;                        // 08  src: GUESS (medium)
    void* tail;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    void* unk28;                        // 28
};
}
namespace {
// Struct_1401952c0_queueObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401952c0_queueObj_2 {
    unsigned char _pad_0[0x34];
    unsigned char unk34[0x4];  // 34  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401952c0_queueObj_2) == 0x38, "Struct_1401952c0_queueObj_2 layout");
}
namespace {
// Struct_1401952c0_queueObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401952c0_queueObj {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x14];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_1401952c0_queueObj) == 0x34, "Struct_1401952c0_queueObj layout");
}
namespace {
// Struct_1401952c0_threadMem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401952c0_threadMem {
    unsigned char _pad_0[0x68];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x4];
    long long threadPool;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_1401952c0_threadMem) == 0x78, "Struct_1401952c0_threadMem layout");
}
struct IOManager;
extern "C" void BSReadWriteLock_ctor(long long);  // 140ce3230
extern "C" Struct_14019a5f0* sub_14019a5f0(Struct_14019a5f0*, unsigned);
extern "C" void BSTaskThread_ctor(void*);  // 140fc2710
extern "C" SynchronizedPriorityQueue* SynchronizedPriorityQueue_NiPointer_IOTask_ctor(long long, int, int, int);  // 14019a090
extern "C" void BSThread_Initialize(void*, int, const char*);  // 140ce40a0
extern "C" void EmptyFunction_e4250(void*, int);  // 140ce4250
extern "C" long long DAT_14219e5e8;
extern "C" IOManager* DAT_14331f570;
extern "C" char DAT_1420776a0[], DAT_14207769c[];
extern "C" void EmptyFunction_99400();  // 140199400
extern "C" void BSRenderGraph_ProcessPendingTasks(), sub_140199550(), sub_140199580(),
    sub_1401995b0(), sub_140199640(), sub_140199690();
extern "C" char vtbl_1417ef510[];
extern "C" char vtbl_1417ef530[];
namespace {
// Struct_140195680_unkB0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140195680_unkB0 {
    unsigned char _pad_0[0x58];
    unsigned char semaphore[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char shouldExit;                         // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140195680_unkB0) == 0x61, "Struct_140195680_unkB0 layout");
}
extern "C" __int64 BSModelDB_OutputCache(__int64 a1, int a2);  // 140fc9820
extern "C" void BSThread_Close(void* self);  // 140ce4190
extern "C" void BSTHashMap_Clear_9acd0(char* table);  // 14019acd0
extern "C" void BSTHashMap_VisitAndClear(char* self, void* fn, bool freeArr, unsigned long long ignoredKey);  // 140199a40
extern "C" void EmptyFunction_9cf60(void*, void*);  // 14019cf60
extern "C" int DAT_14369a278;
namespace {
// Sets a TLS slot to a tag for the lifetime of the scope and restores the old value on exit.
struct TagScope_140195680 {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    explicit TagScope_140195680(int v /* src: GUESS (medium) */) {
        slot = (int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned)g_tls_index * 8) + 0x768);
        old = *slot;
        *slot = v;
    }
    ~TagScope_140195680() { *slot = old; }
};
}
namespace {
// Struct_140195830_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140195830_obj {
    unsigned char _pad_0[0x38];
    unsigned int key;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140195830_obj) == 0x3C, "Struct_140195830_obj layout");
}
// Opaque_140195830_unused_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140195830_unused_arg;
extern "C" void QueuedFile_ctor(void*, unsigned, QueuedReference*);  // 140fc7900
extern "C" void QueuedFile_QueueMe(void*);  // 140fc7a60
extern "C" char vtbl_1417ef560[];
namespace {
// Struct_140195c90_DAT_143223e18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140195c90_DAT_143223e18 {
    unsigned char _pad_0[0x340];
    unsigned int flags;  // 340  src: GUESS (medium)
};
static_assert(sizeof(Struct_140195c90_DAT_143223e18) == 0x344, "Struct_140195c90_DAT_143223e18 layout");
}
namespace {
// Struct_140195c90_model: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140195c90_model {
    unsigned char _pad_0[0x10];
    unsigned int taskFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140195c90_model) == 0x14, "Struct_140195c90_model layout");
}
namespace {
// Struct_140195c90_DAT_143230530: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140195c90_DAT_143230530 {
    unsigned char _pad_0[0x28];
    unsigned int mainThreadID;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140195c90_DAT_143230530) == 0x2C, "Struct_140195c90_DAT_143230530 layout");
}
namespace {
// Struct_140195c90_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140195c90_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_140195c90_DAT_14219e5c0) == 0x164, "Struct_140195c90_DAT_14219e5c0 layout");
}
namespace {
// Struct_140195c90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140195c90_entry {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* existing;                        // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140195c90_entry) == 0x18, "Struct_140195c90_entry layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void BSReadWriteLock_LockForWrite(long long);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(long long);  // 140ce3520
extern "C" void BSCRC32_CRC_4Bytes(void*, int);  // 140ce2570
extern "C" long long MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
extern "C" QueuedReference* QueuedReference_ctor(long long*, void*, unsigned);  // 140193040
extern "C" QueuedCharacter* QueuedCharacter_ctor(long long*, void*, unsigned);  // 140198a60
extern "C" void sub_140199db0(long long, void*, void*, void*);
extern "C" void sub_1402c9740(TESObjectCELL* data);
extern "C" char TESObjectREFR_Is3DCritical(long long*);  // 1402e6600
extern "C" void TESObjectCELL_AcquireLightingTemplateRef(TESObjectCELL*);  // 1402c97e0
extern "C" char sub_14019d8a0(TESObjectREFR*);
extern "C" void TESObjectCELL_IncQueuedDistantRefCount(long long, TESObjectREFR*);  // 1402c9880
extern "C" long long DAT_143223e18, DAT_1431df300, DAT_143230530, DAT_14219e5c0;
extern "C" unsigned DAT_143230774;
extern "C" char vtbl_1417ef658[], vtbl_1417ef730[], vtbl_1417ef960[], vtbl_1417efa38[];
struct QueuedReference;
struct TESObjectREFR;
// Opaque_140196070_id: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140196070_id;
extern "C" void ModelLoader_CancelReferenceHelper(void*, TESObjectREFR*, void*, QueuedReference*);  // 140197d10
struct TESObjectCELL;
namespace {
// Struct_1401960c0_reentryGuard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401960c0_reentryGuard {
    unsigned char isReentryAllowed;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1401960c0_reentryGuard) == 0x8, "Struct_1401960c0_reentryGuard layout");
}
namespace {
// Struct_1401960c0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401960c0_ref {
    unsigned char _pad_0[0x20];
    long long refObject;  // 20  src: GUESS (low)
    unsigned char refCount[0x38];  // +28  src: GUESS (medium)
    long long parentCell;  // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1401960c0_ref) == 0x68, "Struct_1401960c0_ref layout");
}
extern "C" __declspec(thread) unsigned tls_textureReadLevel;
extern "C" unsigned int sub_1402c9700(TESObjectCELL*);
extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void*);  // 140ce3f00
extern "C" void* AllocateFromScrapHeap(void*, int);  // 140ce3f70
extern "C" void DeallocateFromScrapHeap(void* alloc, void* block);  // 140ce3f90
extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" long long* BSTScatterTable_EraseIterator(void*, void*, void*);  // 14019e660
extern "C" void sub_14019b4c0(void*);
extern "C" unsigned DAT_14219e55c;
typedef unsigned long long u64;
// Locks this+0x98, forwards (this+0x10, &a2) to sub_1401998c0, then unlocks this+0x98 if non-null.
// Opaque_1401966e0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401966e0_arg;
extern "C" unsigned long long sub_1401998c0(void* queue, void* activeWorldCell);
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p) throw(...);  // 140ce3510
extern "C" long long BSPrecisionTimer_GetTimer(void);  // 140ce43d0
extern "C" float DAT_1420ccad4;
typedef long long* ull;
namespace {
// Struct_140196cc0_tls: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140196cc0_tls {
    unsigned char _pad_0[0x5D0];
    signed char isLockNeeded;  // 5D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140196cc0_tls) == 0x5D1, "Struct_140196cc0_tls layout");
}
extern "C" bool BSTHashMap_Remove_9dfa0(void* self /* src: GUESS (high) */, void* key /* src: GUESS (medium) */);  // 14019dfa0
// Opaque_1401971c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401971c0_ctx;
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" __declspec(dllimport) int strcat_s(char*, unsigned long long, const char*);
extern "C" void* crt_strrchr_a97fe(const char*, int);  // 1415a97fe
extern "C" void* FileFinder_BuildFileList_b3600(void*, const char*, int, void*);  // 140eb3600
// Opaque_140197260_param_1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140197260_param_1;
// Opaque_140197260_param_4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140197260_param_4;
namespace {
// Struct_140197260_dstList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140197260_dstList {
    long long fileName;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140197260_dstList) == 0x10, "Struct_140197260_dstList layout");
}
namespace {
// Struct_140197260_srcList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140197260_srcList {
    void* fileName;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140197260_srcList) == 0x10, "Struct_140197260_srcList layout");
}
struct Opaque_140197410_unused;
// 140ce32d0
struct IOManager_140197440;
struct IOTask;
extern "C" void BSTaskManager_CancelTask(IOManager_140197440* self, IOTask* task, unsigned long long arg3, unsigned long long arg4);  // 140fc2e10
extern "C" void IOManager_Pause(IOManager_140197440* self);  // 140fc7090
extern "C" void IOManager_Resume(IOManager_140197440* self);  // 140fc70d0
struct HandleEntry;
extern "C" HandleEntry DAT_1421a4280[];
extern "C" unsigned int _tls_index;
namespace {

// RAII spin lock: BSReadWriteLock::LockForWrite on entry, UnlockForWrite on exit
// Refcounted form handle; the refcount sits at +0x20 of the object (+0x28 used as count)
// Intrusive refcounted object; release via vtable slot 0 with arg 1 (delete)
// Hash-map bucket: key, value pointer, and a chain link (nonzero = occupied)
}
// namespace
// An object that a handle stands for (BSPointerHandleManager)
struct HandleEntry {
    enum : unsigned int { kIndexMask = 0xFFFFF,
                          kAgeMask = 0x3F << 20,
                          kIsUsed = 1 << 26 };
    unsigned int state;  // age, use, and the next free entry
    unsigned int unk04;
    BSHandleRefObject* object;
};
namespace model_loader {

struct SpinLockGuard {
    char* lock;
    __forceinline explicit SpinLockGuard(char* itsLock) : lock(itsLock) { ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)itsLock); }
    __forceinline ~SpinLockGuard() {
        if (lock)
            ((void (*)(char* lock))BSReadWriteLock_UnlockForWrite)(lock);
    }
};

// The reference that a handle stands for; null if it is gone.
struct FormPtr {
    TESObjectREFR* p;
    __forceinline explicit FormPtr(unsigned int handle) : p(nullptr) {
        if (!handle)
            return;
        const unsigned int kIndexShift = 11;  // of the index that the object itself keeps
        const unsigned int index = handle & HandleEntry::kIndexMask;
        const HandleEntry& entry = BSPointerHandleManager_5_HandleEntries[index];
        BSHandleRefObject* const object = entry.object;
        TESObjectREFR* const reference = static_cast<TESObjectREFR*>(object);
        if (reference)
            _InterlockedIncrement((volatile long*)&object->_refCount);
        p = reference;
        const bool isSameAge = (entry.state & HandleEntry::kAgeMask) == (handle & HandleEntry::kAgeMask);
        if (entry.state & HandleEntry::kIsUsed && isSameAge && object->_refCount >> kIndexShift == index)
            return;
        p = nullptr;
        if (reference)
            refs::Release(object);
    }
    __forceinline ~FormPtr() {
        if (p)
            refs::Release(static_cast<BSHandleRefObject*>(p));
    }
};

struct TaskObject : PolymorphicObject {  // BSTask
    volatile long refCount;
};

__forceinline void Release(TaskObject* task) {
    if (task && _InterlockedExchangeAdd(&task->refCount, -1) == 1)
        task->DeletingDtor(1);
}

struct TaskPointer {
    TaskObject* p;
    __forceinline TaskPointer() : p(nullptr) {}
    __forceinline ~TaskPointer() { Release(p); }
    __forceinline void Set(TaskObject* task) {
        TaskObject* const old = p;
        if (old == task)
            return;
        if (task)
            _InterlockedIncrement(&task->refCount);
        p = task;
        Release(old);
    }
};

struct ModelLoader_140197440 {
    void* unk00[2];
    clib::BSTScatterTableBody references;  // the tasks that load references, by handle
    uint64_t unk38;
    clib::BSTScatterTableBody delayedReferences;  // src: GUESS (medium)
    uint64_t unk68;
    clib::BSTScatterTableBody helmets;
    char referencesLock[8];  // BSReadWriteLock
    char helmetsLock[8];
};
static_assert(offsetof(ModelLoader_140197440, helmets) == 0x70 && offsetof(ModelLoader_140197440, referencesLock) == 0x98, "retail layout");

// Of each thread: whether a task that is taken back takes itself out of the map. src: LE_MAP (ModelLoader_140197440::bRemoveReferencesFromMap and bRemoveHelmetsFromMap)
struct ThreadFlags {
    bool removesReferencesFromMap;
    bool removesHelmetsFromMap;
};
__forceinline ThreadFlags* FlagsOfThisThread() { return (ThreadFlags*)(((char**)__readgsqword(0x58))[_tls_index] + 0x5D0); }

typedef scatter::Entry<unsigned int, TaskObject*> Task;

__forceinline Task* EndOf(const clib::BSTScatterTableBody& map) { return map.entries ? (Task*)map.entries + map.capacity : nullptr; }
__forceinline Task* NextOf(Task* task, const Task* end) {
    do {
        ++task;
    } while (task < end && !task->next);
    return task;
}
__forceinline Task* FirstOf(const clib::BSTScatterTableBody& map) {
    Task* const first = (Task*)map.entries;
    return first && !first->next && map.capacity ? NextOf(first, EndOf(map)) : first;
}

__forceinline void Clear(clib::BSTScatterTableBody& map) {
    if (map.entries) {
        Task* task = (Task*)map.entries;
        for (unsigned int left = map.capacity; left; --left, ++task) {
            if (!task->next)
                continue;
            unsigned int key = task->key;
            EmptyFunction_9cf60(&key, &task->value);
            task->next = nullptr;
            Release(task->value);
        }
    } else {
        map.capacity = 0;
    }
    map.free = map.capacity;
    map.good = map.capacity;
}

}
// namespace model_loader
using model_loader::ModelLoader_140197440;
namespace {
// Struct_140197a30_flagsObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140197a30_flagsObj {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140197a30_flagsObj) == 0x18, "Struct_140197a30_flagsObj layout");
}
typedef long long i64;
extern "C" char DAT_143327878[];
extern "C" void ModelLoader_LoadAddons(void* ctx, void* node);  // 140197aa0
namespace {
// Struct_140197aa0_releaseHandle_g: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140197aa0_releaseHandle_g {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x30];         // 1F8
    int unk228;                         // 228
};
static_assert(sizeof(Struct_140197aa0_releaseHandle_g) == 0x22C, "Struct_140197aa0_releaseHandle_g layout");
}
struct BGSAddonNode;
struct TESDataHandler;
namespace {
// Struct_140197aa0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140197aa0_node {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x8];
    unsigned int addonIndex;  // 12C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140197aa0_node) == 0x130, "Struct_140197aa0_node layout");
}
extern "C" BGSAddonNode* TESDataHandler_GetAddonNode(TESDataHandler*, unsigned int);  // 1401ba9d0
extern "C" int BSModelDB_Demand_c8fe0(const char*, void*, const void*);  // 140fc8fe0
extern "C" void BSResource_EntryDB_QueueReleasedEntry(void*, void*, unsigned int);  // 14019d710
extern "C" long long DAT_14219ded8, DAT_14219dee8;
extern "C" char DAT_143327880[];
static __forceinline void releaseHandle(BSResourceEntry* obj, Struct_140197aa0_releaseHandle_g* g) {
    int v = obj->refCount;
    for (;;) {
        while (v != 0x30000001) {
            int got = _InterlockedCompareExchange((long*)&obj->refCount, v - 1, v);
            if (got == v) return;
            v = got;
        }
        int got = _InterlockedCompareExchange((long*)&obj->refCount, 0x40000000, 0x30000001);
        if (got == 0x30000001) {
            BSResource_EntryDB_QueueReleasedEntry((void*)g->unk1F8, (void*)obj, g->unk228 + 1);
            return;
        }
        v = got;
    }
}
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" __declspec(dllimport) int __stdio_common_vsprintf_s(
    unsigned long long options,
    char* buffer,
    size_t bufferCount,
    const char* format,
    void* locale,
    char* argList);
extern "C" char DAT_141b580c4[];
// Opaque_140197d10_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140197d10_key;
extern "C" unsigned char BSTHashMap_Lookup_9cc20(void*, void*, void*);  // 14019cc20
extern "C" unsigned char BSTHashMap_Lookup_9cb50(void*, void*, void*);  // 14019cb50
struct BSSpinLock;
namespace {
// Struct_140195980_src: a record only this function uses (the refcounted object *srcRef points to: count at +0, model key at +0x2770); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140195980_src {
    int refCount;  // 00  refcount  src: GUESS (medium)
    unsigned char _pad_4[0x276C];
    int refHandle;  // 2770  model key  src: GUESS (medium)
};
static_assert(sizeof(Struct_140195980_src) == 0x2774, "Struct_140195980_src layout");
// Struct_140195980_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140195980_entry {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* hitColl;                        // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140195980_entry) == 0x18, "Struct_140195980_entry layout");
}
namespace {
// Struct_140195980_newColl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140195980_newColl {
    long long vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    long long unk38;  // 38
    unsigned char _pad_40[0x18];
    unsigned int arrayCapacity;  // 58  slot value (0x80000000 = empty)  src: GUESS (low)
    unsigned char _pad_5C[0x2AC];
    long long source;  // 308  src: GUESS (medium)
    unsigned char _pad_310[0x2A0];
    unsigned int refHandle;  // 5B0  src: GUESS (medium)
    unsigned char _pad_5B4[0x4];
};
static_assert(sizeof(Struct_140195980_newColl) == 0x5B8, "Struct_140195980_newColl layout");
}
extern "C" void BSQueuedResourceCollectionBase_ctor_c8380(void*, unsigned, QueuedFile*);  // 140fc8380
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void EHVectorConstructorIterator(void*, unsigned long long, unsigned long long, void*, void*);  // 1415a7fc4
extern "C" char* sub_14019a080(char* a);
extern "C" unsigned long long* NiPointer_ctor_7b050(unsigned long long* self);  // 14017b050
extern "C" __int64 ReleaseRefObject_9ae90(volatile signed __int32** objSlot);  // 14019ae90
extern "C" __int64 ReleaseRefCountedPtr_473f0(volatile long** pointer);  // 1401473f0
extern "C" char BSScatterTable_Insert_99bc0(long long, void*, void*, void*);  // 140199bc0
extern "C" char vtbl_1417ef048[], vtbl_1417ef0e8[], vtbl_1417ef108[], vtbl_1417ef1a8[];
namespace {
// Struct_140196be0_unkB0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140196be0_unkB0 {
    unsigned char _pad_0[0x60];
    char exit;  // 60  src: GUESS (low) (field of BackgroundProcessThread)
};
static_assert(sizeof(Struct_140196be0_unkB0) == 0x61, "Struct_140196be0_unkB0 layout");
}
namespace {
// Struct_140196be0_DAT_14331f570: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140196be0_DAT_14331f570 {
    unsigned char _pad_0[0x110];
    void* unk110;  // 110
};
static_assert(sizeof(Struct_140196be0_DAT_14331f570) == 0x118, "Struct_140196be0_DAT_14331f570 layout");
}
extern "C" void SignalWorkerThread_At50(void* lockState /* src: GUESS (low) */);  // 140fc27b0
namespace {
// Struct_140196ff0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140196ff0_self {
    unsigned char _pad_0[0x44];
    unsigned int queuedCount;                 // 44  src: GUESS (low)
    unsigned int processedCount;                 // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4C];
    unsigned char lockReferences[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ModelLoader)
};
static_assert(sizeof(Struct_140196ff0_self) == 0xA0, "Struct_140196ff0_self layout");
}
namespace {
// Struct_140197050_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140197050_self {
    unsigned char _pad_0[0x74];
    unsigned int totalCount;                 // 74  src: GUESS (low)
    unsigned int usedCount;                 // 78  src: GUESS (low)
    unsigned char _pad_7C[0x24];
    unsigned char lock[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140197050_self) == 0xA8, "Struct_140197050_self layout");
}
// 140ce3510: BSReadWriteLock::UnlockForRead
namespace {
struct UnlockGuard {
    void* p;
    ~UnlockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

// sub_1401952c0  name: ModelLoader::ModelLoader  // src: LE_MAP (??0ModelLoader@@QAE@XZ, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1401952c0 -- construct the global background-process manager: zero its three job lists,
// publish the singleton (DAT_14219e5e8), then (TLS alloc-tag 0x59) allocate a
// SynchronizedQueue<NiPointer<AttachDistant3DTask>> and a BackgroundProcessThread, name/prioritise
// the thread, and install the render-graph callback interface on DAT_14331f570.
long long ModelLoader::Construct_1401952c0() {
    SKD_FN(1401952c0);
    Struct_1401952c0* manager /* src: GUESS (medium) */ = (Struct_1401952c0*)this;
    ModelLoader_pInstance = (long long)manager;
    *(long long*)&manager->unk14 = 0;
    manager->unk1C = 0;
    manager->unk20 = g_ModelLoader_ctor_data_2;
    manager->unk30 = 0;
    *(long long*)&manager->unk44 = 0;
    manager->unk4C = 0;
    manager->unk50 = g_ModelLoader_ctor_data_2;
    manager->unk60 = 0;
    *(long long*)&manager->unk74 = 0;
    manager->unk7C = 0;
    manager->unk80 = g_ModelLoader_ctor_data;
    manager->unk90 = 0;
    BSReadWriteLock_ctor((unsigned long long)&manager->unk98[0]);  // src: GUESS (low)
    BSReadWriteLock_ctor((unsigned long long)&manager->unkA0[0]);  // src: GUESS (low)

    unsigned* tlsTagPtr = &tls_memContext;  // src: GUESS (medium)
    unsigned savedTag = *tlsTagPtr;  // src: GUESS (medium)
    *tlsTagPtr = 0x59;

    long long* jobQueue = 0;  // src: GUESS (medium)
    Struct_1401952c0_queueObj* queueObj = (Struct_1401952c0_queueObj*)MMAlloc(0x40);  // src: GUESS (medium)
    if (queueObj != 0) {
        ((long long*)queueObj)[0] = (long long)vtbl_1417ef530;
        *(long long*)((Struct_1401952c0_queueObj_2*)queueObj)->unk34 = 0;
        unsigned innerTag = *tlsTagPtr;  // src: GUESS (medium)
        *tlsTagPtr = 4;
        queueObj->unk30 = 0;
        SynchronizedQueueNode* nodeBlock = (SynchronizedQueueNode*)MMAlloc(0x10);  // src: GUESS (low)
        SynchronizedQueueNode* firstNode = 0;  // src: GUESS (low)
        if (nodeBlock != 0) {
            nodeBlock->next = 0;
            nodeBlock->item = 0;
            firstNode = nodeBlock;
        }
        ((Struct_1401952c0_queueObj_b*)queueObj)->head = firstNode;
        ((Struct_1401952c0_queueObj_b*)queueObj)->tail = firstNode;
        queueObj->unk18 = 8;
        ((Struct_1401952c0_queueObj_b*)queueObj)->unk20 = MMAlloc(0xa0);
        Struct_14019a5f0* poolObj = (Struct_14019a5f0*)MMAlloc(0x18);  // src: GUESS (low) [retyped poolObj -> Struct_14019a5f0: GUESS (confidence: low), read off the code]
        Struct_14019a5f0* poolPtr = 0;  // src: GUESS (low)
        if (poolObj != 0) poolPtr = sub_14019a5f0(poolObj, 10);
        ((Struct_1401952c0_queueObj_b*)queueObj)->unk28 = poolPtr;
        *tlsTagPtr = innerTag;
        jobQueue = (long long*)queueObj;
    }
    manager->unkA8 = (SynchronizedQueue*)jobQueue;

    long long* threadObj = 0;  // src: GUESS (medium)
    Struct_1401952c0_threadMem* threadMem = (Struct_1401952c0_threadMem*)MMAlloc(0x78);  // src: GUESS (medium)
    if (threadMem != 0) {
        BSTaskThread_ctor(threadMem);
        ((long long*)threadMem)[0] = (long long)vtbl_1417ef510;
        threadMem->unk68 = 0;
        unsigned innerTag = *tlsTagPtr;  // src: GUESS (low)
        *tlsTagPtr = 0x59;
        long long poolObj = (long long)MMAlloc(0x18);
        SynchronizedPriorityQueue* threadPool = 0;  // src: GUESS (low)
        if (poolObj != 0) threadPool = SynchronizedPriorityQueue_NiPointer_IOTask_ctor(poolObj, 6, 10, 8);
        threadMem->threadPool = (long long)threadPool;
        *tlsTagPtr = innerTag;
        threadObj = (long long*)threadMem;
    }
    manager->backgroundThread = (SynchronizedPriorityQueue*)threadObj;

    BSThread_Initialize(threadObj, 0x8000, "BackgroundProcessThread");  // BSThread::Start(thread, stack, name)
    EmptyFunction_e4250(manager->backgroundThread, 0xc0);  // src: GUESS (low)
    manager->isWorkDelayed = 0;

    if (pIOManager != 0) {
        pIOManager->taskProcessedCallback = (void*)&EmptyFunction_99400;
        pIOManager->updateSecondaryQueueCallback = (void*)BSRenderGraph_ProcessPendingTasks;
        pIOManager->loadQueuedPriorityCallback = (void*)sub_140199550;
        *(void**)&pIOManager->loadQueuedPriorityStartedCallback = (void*)sub_140199580;
        pIOManager->getExternalCountCallback = (void*)sub_1401995b0;
        pIOManager->pauseCallback = (void*)sub_140199640;
        pIOManager->resumeCallback = (void*)sub_140199690;
    }

    *tlsTagPtr = savedTag;
    return (long long)manager;  // src: GUESS (low)
}

// sub_140195680  name: ModelLoader::~ModelLoader  // src: FO4_PDB (order: between 1401952c0 and 140196070; position, no other candidate close, 2 direct neighbours paired; FO4 size 163, here 250)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140195680: shutdown routine that sets TLS tag 0x59, releases a semaphore and tears down two sub-objects.
void ModelLoader::Destruct_140195680() {
    SKD_FN(140195680);
    Struct_140195980* self /* src: GUESS (medium) */ = (Struct_140195980*)this;
    {
        TagScope_140195680 tag(0x59);  // src: GUESS (medium)
        BSModelDB_OutputCache(0, 2);
        void** subObjA = (void**)self->taskQueue;  // src: GUESS (medium)
        if (subObjA)
            ((PolymorphicObject*)subObjA)->DeletingDtor(1);
        ((Struct_140195680_unkB0*)self->backgroundThread)->shouldExit = 1;
        ReleaseSemaphore(*(HANDLE*)((Struct_140195680_unkB0*)self->backgroundThread)->semaphore, 1, nullptr);
        BSThread_Close(self->backgroundThread);
        void** subObjB = (void**)self->backgroundThread;  // src: GUESS (medium)
        if (subObjB)
            ((PolymorphicObject*)subObjB)->DeletingDtor(1);
    }
    BSTHashMap_Clear_9acd0((char*)&self->unk70[0]);
    u64 ignoredKey;  // src: GUESS (low)
    BSTHashMap_VisitAndClear((char*)&self->deferredRefMap[0], (void*)EmptyFunction_9cf60, true, ignoredKey);
    BSTHashMap_VisitAndClear((char*)&self->queuedRefMap[0], (void*)EmptyFunction_9cf60, true, ignoredKey);
    (*(void**)&ModelLoader_pInstance) = 0;
}

// sub_140195830  name: ModelLoader::QueueHead  // src: FO4_PDB (order: between 1401952c0 and 140196070; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 493, here 322)
// sub_140195830 -- allocate and publish a QueuedHead node (TLS alloc-tag 0x53): build it
// (sub_140fc7900 base init + copy the key from param_2), register it (sub_140fc7a60), then
// ref-assign it into *param_3 (releasing the previous head). Transient +1/-1 bracket the work.
void ModelLoader::QueueHead(unsigned* key_src /* src: GUESS (medium) */, s64* head_slot /* src: GUESS (medium) */, unsigned init_flags /* src: GUESS (low) */, QueuedReference* init_arg /* src: GUESS (low) */) {
    SKD_FN(140195830);
    Opaque_140195830_unused_arg* unused_arg /* src: GUESS (low) */ = (Opaque_140195830_unused_arg*)this;
    TagScope ts(0x53);

    long long* obj = (long long*)MMAlloc(0x50);  // src: GUESS (high)
    if (obj != 0) {
        unsigned key = *key_src;  // src: GUESS (medium)
        QueuedFile_ctor(obj, init_flags, init_arg);
        obj[0] = (long long)vtbl_1417ef560;
        ((Struct_140195830_obj*)obj)->key = key;
        obj[8] = 0;
        obj[9] = 0;
    }

    // Transient reference held across registration.
    if (obj != 0)
        _InterlockedExchangeAdd((long*)(obj + 1), 1);
    QueuedFile_QueueMe(obj);

    long long* prev_head = (long long*)(*head_slot);  // src: GUESS (medium)
    if (prev_head != obj) {
        if (obj != 0)
            _InterlockedExchangeAdd((long*)(obj + 1), 1);
        *head_slot = (long long)obj;
        if (prev_head != 0) {
            // Release the reference previously held by the slot; free on last ref.
            long refs_before = _InterlockedExchangeAdd((long*)(prev_head + 1), -1);  // src: GUESS (high)
            if ((int)refs_before == 1)
                ((PolymorphicObject*)prev_head)->DeletingDtor(1);
        }
    }

    // Drop the transient reference taken above.
    if (obj != 0) {
        long refs_before = _InterlockedExchangeAdd((long*)(obj + 1), -1);  // src: GUESS (high)
        if ((int)refs_before == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
}

// sub_140195c90  name: ModelLoader::QueueReference  // src: LE_MAP (?QueueReference@ModelLoader@@QAEXPAVTESObjectREFR@@W4IO_TASK_PRIORITY@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140195c90 -- find-or-create the queued-model object for a ref (hash-map at owner+0x30,
// under lock +0x98): on a hit, retarget its LOD (vfunc[0x40]); on a miss, allocate the right
// subtype -- QueuedPlayer / QueuedTree / QueuedLightingTemplate ('+') / generic -- each with its
// own TLS alloc-tag, register it (sub_140199db0), post-process the ref's 3D, and release.
void ModelLoader::QueueReference(TESObjectREFR* ref /* src: GUESS (medium) */, unsigned lodLevel /* src: GUESS (medium) */, char deferFlag /* src: GUESS (low) */) {
    SKD_FN(140195c90);
    int keyBuf[2];  // src: GUESS (medium)
    ref->GetHandle((unsigned*)keyBuf);

    if (((((Struct_140195c90_DAT_143223e18*)pSaveLoadGame)->flags >> 1) & 1) != 0 &&
        ((((Struct_140195c90_DAT_143223e18*)pSaveLoadGame)->flags >> 3) & 1) == 0)
        return;
    if (ref->data.objectReference->formType == 0x0f)
        return;
    if (ref->AsProjectile() != nullptr)
        return;

    long long lock = (long long)&((Struct_140195980*)this)->lockReferences[0];  // src: GUESS (medium)
    BSReadWriteLock_LockForWrite(lock);
    long long* model = 0;  // src: GUESS (medium)
    long long* modelHandle = 0;  // src: GUESS (medium)
    unsigned hashBuf[2];  // src: GUESS (low)
    BSCRC32_CRC_4Bytes(hashBuf, keyBuf[0]);

    bool found = false;  // src: GUESS (medium)
    if (((Struct_140195980*)this)->queuedRefEntries != nullptr) {
        Struct_140195c90_entry* entry = &((Struct_140195c90_entry*)((Struct_140195980*)this)->queuedRefEntries)[(unsigned long long)(((int)((Struct_140195980*)this)->queuedRefCapacity - 1U) & hashBuf[0])];  // src: GUESS (low)  // src: GUESS (medium)
        if (entry->next != 0) {
            do {
                if (entry->key == keyBuf[0]) {
                    long long* existing = (long long*)entry->existing;  // src: GUESS (medium)
                    if (existing != 0) {
                        _InterlockedExchangeAdd((long*)&((QueuedReference*)existing)->refCount, 1);
                        model = existing;
                        modelHandle = existing;
                    }
                    if ((((Struct_140195c90_model*)model)->taskFlags >> 0x10 & 0xff) != lodLevel)
                        ((IOTask*)model)->Requeue(lodLevel);
                    found = true;
                    break;
                }
                entry = (Struct_140195c90_entry*)entry->next;
            } while (&entry->key != ((Struct_140195c90_a0*)((Struct_140195980*)this))->sentinel);
        }
    }

    if (!found) {
        unsigned* tlsTag = &tls_memContext;  // src: GUESS (medium)
        unsigned savedTag = *tlsTag;  // src: GUESS (medium)
        *tlsTag = 0x67;
        char obSlots[8];  // src: GUESS (low)
        bool unusedFlag = false;  // src: GUESS (low)

        if ((long long*)ref == (long long*)TESObjectREFR_pPlayerRefr) {
            *tlsTag = 0x69;
            long long* node = (long long*)MemoryManager_Allocate_0b9f0(0x2f0);  // src: GUESS (medium)
            long long* created = model;  // src: GUESS (medium)
            if (node != 0) {
                unsigned lodInit = hPlayer;  // src: GUESS (low)
                QueuedReference_ctor(node, &lodInit, lodLevel);
                ((QueuedCharacter*)node)->queuedHead = nullptr;
                ((QueuedCharacter*)node)->queuedHelmet = nullptr;
                node[0] = (long long)vtbl_1417ef960;
                ((Struct_140195c90_a0_2*)node)->unk38 = (long long)vtbl_1417efa38;
                created = node;
            }
            if (created != 0) {
                _InterlockedExchangeAdd((long*)&((QueuedReference*)created)->refCount, 1);
                model = created;
                modelHandle = created;
            }
            *tlsTag = 0x67;
        } else if (ref->data.objectReference->formType == '&') {
            *tlsTag = 0x25;
            long long* node = (long long*)MemoryManager_Allocate_0b9f0(0x2e0);  // src: GUESS (medium)
            long long* created = model;  // src: GUESS (medium)
            if (node != 0) {
                int keyCopy = keyBuf[0];  // src: GUESS (low)
                QueuedReference_ctor(node, &keyCopy, lodLevel);
                node[0] = (long long)vtbl_1417ef658;
                ((Struct_140195c90_a0_2*)node)->unk38 = (long long)vtbl_1417ef730;
                created = node;
            }
            if (created != 0) {
                _InterlockedExchangeAdd((long*)&((QueuedReference*)created)->refCount, 1);
                model = created;
                modelHandle = created;
            }
            *tlsTag = 0x67;
        } else if (ref->data.objectReference->formType != '+') {
            long long* node = (long long*)MemoryManager_Allocate_0b9f0(0x2e0);  // src: GUESS (medium)
            long long* created = model;  // src: GUESS (medium)
            if (node != 0) {
                int keyCopy = keyBuf[0];
                created = (long long*)QueuedReference_ctor(node, &keyCopy, lodLevel);
            }
            if (created != 0) {
                _InterlockedExchangeAdd((long*)&((QueuedReference*)created)->refCount, 1);
                model = created;
                modelHandle = created;
            }
        } else {
            *tlsTag = 0x68;
            long long* node = (long long*)MemoryManager_Allocate_0b9f0(0x2f0);  // src: GUESS (medium)
            long long* created = model;  // src: GUESS (medium)
            if (node != 0) {
                int keyCopy = keyBuf[0];
                created = (long long*)QueuedCharacter_ctor(node, &keyCopy, lodLevel);
            }
            if (created != 0) {
                _InterlockedExchangeAdd((long*)&((QueuedReference*)created)->refCount, 1);
                model = created;
                modelHandle = created;
            }
            *tlsTag = 0x67;
        }

        sub_140199db0((long long)&((Struct_140195980*)this)->queuedRefMap[0], keyBuf, &modelHandle, &obSlots[0]);
        ref->modelState = 1;
        if (deferFlag == 0 ||
            GetCurrentThreadId() != ((Struct_140195c90_DAT_143230530*)appMain)->mainThreadID ||
            ((Struct_140195c90_DAT_14219e5c0*)UI_pInstance)->numPausesGame != 0)
            QueuedFile_QueueMe(model);
        else
            sub_140199db0((long long)&((Struct_140195980*)this)->deferredRefMap[0], keyBuf, &modelHandle, &obSlots[1]);

        if (ref->parentCell != nullptr) {
            sub_1402c9740(ref->parentCell);  // retail 0x140195fce: rcx = ref+0x60
            if (TESObjectREFR_Is3DCritical((long long*)ref) != 0)
                TESObjectCELL_AcquireLightingTemplateRef(ref->parentCell);
            if (sub_14019d8a0(ref) != 0)
                TESObjectCELL_IncQueuedDistantRefCount((long long)ref->parentCell, ref);
        }
        *tlsTag = savedTag;
        (void)unusedFlag;
    }

    // Drop our extra reference; last ref releases through the handle's vtable.
    if (model != 0) {
        long prev = _InterlockedExchangeAdd((long*)&((IOTask*)model)->refCount, -1);
        if ((int)prev == 1)
            ((PolymorphicObject*)modelHandle)->DeletingDtor(1);
    }
    if (lock != 0)
        BSReadWriteLock_UnlockForWrite(lock);
}

// sub_140196070  name: ModelLoader::CancelReference  // src: FO4_PDB (ModelLoader::CancelReference, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.883), agrees with candidate rank 1)
void ModelLoader::CancelReference(TESObjectREFR* apRef /* name src: FO4_PDB */) {
    SKD_FN(140196070);
    Struct_1401952c0* ctx /* src: GUESS (low) */ = (Struct_1401952c0*)this;
    if (apRef != 0 && apRef->_refCount != 0) {
        char handleBuf[24];  // src: GUESS (low) out-buffer for TESObjectREFR::GetHandle
        Opaque_140196070_id* id = (Opaque_140196070_id*)apRef->GetHandle((unsigned*)handleBuf);  // src: GUESS (low) returned value passed on as the key
        ModelLoader_CancelReferenceHelper(ctx, apRef, id, 0);
    }
}

// sub_1401960c0  name: ModelLoader::CancelReferencesForCell  // src: FO4_PDB (order: between 140196070 and 1401971c0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1074, here 1332)
// sub_1401960c0 -- collect every queued-model entry whose resolved ref belongs to cell param_2
// (walking the manager's hash map at param_1+0x30 under lock +0x98) into a scrap-heap chunk list
// (0x80 entries/chunk), then, with a reentrancy guard set in TLS +0x5d0, dispatch each entry via
// sub_140197d10, release the gathered refs (sub_14019b4c0) and free the chunks.
void ModelLoader::CancelReferencesForCell(TESObjectCELL* cell /* src: GUESS (medium) */) {
    SKD_FN(1401960c0);
    Struct_140195980* manager /* src: GUESS (medium) */ = (Struct_140195980*)this;
    if (cell == nullptr)
        return;
    if (sub_1402c9700(cell) == 0)
        return;

    char scrapAlloc[8];  // src: GUESS (medium) scrap-heap allocator handle
    MemoryManager_GetThreadScrapHeap_e3f00(scrapAlloc);

    u64* chunkHead = 0;  // src: GUESS (medium) first chunk of collected entries
    u64** tailLink = &chunkHead;  // src: GUESS (medium) link slot to append the next chunk
    u64* curChunk = 0;  // src: GUESS (medium) chunk currently being filled
    u64* freeList = 0;  // src: GUESS (medium) recycled chunks
    u64* writePtr = 0;  // src: GUESS (medium) next free entry slot
    u64* readPtr = 0;  // src: GUESS (medium) first entry to dispatch
    int entryCount = 0;  // src: GUESS (medium) number of collected entries

    long long lockPtr = (unsigned long long)&manager->lockReferences[0];  // src: GUESS (medium) lock field of the manager
    ((void (*)(void*))BSReadWriteLock_LockForWrite)((void*)lockPtr);

    u64* bucketBegin = (u64*)manager->queuedRefEntries;  // src: GUESS (medium) hash map storage
    u64* bucketEnd = 0;  // src: GUESS (medium) end of the used slots
    u64* cursor = 0;  // src: GUESS (medium) current map slot
    if (bucketBegin != 0) {
        bucketEnd = bucketBegin + (u64)manager->queuedRefCapacity * 3;
        cursor = bucketBegin;
        bool skipFlag = false;  // src: GUESS (low) loop state
        for (;;) {
            if (bucketEnd <= cursor) break;
            bool keepFlag = true;  // src: GUESS (low) loop state
            if (((Struct_140195980_unk30*)cursor)->unk10 == 0) {
                cursor = cursor + 3;
                keepFlag = skipFlag;
            }
            skipFlag = keepFlag;
            if (keepFlag) break;
        }
    }
    u64* bucketFull = 0;  // src: GUESS (medium) one past the last slot
    if (bucketBegin != 0)
        bucketFull = bucketBegin + (u64)manager->queuedRefCapacity * 3;

    if (cursor != bucketFull) {
        do {
            u64* entry = cursor;  // src: GUESS (low)
            unsigned entryKey = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium) form key of the slot
            long long* heldRef = 0;  // src: GUESS (medium) refcounted holder for the slot
            if (cursor != 0) {
                entryKey = *cursor;
                long long* heldCandidate = (long long*)((Struct_140195980_unk30*)cursor)->unk08;  // src: GUESS (low)
                if (heldCandidate != 0) {
                    _InterlockedExchangeAdd((long*)(heldCandidate + 1), 1);
                    heldRef = heldCandidate;
                }
            }
            Struct_1401960c0_ref* ref = 0;  // src: GUESS (medium) resolved object
            unsigned keyBuf[2];
            keyBuf[0] = entryKey;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer(keyBuf, &ref);  // src: GUESS (low)
            if (ref == 0 || ref->parentCell != (long long)cell) {
                do {
                    cursor = entry + 3;
                    if (bucketEnd <= cursor) break;
                    u64* probe = entry + 5;  // src: GUESS (low)
                    entry = cursor;
                    if (*probe != 0) break;
                } while (true);
            } else {
                _InterlockedExchangeAdd((long*)&ref->refCount[0], 1);
                if (heldRef != 0)
                    _InterlockedExchangeAdd((long*)(heldRef + 1), 1);
                if (curChunk == 0 || writePtr == curChunk + 0x180) {
                    if (freeList == 0) {
                        writePtr = (u64*)AllocateFromScrapHeap(scrapAlloc, 0xc08);
                    } else {
                        writePtr = freeList;
                        freeList = (u64*)((Struct_1401960c0_freeList*)freeList)->next;
                    }
                    u64** link = (u64**)(writePtr + 0x180);  // src: GUESS (medium) chunk tail link
                    *link = 0;
                    *tailLink = writePtr;
                    tailLink = link;
                    curChunk = writePtr;
                    if (readPtr == 0)
                        readPtr = writePtr;
                }
                u64* nextSlot = writePtr + 3;  // src: GUESS (medium) slot after this entry
                entryCount = entryCount + 1;
                *(unsigned*)writePtr = entryKey;
                _InterlockedExchangeAdd((long*)&ref->refCount[0], 1);
                ((Struct_1401960c0_writePtr*)writePtr)->reference = (u64)ref;
                ((Struct_1401960c0_writePtr*)writePtr)->queuedReference = (u64)heldRef;
                if (heldRef != 0)
                    _InterlockedExchangeAdd((long*)(heldRef + 1), 1);
                writePtr = nextSlot;
                if (heldRef != 0) {
                    long prevCount = _InterlockedExchangeAdd((long*)(heldRef + 1), -1);  // src: GUESS (low)
                    if ((int)prevCount == 1)
                        ((PolymorphicObject*)heldRef)->DeletingDtor(1);
                }
                {
                    long prevCount = _InterlockedExchangeAdd((long*)&ref->refCount[0], -1);  // src: GUESS (low)
                    if (((prevCount - 1) & 0x3ff) == 0)
                        ((NiRefObject*)&ref->refObject)->DeleteThis();
                }
                // retail 0x1401962f0: the erase takes the WHOLE iterator {current, end} (v42, 16 bytes) and reads
                // its end (a3[1]) to skip to the next used entry; passing only &here handed it stack garbage as the
                // end (outwalk crash 2026-11-15: entry value 1 dereferenced at +0x117)
                u64* eraseIt[2];  // src: GUESS (low)
                eraseIt[0] = entry;
                eraseIt[1] = bucketEnd;
                u64 eraseOut[2];  // src: GUESS (medium) iterator returned by the erase
                BSTScatterTable_EraseIterator((void*)&manager->queuedRefMap[0], eraseOut, eraseIt);  // src: GUESS (low)
                cursor = (u64*)eraseOut[0];
                bucketEnd = (u64*)eraseOut[1];
            }
            if (ref != 0) {
                long prevCount = _InterlockedExchangeAdd((long*)&ref->refCount[0], -1);  // src: GUESS (low)
                if (((prevCount - 1) & 0x3ff) == 0)
                    ((NiRefObject*)&ref->refObject)->DeleteThis();
            }
            if (heldRef != 0) {
                long prevCount = _InterlockedExchangeAdd((long*)(heldRef + 1), -1);  // src: GUESS (low)
                if ((int)prevCount == 1)
                    ((PolymorphicObject*)heldRef)->DeletingDtor(1);
            }
            bucketFull = 0;
            if (manager->queuedRefEntries != nullptr)
                bucketFull = (u64*)&((u64(*)[3])manager->queuedRefEntries)[(u64)manager->queuedRefCapacity];
        } while (cursor != bucketFull);
    }

    if (lockPtr != 0)
        ((void (*)(void*))BSReadWriteLock_UnlockForWrite)((void*)lockPtr);

    // process collected entries
    u64* rdPtr = readPtr;  // src: GUESS (medium) dispatch cursor
    u64* rdEnd = writePtr;  // src: GUESS (medium) dispatch end
    if (curChunk != 0 && curChunk + 0x180 <= writePtr && ((u64*)((Struct_1401960c0_curChunk*)curChunk)->next) != 0)
        rdEnd = (u64*)((Struct_1401960c0_curChunk*)curChunk)->next;

    Struct_1401960c0_reentryGuard* reentryGuard = (Struct_1401960c0_reentryGuard*)((unsigned char*)&tls_textureReadLevel - 4);  // src: GUESS (medium) TLS +0x5d0
    reentryGuard->isReentryAllowed = 0;
    u64* rdChunk = chunkHead;  // src: GUESS (medium) chunk the dispatch cursor is in
    while (rdPtr != rdEnd) {
        unsigned keyBuf2[2];
        keyBuf2[0] = *rdPtr;  // src: GUESS (low)
        ModelLoader_CancelReferenceHelper(manager, (TESObjectREFR*)((Struct_1401960c0_rdPtr*)rdPtr)->reference, keyBuf2, (QueuedReference*)((Struct_1401960c0_rdPtr*)rdPtr)->queuedReference);  // src: GUESS (low)
        rdPtr = rdPtr + 3;
        if (rdChunk + 0x180 <= rdPtr) {
            rdChunk = (u64*)((Struct_1401960c0_rdChunk*)rdChunk)->next;
            if (rdChunk != 0)
                rdPtr = rdChunk;
        }
    }
    reentryGuard->isReentryAllowed = 1;

    while (entryCount != 0) {
        sub_14019b4c0(readPtr);
        readPtr = readPtr + 3;
        if (chunkHead + 0x180 <= readPtr) {
            u64* nextChunk = (u64*)((Struct_1401960c0_chunkHead*)chunkHead)->next;  // src: GUESS (medium) following chunk
            readPtr = nextChunk;
            if (chunkHead == curChunk) {
                writePtr = 0;
                readPtr = 0;
                tailLink = &chunkHead;
                curChunk = 0;
            }
            DeallocateFromScrapHeap(scrapAlloc, chunkHead);  // retail 0x14019652b: rdx = head (the drained chunk)
            chunkHead = nextChunk;
        }
        entryCount = entryCount - 1;
    }
    while (chunkHead != 0) {
        u64* nextChunk = (u64*)((Struct_1401960c0_chunkHead*)chunkHead)->next;  // src: GUESS (low)
        readPtr = nextChunk;
        if (chunkHead == curChunk) {
            writePtr = 0;
            readPtr = 0;
            tailLink = &chunkHead;
            curChunk = 0;
        }
        DeallocateFromScrapHeap(scrapAlloc, chunkHead);  // retail 0x14019657a: rdx = head
        chunkHead = nextChunk;
    }
    tailLink = &chunkHead;
    curChunk = 0;
    writePtr = 0;
    readPtr = 0;
    chunkHead = 0;
    while (freeList != 0) {
        u64* nextFree = (u64*)((Struct_1401960c0_freeList*)freeList)->next;  // src: GUESS (medium) next recycled chunk
        DeallocateFromScrapHeap(scrapAlloc, freeList);
        freeList = nextFree;
    }
    ScrapHeapAllocator_Dtor(scrapAlloc);
    (void)tailLink;
    (void)curChunk;
    (void)writePtr;
    (void)readPtr;
}

// sub_1401966e0  name: ModelLoader::UpdateQueuedReferencePriorities  // src: LE_MAP (?UpdateQueuedReferencePriorities@ModelLoader@@QAEXPAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Locks this+0x98, forwards (this+0x10, &a2) to sub_1401998c0, then unlocks this+0x98 if non-null.
unsigned long long ModelLoader::UpdateQueuedReferencePriorities(void* arg__p) {
    SKD_FN(1401966e0);
    ModelLoader* self = this;
    Opaque_1401966e0_arg* arg /* src: GUESS (low) */ = (Opaque_1401966e0_arg*)arg__p;
    unsigned long long result;  // src: GUESS (high)
    unsigned* lock = &self->lockReferences;  // src: GUESS (medium)
    try {
        // BSReadWriteLock::LockForRead
        BSReadWriteLock_LockForRead(lock);
        Opaque_1401966e0_arg* argCopy = arg;  // src: GUESS (low)
        result = sub_1401998c0(&self->unk10, &argCopy);
        if (lock) {
            // BSReadWriteLock::UnlockForRead
            BSReadWriteLock_UnlockForRead(lock);
        }
    } catch (...) {
        throw;
    }
    return result;
}

// sub_140196880  name: ModelLoader::UpdateReferencesToQueue  // src: FO4_PDB (?UpdateReferencesToQueue@ModelLoader@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 20.1, gap 15.0)
// sub_140196880 -- time-sliced pump of a queued-model list (param_1+0x60) under lock +0x98:
// starting from the first non-empty bucket, advance the smart-pointer to each entry's value and
// service it (sub_140fc7a60) until the per-frame time budget (5 ms in state 6, else ~100 s) is
// spent or the map end is reached. Returns true when the whole map was processed.
bool ModelLoader::UpdateReferencesToQueue() {
    SKD_FN(140196880);
    Struct_140195980* queue /* src: GUESS (medium) */ = (Struct_140195980*)this;
    long long* heldObj = 0;  // src: GUESS (medium) -- smart-pointer value currently held
    long long startTime;  // src: GUESS (medium) -- timestamp taken before the slice
    float budget;  // src: GUESS (high) -- time budget compared against elapsed ticks
    if (pIOManager->loadingQueuedPriority == 6) {
        startTime = BSPrecisionTimer_GetTimer();
        budget = BSPrecisionTimer_fFrequencyMS * 5.0f;
    } else {
        startTime = BSPrecisionTimer_GetTimer();
        budget = BSPrecisionTimer_fFrequencyMS * 100000.0f;
    }

    long long lockAddr = (unsigned long long)&queue->lockReferences[0];  // src: GUESS (high) -- lock object at +0x98
    ((void (*)(void*))BSReadWriteLock_LockForWrite)((void*)lockAddr);
    long long* curValue = 0;  // src: GUESS (medium) -- last entry value taken from the map

    long long* node = (long long*)queue->deferredRefEntries;  // src: GUESS (medium) -- map storage pointer
    long long* begin = 0;  // src: GUESS (medium) -- first non-empty bucket
    long long* end = 0;  // src: GUESS (medium) -- map end
    if (node != 0) {
        end = node + (unsigned long long)queue->deferredRefCapacity * 3;
        bool found = false;
        do {
            begin = node;
            if (end <= node) break;
            begin = node + 3;
            if (((Struct_140196880_node*)node)->next != 0) {
                found = true;
                begin = node;
            }
            node = begin;
        } while (!found);
    }

    long long* b;  // src: GUESS (low) -- iterator position at loop exit
    long long* full;  // src: GUESS (medium) -- map end at loop exit
    // the iterator sub_14019e660 advances is a {node, end} pair (retail keeps it at [rsp+0x30]); the entry's value goes in
    // its own smart pointer and must not overwrite the node
    long long* iter[2] = {begin, end};  // src: GUESS (medium) -- {node, end} iterator pair
    for (;;) {
        begin = iter[0];
        b = begin;
        long long data = (long long)queue->deferredRefEntries;  // src: GUESS (medium) -- storage base
        long long* fp = 0;  // src: GUESS (medium) -- storage end pointer
        if (data != 0)
            fp = (long long*)&((Struct_140195980_unk60_el*)data)[(unsigned long long)queue->deferredRefCapacity];
        bool done = (begin == fp);  // src: GUESS (medium) -- iteration finished
        long long base = data;  // src: GUESS (low) -- storage base used for the end pointer
        if (!done) {
            long long now = BSPrecisionTimer_GetTimer();  // src: GUESS (medium) -- current timestamp
            if ((long long)budget < now - startTime) {
                base = (long long)queue->deferredRefEntries;
                done = true;
            }
        }
        if (done) {
            full = 0;
            if (base != 0)
                full = (long long*)&((Struct_140195980_unk60_el*)base)[(unsigned long long)queue->deferredRefCapacity];
            break;
        }

        long long* nv = heldObj;  // src: GUESS (medium) -- value to service this step
        if (begin != 0) {
            long long* val = (long long*)((Struct_140196880_node*)begin)->queuedFile;  // src: GUESS (medium) -- entry's value pointer
            if (heldObj != val) {
                if (val != 0)
                    _InterlockedExchangeAdd((long*)(val + 1), 1);
                nv = val;
                curValue = val;
                if (heldObj != 0) {
                    long prev = _InterlockedExchangeAdd((long*)(heldObj + 1), -1);  // src: GUESS (medium) -- refcount before release
                    if ((int)prev == 1)
                        ((PolymorphicObject*)heldObj)->DeletingDtor(1);
                }
            }
        }
        QueuedFile_QueueMe(nv);
        long long itbuf[2];  // src: GUESS (medium) -- scratch output of the iterator advance
        BSTScatterTable_EraseIterator((void*)&queue->deferredRefMap[0], itbuf, iter);
        iter[0] = (long long*)itbuf[0];
        iter[1] = (long long*)itbuf[1];
        heldObj = nv;
    }

    if (heldObj != 0) {
        long prev = _InterlockedExchangeAdd((long*)(heldObj + 1), -1);  // src: GUESS (medium) -- refcount before release
        if ((int)prev == 1)
            ((PolymorphicObject*)curValue)->DeletingDtor(1);
    }
    if (lockAddr != 0)
        ((void (*)(void*))BSReadWriteLock_UnlockForWrite)((void*)lockAddr);
    return b == full;
}

// sub_140196cc0  name: ModelLoader::RemoveReferenceFromMap  // src: FO4_PDB (order: between 140196070 and 1401971c0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 139, here 126)
__int64 ModelLoader::RemoveReferenceFromMap(int* key /* src: GUESS (medium) */) {
    SKD_FN(140196cc0);
    ModelLoader* self /* src: GUESS (high) */ = this;
    __int64 lockedResult;  // src: GUESS (medium) value returned by the wrapped call
    try {
        Struct_140196cc0_tls* tls = (Struct_140196cc0_tls*)((char**)__readgsqword(0x58))[(*(unsigned int*)&g_tls_index)];  // src: GUESS (medium) per-thread state block
        lockedResult = (__int64)tls;
        // per-thread flag at +0x5d0 gates the locked call
        if (tls->isLockNeeded) {
            char* lock = (char*)&self->lockReferences;  // src: GUESS (medium) lock embedded in self
            ((void (*)(void* lock /* src: GUESS (high) */))BSReadWriteLock_LockForWrite)(lock);
            lockedResult = BSTHashMap_Remove_9dfa0(&self->queuedReferences, key);  // src: GUESS (low)
            if (lock)
                ((void (*)(void* lock /* src: GUESS (high) */))BSReadWriteLock_UnlockForWrite)(lock);
        }
    } catch (...) {
        throw;
    }
    return lockedResult;  // src: GUESS (low)
}

// sub_1401971c0  name: ModelLoader::BuildNIFFileList  // src: FO4_PDB (ModelLoader::BuildNIFFileList, string sim 0.78)
// Builds "Data\Meshes\<a2>" path, replaces last backslash with "\*.NIF", calls sub_140eb3600.
char* ModelLoader::BuildNIFFileList(const char* apBaseFilename /* name src: FO4_PDB */) {
    SKD_FN(1401971c0);
    Opaque_1401971c0_ctx* ctx /* src: GUESS (low) */ = (Opaque_1401971c0_ctx*)this;
    char psearchName[260] /* name src: FO4_PDB */;  // name was: path (GUESS medium) full path buffer under Data\Meshes\.
    char tailBuf[20];  // src: GUESS (medium) scratch space whose address is used to size the copy.
    strcpy_s(psearchName, 0x104, "Data\\Meshes\\");
    strcat_s(psearchName, 0x104, apBaseFilename);
    char* lastBackslash = (char*)crt_strrchr_a97fe(psearchName, 0x5c);  // src: GUESS (high) search for '\\' (0x5c)
    if (lastBackslash) {
        // Replace the last backslash's tail with the NIF search pattern.
        strcpy_s(lastBackslash, tailBuf - lastBackslash, "\\*.NIF");
        return (char*)FileFinder_BuildFileList_b3600(psearchName, apBaseFilename, 1, 0);
    }
    return lastBackslash;  // src: GUESS (low)
}

// sub_140197260  name: ModelLoader::CopyFilenameList  // src: FO4_PDB (ModelLoader::CopyFilenameList, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.717), agrees with candidate rank 1)
// sub_140197260 -- duplicate a singly-linked list of C-strings (param_2) into list param_3
// (allocating the head node if null), under TLS alloc-tag 0x59: for each source string, copy it
// into a fresh MemoryManager buffer and prepend it to param_3 (pushing the old head into a new
// link node). Returns the destination list head.
long long* ModelLoader::CopyFilenameList(void* srcList__p, void* dstList__p, void* param_4__p) {
    SKD_FN(140197260);
    Opaque_140197260_param_1* param_1 /* src: GUESS (low) */ = (Opaque_140197260_param_1*)this;
    Struct_140197260_srcList* srcList /* src: GUESS (medium) */ = (Struct_140197260_srcList*)srcList__p;
    Struct_140197260_dstList* dstList /* src: GUESS (medium) */ = (Struct_140197260_dstList*)dstList__p;
    Opaque_140197260_param_4* param_4 /* src: GUESS (low) */ = (Opaque_140197260_param_4*)param_4__p;
    TagScope ts(0x59);  // src: GUESS (medium)

    if (dstList == 0) {
        dstList = (Struct_140197260_dstList*)MMAlloc(0x10);
        if (dstList != 0) {
            dstList->fileName = 0;  // src: GUESS (medium)
            dstList->next = 0;
        }
    }

    for (; srcList != 0; srcList = (Struct_140197260_srcList*)srcList->next) {
        char* src = (char*)srcList->fileName;  // src: GUESS (medium)
        s64 i = -1, n;  // src: GUESS (low)
        do {
            n = i;
            i = n + 1;
        } while (src[n + 1] != '\0');
        char* dst = (char*)MMAlloc(n + 2);  // src: GUESS (medium)
        strcpy_s(dst, n + 2, src);
        if (dst != 0) {
            if (dstList->fileName != 0) {
                Struct_140197260_dstList* node = (Struct_140197260_dstList*)MMAlloc(0x10);  // src: GUESS (medium)
                Struct_140197260_dstList* nn = 0;  // src: GUESS (medium)
                if (node != 0) {
                    node->fileName = dstList->fileName;
                    node->next = 0;
                    nn = node;
                }
                nn->next = dstList->next;
                dstList->next = (long long)nn;
            }
            dstList->fileName = (long long)dst;
        }
    }

    return (long long*)dstList;  // src: GUESS (low)
}

// sub_140197410  name: ModelLoader::IsFileQueuedForCell  // src: FO4_PDB (order: between 140197260 and 140198280; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 54, here 35)
// sub_140197410 -- if (b && sub_1402c97a0(b) > 0) return true; return false.
bool ModelLoader::IsFileQueuedForCell(TESObjectCELL* obj /* src: GUESS (medium) */) {
    SKD_FN(140197410);
    Opaque_140197410_unused* unused /* src: GUESS (low) */ = (Opaque_140197410_unused*)this;
    (void)unused;
    if (obj != nullptr) {
        if ((int)obj->TESObjectCELL::GetLightingTemplateFlags() > 0) {
            return true;
        }
    }
    return false;
}

// sub_140197440  name: ModelLoader::CancelAllFiles  // src: FO4_PDB (order: between 140197260 and 140198280; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 921, here 1063)
// Nothing that is being loaded from the disk is wanted any more: stops the threads that load, takes back every task, and lets the threads go on.
// locals: src: GUESS (confidence: high) (named from their use)
void ModelLoader::CancelAllFiles() {
    SKD_FN(140197440);
    ModelLoader_140197440* loader = (ModelLoader_140197440*)this;
    using namespace model_loader;
    IOManager_Pause((*(IOManager_140197440**)&pIOManager));
    ThreadFlags* const flags = FlagsOfThisThread();
    {
        const SpinLockGuard lock(loader->referencesLock);
        flags->removesReferencesFromMap = false;  // the map must not change under the loop
        Task* const end = EndOf(loader->references);
        for (Task* it = FirstOf(loader->references); it != EndOf(loader->references); it = NextOf(it, end)) {
            unsigned int handle = it->key;
            const FormPtr reference(handle);
            if (!reference.p) handle = 0;
            ((void (*)(long long param_1, long long param_2, void* param_3, long long* param_4))ModelLoader_CancelReferenceHelper)((long long)loader, (long long)reference.p, &handle, nullptr);
        }
        flags->removesReferencesFromMap = true;
        Clear(loader->references);
        Clear(loader->delayedReferences);
    }
    {
        const SpinLockGuard lock(loader->helmetsLock);
        flags->removesHelmetsFromMap = false;
        TaskPointer held;
        // Retail forgets to go on to the next one: with a helmet in the map this never ends.
        for (Task* it = FirstOf(loader->helmets); it != EndOf(loader->helmets);) {
            held.Set(it->value);
            BSTaskManager_CancelTask((*(IOManager_140197440**)&pIOManager), (IOTask*)held.p, 0, 0);
        }
        flags->removesHelmetsFromMap = true;
    }
    ((BSTaskManager*)(*(IOManager_140197440**)&pIOManager))->CancelAllTasks();
    IOManager_Resume((*(IOManager_140197440**)&pIOManager));
}

// sub_140197a30  name: ModelLoader::LoadAddonNodes  // src: LE_MAP (?LoadAddonNodes@ModelLoader@@QAEXPAVTESObjectREFR@@PAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void ModelLoader::LoadAddonNodes(void* flagsObj__p, NiObjectNET* refObj /* src: GUESS (low) */) {
    SKD_FN(140197a30);
    Struct_1401952c0* ctx /* src: GUESS (low) */ = (Struct_1401952c0*)this;
    Struct_140197a30_flagsObj* flagsObj /* src: GUESS (low) */ = (Struct_140197a30_flagsObj*)flagsObj__p;
    if (refObj) {
        NiIntegerExtraData* record = (NiIntegerExtraData*)refObj->GetExtraData((long long*)BSXFlags_TagS);  // src: GUESS (medium) integer extra data (the BSX flags record: value at +0x18)
        if (record) {
            if (flagsObj && (((unsigned char)((unsigned)record->value >> 4)) & 1) != 0 &&
                (((unsigned char)(flagsObj->formFlags >> 7)) & 1) == 0)
                ModelLoader_LoadAddons(ctx, refObj);
        }
    }
}

// sub_140197aa0  name: ModelLoader::LoadAddons  // src: LE_MAP (?LoadAddons@ModelLoader@@QAEXPAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140197aa0 -- walk a NiNode subtree (param_2) looking for the DAT_143327880 extra-data
// marker; on a match in a loaded, unculled cell, resolve its queued handle (vfunc[0x20] +
// sub_140fc8fe0) and release it through the BSHandleRefObject deferred-delete protocol; then
// recurse into every child (param_2[0x23][i], vfunc[0x18]).
void ModelLoader::LoadAddons(void* node__p) {
    SKD_FN(140197aa0);
    Struct_1401952c0* ctx /* src: GUESS (low) */ = (Struct_1401952c0*)this;
    Struct_140197aa0_node* node /* src: GUESS (medium) */ = (Struct_140197aa0_node*)node__p;
    if (node == 0)
        return;

    // walk the node's extra-data list looking for the marker
    long long* extra = (long long*)((NiObject*)node)->GetRTTI();  // src: GUESS (medium)
    for (; extra != 0; extra = (long long*)((Struct_140197aa0_extra*)extra)->baseType) {
        if (extra == (long long*)BSValueNode_ms_RTTI) {
            BGSAddonNode* cell = TESDataHandler_GetAddonNode((TESDataHandler*)g_pTESDataHandler, node->addonIndex);  // src: GUESS (medium)
            if (cell != nullptr && (cell->data.flags & 1) == 0) {
                s64 resolved = 0;  // src: GUESS (medium)
                unsigned queryArgs[3] = {0, 3, 0x1010001};  // src: GUESS (low)
                long long queueObj = (long long)static_cast<TESModel*>(cell);  // the node is a model as well
                long long queueRef = (long long)((TESModel*)queueObj)->GetModel();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                BSModelDB_Demand_c8fe0((const char*)queueRef, &resolved, queryArgs);
                Struct_140152970* handleMgr = (Struct_140152970*)BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (low)
                if (resolved != 0)
                    releaseHandle((BSResourceEntry*)resolved, (Struct_140197aa0_releaseHandle_g*)(long long)handleMgr);
            }
            break;
        }
    }

    // recurse into children
    if (node->childCount != 0) {
        u64 childIdx = 0;  // src: GUESS (medium)
        do {
            long long* child = ((long long**)node->children)[childIdx];  // src: GUESS (medium)
            if (child != 0) {
                long long childNode = (long long)((NiObject*)child)->AsNode();  // src: GUESS (medium)
                if (childNode != 0)
                    ModelLoader_LoadAddons(ctx, (Struct_140197aa0_node*)childNode);
            }
            ++childIdx;
        } while ((unsigned)childIdx < (unsigned short)node->childCount);
    }
}

// sub_140197c80  name: ModelLoader::DebugMessage  // src: FO4_PDB (?DebugMessage@ModelLoader@@AEAAXPEBDZZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 7.3 above the next one)
// sub_140197c80: formats a varargs message into a 0x104 stack buffer and ensures a trailing newline.
void ModelLoader::DebugMessage(const char* fmt /* src: GUESS (high) (printf-style format string) */, ...) {
    SKD_FN(140197c80);
    void* context /* src: GUESS (low) (unused first argument) */ = (void*)this;
    (void)context;
    char buffer[0x110];  // src: GUESS (high) (passed as the 0x104-byte output buffer)
    char* ap = (char*)&fmt + 8;  // src: GUESS (medium) (varargs cursor just past fmt)
    u64* opts = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (options word from the returned global block)
    __stdio_common_vsprintf_s(*opts, buffer, 0x104, fmt, nullptr, ap);
    u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium) (strlen-style counter starting at -1)
    do {
        ++len;
    } while (buffer[len] != 0);
    // Append the newline only when the formatted text does not already end with one.
    if (buffer[len - 1] != '\n') {
        ((int (*)(char* dst, size_t dstSize, const char* src))strcat_s)(buffer, 0x104, Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t);
    }
}

// sub_140197d10  name: ModelLoader::CancelReferenceHelper  // src: FO4_PDB (order: between 140197260 and 140198280; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 326, here 384)
// sub_140197d10 -- route a resolved queued object (param_4, or looked up from param_3) through
// the manager: under the +0x98 spin-lock insert it into the active map (sub_14019cc20 /
// sub_14019dfa0) and submit it to the render graph (sub_140fc2e10, marking the ref +0x9a=3);
// then under the +0xa0 re-entrant lock process any pending-remove entry. Balances all refcounts.
void ModelLoader::CancelReferenceHelper(TESObjectREFR* ref /* src: GUESS (medium) */, void* key__p, QueuedReference* item /* src: GUESS (medium) */) {
    SKD_FN(140197d10);
    ModelLoader* manager /* src: GUESS (medium) */ = (ModelLoader*)this;
    Opaque_140197d10_key* key /* src: GUESS (low) */ = (Opaque_140197d10_key*)key__p;
    // Hold a reference on the incoming item while it is processed.
    if (item != 0)
        _InterlockedExchangeAdd((long*)&item->refCount, 1);

    bool submitted = false;  // src: GUESS (medium)
    s64 activeLock = (s64)((unsigned char*)&manager->lockReferences);  // src: GUESS (medium)
    QueuedReference* resolved = item;  // src: GUESS (medium)
    ((void (*)(void*))BSReadWriteLock_LockForWrite)((void*)activeLock);
    if (item != 0 ||
        (BSTHashMap_Lookup_9cc20(((unsigned char*)&manager->queuedReferences), key, &resolved), item = resolved, resolved != 0)) {
        ((bool (*)(void*, void*))BSTHashMap_Remove_9dfa0)(((unsigned char*)&manager->unk38), key);
        submitted = true;
    }
    if (activeLock != 0)
        ((void (*)(void*))BSReadWriteLock_UnlockForWrite)((void*)activeLock);

    if (submitted) {
        ((void (*)(long long, long long*, int))BSTaskManager_CancelTask)((*(long long*)&pIOManager), (long long*)item, 0);
        if (ref != nullptr)
            ref->modelState = 3;
    }

    s64 pendingLock = (s64)((unsigned char*)&manager->unkA0);  // src: GUESS (medium)
    BSReadWriteLock_LockForRead((void*)pendingLock);
    NiRefObject* looked = 0;  // src: GUESS (medium)
    char found = BSTHashMap_Lookup_9cb50(((unsigned char*)&manager->unk68), key, &looked);  // src: GUESS (medium)
    NiRefObject* lookedRef = looked;  // src: GUESS (medium)
    if (found != 0)
        ((void (*)(long long, long long*, int))BSTaskManager_CancelTask)((*(long long*)&pIOManager), (long long*)looked, 0);
    if (lookedRef != 0) {
        long prevCount = _InterlockedExchangeAdd((long*)&lookedRef->_refCount, -1);  // src: GUESS (medium)
        if ((int)prevCount == 1)
            (*(const NiRefObject_vtbl**)looked)->__vecDelDtor(looked, 1);
    }
    if (pendingLock != 0)
        BSReadWriteLock_UnlockForRead((void*)pendingLock);

    if (item != 0) {
        long prevCount = _InterlockedExchangeAdd((long*)&item->refCount, -1);  // src: GUESS (low)
        if ((int)prevCount == 1)
            (*(const QueuedReference_vtbl**)resolved)->__vecDelDtor(resolved, 1);
    }
}

// sub_140195980  name: ModelLoader::GetOrCreateCollection  // src: GUESS (confidence: medium) (hash-map lookup by model key under manager lock; on miss allocates 0x5b8 collection, inserts it, ref)
// sub_140195980 -- look up (or create) the QueuedHelmet collection for a ref's model key under
// the manager's hash-map lock: on a miss, allocate a 0x5b8 BSQueuedResourceCollection (TLS tag
// 0x68), construct its 42-entry DB arrays (EH ctor iterators), register it in the map
// (sub_140199bc0), then ref-assign the found/created collection into *param_3.
void ModelLoader::GetOrCreateCollection(s64* srcRef /* src: GUESS (low) */, QueuedFile** outColl /* src: GUESS (medium) */, unsigned ctorFlags /* src: GUESS (low) */, QueuedCharacter* ctorArg /* src: GUESS (low) */) {
    SKD_FN(140195980);
    Struct_140195980* mgr /* src: GUESS (medium) */ = (Struct_140195980*)this;
    QueuedFile* coll = 0;  // src: GUESS (medium) (built by the QueuedFile ctor sub_140fc8380; refcount +8, vtable dtor)
    QueuedFile* collHold = 0;  // src: GUESS (low)
    int modelKey[2];  // src: GUESS (medium)
    modelKey[0] = ((Struct_140195980_src*)*srcRef)->refHandle;
    TESObjectREFR* handle = 0;  // src: GUESS (low) (handle lookup result; BSHandleRefObject base at +0x20)
    ((void (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer)(modelKey, &handle);
    BSSpinLock* lockObj = (BSSpinLock*)mgr->unkA0;  // src: GUESS (medium)
    BSReadWriteLock_LockForWrite((long long)lockObj);
    unsigned* slotVal = 0;  // src: GUESS (low)

    if (handle != 0) {
        bool hit = false;  // src: GUESS (medium)
        unsigned hashKey[2];  // src: GUESS (low)
        BSCRC32_CRC_4Bytes(hashKey, modelKey[0]);
        if (mgr->collectionEntries != nullptr) {
            Struct_140195980_entry* entry = (Struct_140195980_entry*)((long long)mgr->collectionEntries +  // src: GUESS (low)
                                                                      (unsigned long long)(((int)mgr->unk74 - 1U) & hashKey[0]) * 0x18);  // src: GUESS (medium)
            bool atEnd = (entry->next == 0);  // src: GUESS (medium)
            while (!atEnd) {
                if (entry->key == modelKey[0]) {
                    QueuedFile* hitColl = (QueuedFile*)entry->hitColl;  // src: GUESS (medium)
                    if (hitColl != 0) {
                        _InterlockedExchangeAdd((long*)&hitColl->refCount, 1);
                        coll = hitColl;
                        collHold = hitColl;
                    }
                    hit = true;
                    break;
                }
                entry = (Struct_140195980_entry*)entry->next;
                atEnd = (&entry->key == (int*)mgr->collectionSentinel);
            }
        }

        if (!hit) {
            unsigned* tlsTag = &tls_memContext;  // src: GUESS (medium)
            unsigned savedTag = *tlsTag;  // src: GUESS (medium)
            *tlsTag = 0x68;
            Struct_140195980_newColl* newColl = (Struct_140195980_newColl*)MMAlloc(0x5b8);  // src: GUESS (medium)
            if (newColl != 0) {
                BSQueuedResourceCollectionBase_ctor_c8380(newColl, ctorFlags, (QueuedFile*)ctorArg);
                newColl->vtbl = (long long)vtbl_1417ef048;
                newColl->unk38 = (long long)vtbl_1417ef0e8;
                slotVal = &newColl->arrayCapacity;
                *slotVal = 0x80000000;
                BSTArrayBase_ctor((long long*)newColl + 0x60);
                newColl->vtbl = (long long)vtbl_1417ef108;
                newColl->unk38 = (long long)vtbl_1417ef1a8;
                newColl->source = *srcRef;
                int* srcCtl = (int*)(*srcRef);  // src: GUESS (low)
                if (srcCtl != 0) {
                    _InterlockedExchangeAdd((long*)srcCtl, 1);
                    coll = collHold;
                }
                EHVectorConstructorIterator((long long*)newColl + 0x62, 8, 0x2a, (void*)sub_14019a080, (void*)ReleaseRefObject_9ae90);
                EHVectorConstructorIterator((long long*)newColl + 0x8c, 8, 0x2a, (void*)NiPointer_ctor_7b050, (void*)ReleaseRefCountedPtr_473f0);
                newColl->refHandle = 0;
                if (*srcRef != 0)
                    newColl->refHandle = ((Struct_140195980_src*)newColl->source)->refHandle;
            }
            if (newColl != 0) {
                _InterlockedExchangeAdd((long*)((long long*)newColl + 1), 1);
                coll = (QueuedFile*)newColl;
                collHold = (QueuedFile*)newColl;
            }
            char inserted = BSScatterTable_Insert_99bc0((long long)mgr + 0x70, modelKey, &collHold, &slotVal);  // src: GUESS (medium)
            if (inserted != 0)
                QueuedFile_QueueMe(coll);
            *tlsTag = savedTag;
        }
    }

    QueuedFile* oldColl = *outColl;  // src: GUESS (medium)
    if (oldColl != coll) {
        if (coll != 0) {
            _InterlockedExchangeAdd((long*)&coll->refCount, 1);
            coll = collHold;
        }
        *outColl = coll;
        if (oldColl != 0) {
            long prevRc = _InterlockedExchangeAdd((long*)&oldColl->refCount, -1);  // src: GUESS (low)
            coll = collHold;
            if ((int)prevRc == 1) {
                (*(QueuedFile_vtbl**)oldColl)->__vecDelDtor(oldColl, 1);
                coll = collHold;
            }
        }
    }

    if (lockObj != 0)
        BSReadWriteLock_UnlockForWrite((long long)lockObj);

    if (handle != 0) {
        long prevRc = _InterlockedExchangeAdd((long*)&handle->_refCount, -1);  // src: GUESS (low)
        coll = collHold;
        if (((prevRc - 1) & 0x3ff) == 0) {
            BSHandleRefObject* base = &static_cast<BSHandleRefObject&>(*handle);  // src: GUESS (low) (reference cast: no null check)
            (*(BSHandleRefObject_vtbl**)base)->DeleteThis(base);
            coll = collHold;
        }
    }

    if (coll != 0) {
        long prevRc = _InterlockedExchangeAdd((long*)&coll->refCount, -1);  // src: GUESS (low)
        if ((int)prevRc == 1)
            (*(QueuedFile_vtbl**)collHold)->__vecDelDtor(collHold, 1);
    }
}

// sub_140196be0  name: ModelLoader::ResetThreadState  // src: GUESS (confidence: low) (sets a flag on the lock state, conditionally releases the owner semaphore, then zeroes global slots)
// Clears thread-state flag, optionally releases the owner semaphore, and zeroes global slots.
IOManager* ModelLoader::ResetThreadState() {
    SKD_FN(140196be0);
    Struct_1401952c0* self /* src: GUESS (high) */ = (Struct_1401952c0*)this;
    ((Struct_140196be0_unkB0*)self->backgroundThread)->exit = 1;
    BackgroundProcessThread* lockState = (BackgroundProcessThread*)self->backgroundThread;  // src: GUESS (medium)
    DWORD ownerThreadId = lockState->threadID;  // src: GUESS (medium)
    // Only release the semaphore when called from a different thread than the owner.
    if (ownerThreadId != GetCurrentThreadId()) {
        SignalWorkerThread_At50(lockState);
        ReleaseSemaphore(lockState->semaphoreHandle, 1, nullptr);
    }
    ((void (*)(void* lockState /* src: GUESS (low) */))BSThread_Close)(self->backgroundThread);
    IOManager* global = pIOManager;  // src: GUESS (medium)
    if (global) {
        global->taskProcessedCallback = nullptr;
        pIOManager->updateSecondaryQueueCallback = nullptr;
        pIOManager->loadQueuedPriorityCallback = nullptr;
        ((Struct_140196be0_DAT_14331f570*)pIOManager)->unk110 = nullptr;
        pIOManager->getExternalCountCallback = nullptr;
        pIOManager->pauseCallback = nullptr;
        global = pIOManager;
        pIOManager->resumeCallback = nullptr;
    }
    return global;  // src: GUESS (low)
}

// sub_140196ff0  name: ModelLoader::GetPendingCount  // src: GUESS (confidence: low) (read-locks this+0x98, returns difference of two counters at +0x44/+0x48, then unlocks)
// Calls sub_140ce3250(this+0x98), returns this->[0x44]-this->[0x48], then calls sub_140ce3510(this+0x98) if non-null.
unsigned ModelLoader::GetPendingCount() {
    SKD_FN(140196ff0);
    Struct_140196ff0_self* self /* src: GUESS (high) */ = (Struct_140196ff0_self*)this;
    try {
        char* lockPtr = (char*)&self->lockReferences;  // src: GUESS (medium) lock at +0x98, passed to lock/unlock
        BSReadWriteLock_LockForRead(lockPtr);
        unsigned delta = self->queuedCount - self->processedCount;  // src: GUESS (medium) difference of two counters
        if (lockPtr)
            BSReadWriteLock_UnlockForRead(lockPtr);
        return delta;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140197050  name: ModelLoader::GetAvailableCount  // src: GUESS (confidence: low) (takes read lock at this+0xA0, returns this[0x74]-this[0x78], unlocks; owner class unknown)
// sub_140197050: lock this+0xA0, return this[0x74]-this[0x78], unlock this+0xA0.
unsigned ModelLoader::GetAvailableCount() {
    SKD_FN(140197050);
    Struct_140197050_self* self /* src: GUESS (high) */ = (Struct_140197050_self*)this;
    BSReadWriteLock_LockForRead(&self->lock);
    UnlockGuard guard;  // releases the read lock on every return path (src: GUESS (low))
    guard.p = &self->lock;
    unsigned diff = self->totalCount - self->usedCount;  // src: GUESS (medium)
    return diff;  // src: GUESS (low)
}
