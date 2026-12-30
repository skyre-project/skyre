// QueuedPromoteLargeReferencesTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedPromoteLargeReferencesTask.h
#include "types/NiRefObject.h"
#include "types/SynchronizedQueue.h"
#include "types/SynchronizedPriorityQueue.h"
#include "types/QueuedPromoteLargeReferencesTask.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include "types/QueuedPromoteReferencesTask.h"
#include "types/IOManager.h"
#include <windows.h>
#include "types/ExtraLargeRefOwnerCells.h"
#include "types/TESWorldSpace.h"
#include "types/TES.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
#include "types/BGSLargeRefData.h"

namespace {
// Struct_140293f50_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140293f50_unk08_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140293f50_unk08_el) == 0x8, "Struct_140293f50_unk08_el layout");
}

namespace {
// Struct_140293f50_guardObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140293f50_guardObj {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140293f50_guardObj) == 0x8, "Struct_140293f50_guardObj layout");
}

namespace {
// Struct_140293f50_tlsSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140293f50_tlsSlot {
    unsigned int capacity;                 // 00  src: GUESS (medium)
    unsigned int tlsIndex;                 // 04  src: GUESS (medium)
    Struct_140293f50_unk08_el* slots;   // 08  src: GUESS (medium)
    long slotCount;                         // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140293f50_tlsSlot) == 0x18, "Struct_140293f50_tlsSlot layout");
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char vtbl_1417eeea8[];
extern "C" char vtbl_1417fe698[];
extern "C" char vtbl_14181c080[];
extern "C" volatile long DAT_14331f568;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" IOManager* DAT_14331f570;
extern "C" void QueuedPromoteReferencesTask_Finish(char* obj /* src: GUESS (medium) */);  // 140204320
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void sub_14019d530(void* obj, void** pref);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned int TESObjectCELL_GetDataX(char* a);  // 1402bc620
extern "C" unsigned int TESObjectCELL_GetDataY(char* a);  // 1402bc640
extern "C" void ExtraDataList_AddLargeRefOwnerCell(char* list, TESObjectCELL* cell, int value);  // 1401631a0
extern "C" long long* BaseExtraList_GetExtraByType(long long self, unsigned long long typeId);  // 14017e840
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned int ExtraLargeRefOwnerCells_GetGridKey(ExtraLargeRefOwnerCells* self);  // 140294130
extern "C" bool BSTHashMap_Erase_951b0(char* self, int* key);  // 1402951b0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_InsertOrAssign_93460(char* table, unsigned int* key, uint64_t* val, void* out);  // 140293460
extern "C" char* TESObjectCELL_GetWorldSpace(TESObjectCELL* self);  // 140294230
extern "C" float DAT_141b5bffc;
extern "C" unsigned int DAT_142079eb0;
extern "C" unsigned int DAT_14207b628;
extern "C" float DAT_1420d666c;
extern "C" TES* DAT_1432303b8;
extern "C" unsigned int DAT_143275610;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct LockGuard {
    volatile unsigned long* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~LockGuard() {
        volatile unsigned long* b = lock;
        if (b) {
            _mm_lfence();
            if (b[0] == GetCurrentThreadId()) {
                if (b[1] == 1) {
                    b[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&b[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&b[1]);
                }
            }
        }
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ScatterEntry {
    unsigned int key;
    unsigned int val_lo;
    unsigned int val_hi;
    unsigned int pad;
    ScatterEntry* next;
};

}

// sub_1402939f0  name: QueuedPromoteLargeReferencesTask::QueuedPromoteLargeReferencesTask  // src: FO4_PDB (??0QueuedPromoteLargeReferencesTask@@QEAA@PEAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 7.6)
// sub_1402939f0: QueuedPromoteLargeReferencesTask constructor (BSTask -> QueuedPromoteReferencesTask ->
// ...LargeReferencesTask vtables): two embedded lists at +0x18 and +0x30, source at +0x48, size at +0x50.
QueuedPromoteLargeReferencesTask* QueuedPromoteLargeReferencesTask::Construct(TESObjectCELL* src /* src: GUESS (medium) */, int size /* src: GUESS (medium) */) {
    SKD_FN(1402939f0);
    *(void**)this = vtbl_1417eeea8;
    this->refCount = 0;
    this->taskState = 0;
    *(long long*)&this->priority = 0;
    _InterlockedIncrement(&g_QueuedReference_AttachDistant3D_data);
    // Clear bits 16-23 of the word at +0x10, then set bit 17.
    *(uint64_t*)&this->priority = (*(uint64_t*)&this->priority & 0xFFFFFFFFFF00FFFFULL) + 0x20000ULL;
    // Vtable is swapped twice more as each base constructor finishes.
    *(void**)this = vtbl_1417fe698;
    BSTArrayHeapAllocator_ctor((char*)&this->refDataArray);
    BSTArrayBase_ctor((char*)&this->refDataArray.size);
    BSTArrayHeapAllocator_ctor((char*)&this->promotedRefsArray);
    BSTArrayBase_ctor((char*)&this->promotedRefsArray.size);
    this->owner = src;
    *(void**)this = vtbl_14181c080;
    this->gridKey = size;
    return this;
}

// sub_140293f10  name: QueuedPromoteLargeReferencesTask::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTask; the LE vtable of the class has the same number of slots and this function there; 29 of 29 other sourced functions in this slot have the name)
// sub_140293f10: deleting-dtor style teardown; calls base dtor, conditionally frees 0x58-byte object, returns this.
QueuedPromoteLargeReferencesTask* QueuedPromoteLargeReferencesTask::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140293f10);
    // base-class teardown runs first, unconditionally
    this->Destruct();
    // bit 0 of the flag byte requests freeing the 0x58-byte allocation
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

namespace {
// Struct_140293f50_unk08_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140293f50_unk08_a {
    unsigned char _pad_0[0x8];
    void* interfaces[1];  // 08  src: GUESS (medium)
};
}

// sub_140293f50  name: QueuedPromoteLargeReferencesTask::Finish  // src: LE_MAP (?Finish@QueuedPromoteLargeReferencesTask@@UAEXXZ, matched by vtable slot 0x2 of QueuedPromoteLargeReferencesTask)
// sub_140293f50: acquire per-thread slot from a1's table entry, run guarded call chain, release a1 ref.
long long QueuedPromoteLargeReferencesTask::Finish_140293f50() {
    SKD_FN(140293f50);
    QueuedPromoteReferencesTask_Finish((char*)this);
    IOManager* ioManager = pIOManager;  // src: GUESS (medium)
    QueuedPromoteLargeReferencesTask* selfRef = this;  // src: GUESS (low)
    if (this)
        _InterlockedIncrement((volatile long*)&this->refCount);
    SynchronizedPriorityQueue* entryTable = ioManager->postProcessQueue;  // src: GUESS (medium)
    unsigned int tableIdx = (this->priority) >> 16;  // src: GUESS (medium)
    SynchronizedQueue* slotEntry = (SynchronizedQueue*)((char**)entryTable->queues)[(unsigned char)tableIdx];  // src: GUESS (medium)
    Struct_140293f50_guardObj* guardHolder;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor((void**)&guardHolder, (volatile unsigned long*)&slotEntry->queueLock);
    Struct_140293f50_tlsSlot* tlsSlot = (Struct_140293f50_tlsSlot*)slotEntry->threadLocalSlots;  // src: GUESS (medium)
    void* tlsValue = TlsGetValue(tlsSlot->tlsIndex);  // src: GUESS (medium)
    if (!tlsValue) {
        tlsValue = 0;
        unsigned int slotIdx = _InterlockedExchangeAdd(&tlsSlot->slotCount, 1);  // src: GUESS (medium)
        if (slotIdx < tlsSlot->capacity) {
            tlsValue = slotEntry->AllocateInterface(slotIdx);
            u64 slotPair = 2ULL * slotIdx;  // src: GUESS (low)
            ((Struct_140293f50_unk08_a*)tlsSlot->slots)->interfaces[slotPair] = tlsValue;
            tlsSlot->slots[slotPair].unk00 = GetCurrentThreadId();
            TlsSetValue(tlsSlot->tlsIndex, tlsValue);
        }
    }
    sub_14019d530(tlsValue, (void**)&selfRef);
    Struct_140293f50_guardObj* guardObj = guardHolder;  // src: GUESS (medium)
    if (guardObj) {
        _mm_lfence();
        if ((unsigned long)guardObj->ownerThread == GetCurrentThreadId()) {
            if (guardObj->lockCount == 1) {
                guardObj->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&guardObj->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guardObj->lockCount);
            }
        }
    }
    entryTable->AllocateInterface();
    long long prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&this->refCount, -1);  // src: GUESS (high)
    // last reference dropped: destroy the task
    if ((unsigned int)prevRefCount == 1)
        ((void (*)(void*, int))(*(const QueuedPromoteLargeReferencesTask_vtbl**)this)->__vecDelDtor)(this, 1);
    return prevRefCount;  // src: GUESS (low)
}

// sub_1402940a0  name: QueuedPromoteLargeReferencesTask::GetDescription  // src: LE_MAP (?GetDescription@QueuedPromoteLargeReferencesTask@@UBE_NPADI@Z, matched by vtable slot 0x4 of QueuedPromoteLargeReferencesTask)
// locals: src: GUESS (confidence: medium) (named from their use)
// Formats the QueuedPromoteLargeReferencesTask debug string into dst (cap a3) and returns 1.
char QueuedPromoteLargeReferencesTask::GetDebugString(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */) {
    SKD_FN(1402940a0);
    TESObjectCELL* obj = this->owner;  // src: GUESS (medium) (object held in unk48)
    int flags = obj->formID;  // src: GUESS (low) (printed as %08X)
    const char* description = ((const char* (*)(void*))(*(const TESObjectCELL_vtbl**)obj)->GetFormEditorID)(obj);  // src: GUESS (medium) (string from vtable slot 0x190)
    unsigned int cellDataY = TESObjectCELL_GetDataY((char*)obj);  // src: GUESS (low) (second printed value)
    unsigned int cellDataX = TESObjectCELL_GetDataX((char*)obj);  // src: GUESS (low) (first printed value)
    crt_sprintf_s_18990(dst, cap, "QueuedPromoteLargeReferencesTask for (%i, %i) '%s' (%08X)", cellDataX, cellDataY, description, flags);
    return 1;
}

// sub_1402942a0  name: QueuedPromoteLargeReferencesTask::PostProcess  // src: LE_MAP (?PostProcess@QueuedPromoteLargeReferencesTask@@UAEXXZ, matched by vtable slot 0x6 of QueuedPromoteLargeReferencesTask)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402942a0: processes cell reference list, updates exterior cell water/state scatter table, and removes entry
void QueuedPromoteLargeReferencesTask::PostProcess_1402942a0() {
    SKD_FN(1402942a0);
    TESObjectCELL* cell = this->owner;  // src: GUESS (medium) cell whose flags and world link are read
    TESWorldSpace* world = nullptr;  // src: GUESS (medium) worldspace of the cell, null when flag bit 0 set
    if ((*(unsigned char*)&cell->cellFlags & 1) == 0) {
        world = cell->worldSpace;
    }

    TESWorldSpace* mgr = (TESWorldSpace*)(*(char**)&g_tes->worldSpace);  // src: GUESS (low)
    TESObjectCELL* skyCell = mgr ? mgr->GetSkyCell() : nullptr;  // src: GUESS (high) per known name sub_140311640 = GetSkyCell

    unsigned int count = (unsigned int)((int32_t)this->promotedRefsArray.size);  // src: GUESS (medium) number of queued refs
    for (unsigned int i = 0; i < count; ++i) {
        RefGuard ref;
        BSPointerHandleManagerInterface_GetSmartPointer(&((unsigned*)(*(void**)&this->promotedRefsArray))[i], &ref.p);
        TESObjectREFR* obj = (TESObjectREFR*)(ref.p);
        if (obj) {
            BGSLargeRefData::IsLargeRef(obj);
            ExtraDataList_AddLargeRefOwnerCell((char*)&obj->extraList, cell, this->gridKey);
            if (world && (obj->formFlags & 0x820) != 0 && uLargeRefLODGridSize_General > uGridsToLoad_General) {
                ExtraLargeRefOwnerCells* extra = (ExtraLargeRefOwnerCells*)(BaseExtraList_GetExtraByType((long long)(&obj->extraList), 0xA5));  // src: GUESS (medium) extra data of ref
                if (extra) {
                    LockGuard guard((volatile unsigned long*)&world->largeRefLock);
                    unsigned int k = ExtraLargeRefOwnerCells_GetGridKey(extra);  // src: GUESS (medium) hashed key of extra
                    unsigned int h;  // src: GUESS (low) bucket hash output
                    BSCRC32_CRC_4Bytes(&h, k);
                    ScatterEntry* table = (ScatterEntry*)world->largeRefOwnerCounts.entries;  // src: GUESS (medium) scatter bucket array
                    if (table) {
                        ScatterEntry* entry = &table[h & (world->largeRefOwnerCounts.capacity - 1)];  // src: GUESS (medium) current bucket node
                        if (entry->next != nullptr) {
                            ScatterEntry* sentinel = (ScatterEntry*)world->largeRefOwnerCounts.sentinel;  // src: GUESS (medium) list end marker
                            do {
                                if (entry->key == k) {
                                    u64 val = *(uint64_t*)&entry->val_lo;  // src: GUESS (medium) packed count/value [retyped val -> u64: GUESS (confidence: low), read off the code]
                                    unsigned int hi = val >> 32;  // src: GUESS (medium) high half counter
                                    if (hi != 0xFFFFFFFF) {
                                        unsigned int new_hi = hi - 1;  // src: GUESS (medium) decremented counter
                                        *((unsigned int*)&val + 1) = new_hi;
                                        if (new_hi == 0) {
                                            *(unsigned int*)&val = (unsigned int)(BSFadeNode_fFadeInTime * kFloat_1000) + appTimer;
                                            *((unsigned int*)&val + 1) = 0xFFFFFFFF;
                                        }
                                        unsigned int scatterKey = ExtraLargeRefOwnerCells_GetGridKey(extra);  // src: GUESS (low) re-hashed key
                                        char dummy[8];
                                        BSTScatterTable_InsertOrAssign_93460((char*)SCATTER_BODY(&world->largeRefOwnerCounts), &scatterKey, &val, dummy);
                                    }
                                    break;
                                }
                                entry = entry->next;
                            } while (entry != sentinel);
                        }
                    }
                }
            }
            if ((void*)obj->parentCell != (void*)skyCell) {
                TESWorldSpace* subObj = (TESWorldSpace*)TESObjectCELL_GetWorldSpace(skyCell);  // src: GUESS (low) helper result for sky cell
                subObj->AddToSky((void**)obj);
            }
        }
    }

    if (world) {
        int key = this->gridKey;  // src: GUESS (low) lookup key
        TagScope tag(0x6B);
        BSTHashMap_Erase_951b0((char*)&world->pendingLargeRefPromotions, &key);
    }
}
