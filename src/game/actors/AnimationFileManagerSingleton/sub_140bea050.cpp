// name: BSAnimationSetRequest::DemandSet  // src: LE_MAP (matched by reading the code, confidence: high: requests the remaining ids and waits until all entries finish loading; LE map order after RequestSet)
// sub_140bea050 -- flush/wait a batch of refcounted tasks. On the owning thread: pop the pending
// items (12-byte entries at +8) into the result array at +0x20 (8-byte slots), releasing any left-over
// object by CAS on its state word; returns whether results exist. Otherwise: for each result entry
// spin/yield until its state (bits 28..30) reaches 0/3/4/5, escalating from a thread-local poll
// callback to Sleep(0)/Sleep(1) to a blocking wait.
#include "types/Struct_140bc6940.h"
#include "stored_function.h"
extern "C" char vtbl_1417e16e8[];
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bea050_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bea050_manager {
    unsigned char _pad_0[0xD0];
    unsigned char jobQueue[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bea050_manager) == 0xD8, "Struct_140bea050_manager layout");
}

namespace {
// Struct_140bea050_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bea050_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_140bea050_unk08_el) == 0xC, "Struct_140bea050_unk08_el layout");
}

namespace {
// Struct_140bea050_taskManager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bea050_taskManager {
    unsigned char _pad_0[0x1F8];
    unsigned char entryQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int priority;                         // 228  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bea050_taskManager) == 0x22C, "Struct_140bea050_taskManager layout");
}

namespace {
// Struct_140bea050_entry_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140bea050_entry::unk00; class not known)
struct Struct_140bea050_entry_unk00 {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_140bea050_entry_unk00) == 0x10, "Struct_140bea050_entry_unk00 layout");
}

namespace {
// Struct_140bea050_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bea050_entry {
    Struct_140bea050_entry_unk00* handle;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bea050_entry) == 0x8, "Struct_140bea050_entry layout");
}

namespace {
// Struct_140bea050_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of AnimationFileManagerSingleton at the same offsets
struct Struct_140bea050_self {
    unsigned char _pad_0[0x8];
    Struct_140bea050_unk08_el* __vftable_BSTSingletonSDM_;  // 08  src: GUESS (low) (field of AnimationFileManagerSingleton)
    unsigned char _pad_10[0x8];
    unsigned int pendingCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    Struct_140bea050_entry* currentAnimation;      // 20
    unsigned int loadedCapacity;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned int loadedCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x2D];
    char useUpdateName;  // 61  src: GUESS (low)
    unsigned char _pad_62[0x6];
};
static_assert(sizeof(Struct_140bea050_self) == 0x68, "Struct_140bea050_self layout");
}
extern "C" bool BSResource_IEntryDB_QIsPrimaryLoadingThread(void);  // 140ecdb80
extern "C" int sub_140bc5420(void*, void*, int, void*);
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);  // 140ce0a20
extern "C" void BSResource_EntryQueue_Push_c8620(void*, void*, int);  // 140bc8620
extern "C" bool AnimationFileManagerSingleton_ProcessPendingLoadRequests(void*, int);  // 140be9e90
extern "C" void BSQueuedResourceCollection_FinishJob(void*, void*);  // 140546ee0
extern "C" void BSQueuedResourceCollection_ProcessDeferredJobs(void*, int);  // 140ecd910
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" unsigned _tls_index;
extern "C" char* DAT_1432045f0;
extern "C" char DAT_14331b50c;
extern "C" char DAT_14326fbb8[];
extern "C" char DAT_1420c5ce0[];
namespace {
struct IAllocatorFunctor {
    virtual ~IAllocatorFunctor() {}
    virtual void* A(unsigned) = 0;
    virtual void F(void*) = 0;
};
struct HeapAllocFunctor {  // retail BSTArrayAllocatorFunctor pair: {vtable, array} (was an invented polymorphic class whose compiler vtable made the grow helper's allocate call a no-op)
    void* vt;
    void* arr;
    __forceinline HeapAllocFunctor(const void* a) : vt(vtbl_1417e16e8), arr((void*)a) {}
};
}
extern "C" bool sub_140bea050(Struct_140bea050_self* self /* src: GUESS (medium) */) {
    if (!BSResource_IEntryDB_QIsPrimaryLoadingThread()) {
        bool result = AnimationFileManagerSingleton_ProcessPendingLoadRequests(self, 0);  // src: GUESS (low)
        bool flushed = result;  // src: GUESS (low)
        unsigned entryIndex = 0;  // src: GUESS (medium)
        if (self->loadedCount) {
            char** tlsSlot = &((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
            for (;;) {
                Struct_140bea050_entry* entry = &self->currentAnimation[entryIndex];  // src: GUESS (medium)
                Struct_140bea050_manager* manager = (Struct_140bea050_manager*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium)
                if (entry->handle) {
                    int stateBits = entry->handle->unk0C & 0x70000000;  // src: GUESS (medium)
                    unsigned pollCount = 0;  // src: GUESS (medium)
                    int yieldBudget = 8;  // src: GUESS (low)
                    while (stateBits && stateBits != 0x30000000 && stateBits != 0x40000000 && stateBits != 0x50000000) {
                        if (yieldBudget) {
                            if (BSResource_IEntryDB_bPrimaryLoadingThreadActive) {
                                if ((*(FunctionPointer<bool()>*)(*tlsSlot + 0x888))()) goto reload;
                                if (pollCount >= 0x2710) {
                                    Sleep(1);
                                } else {
                                    ++pollCount;
                                    Sleep(0);
                                }
                            } else {
                                BSQueuedResourceCollection_ProcessDeferredJobs(manager, 0);
                                --yieldBudget;
                            }
                        reload:
                            stateBits = entry->handle->unk0C & 0x70000000;
                        } else {
                            BSQueuedResourceCollection_FinishJob(&manager->jobQueue, entry->handle);
                            stateBits = entry->handle->unk0C & 0x70000000;
                        }
                    }
                    self = self;
                }
                entryIndex = entryIndex + 1;
                if (entryIndex >= self->loadedCount) return flushed;
            }
        }
        return result;
    } else {
        Struct_140bc6940* pending = 0;  // src: GUESS (medium)
        char* item = 0;  // src: GUESS (medium)
        if (self->pendingCount) {
            do {
                void* logName = g_AnimationFileManagerSingleton_ProcessPendingLoadRequests_data;  // src: GUESS (low)
                if (self->useUpdateName) logName = g_AnimationFileManager_UpdateKeyedRecord_data;
                int rc = sub_140bc5420((self->__vftable_BSTSingletonSDM_)[self->pendingCount - 1].unk00, &item, 0, logName);
                unsigned idx = 0xFFFFFFFFu;
                if (!rc) {
                    HeapAllocFunctor allocator((char*)&self->currentAnimation);  // src: GUESS (medium)
                    idx = BSTArrayBase_AddUninitialized(&self->loadedCount, &allocator, self->loadedCapacity, 8);
                }
                if (rc || idx == 0xFFFFFFFFu) {
                    pending = (Struct_140bc6940*)item;
                } else {
                    ((char**)self->currentAnimation)[idx] = item;
                    pending = 0;
                    item = 0;
                }
            } while ((self->pendingCount)-- != 1);
        }
        bool hasResults = self->loadedCount != 0;  // src: GUESS (medium)
        if (pending) {
            Struct_140bea050_taskManager* taskManager = (Struct_140bea050_taskManager*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium)
            int state = pending->unk0C;  // src: GUESS (medium)
            do {
                for (;;) {
                    int prevState = state;  // src: GUESS (low)
                    if (state == 0x30000001) break;
                    state = _InterlockedCompareExchange((volatile long*)&pending->unk0C, state - 1, state);
                    if (state == prevState) return hasResults;
                }
                state = _InterlockedCompareExchange((volatile long*)&pending->unk0C, 0x40000000, 0x30000001);
            } while (state != 0x30000001);
            BSResource_EntryQueue_Push_c8620(&taskManager->entryQueue, pending, taskManager->priority + 1);
        }
        return hasResults;  // src: GUESS (low)
    }
}
