// QueuedPromoteQuestTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedPromoteQuestTask.h
#include "types/SynchronizedPriorityQueue.h"
#include "polymorphic_object.h"
#include "types/TESQuest.h"
#include "types/NiRefObject.h"
#include "types/QueuedPromoteReferencesTask.h"
#include "types/QueuedPromoteQuestTask.h"
#include "types/BGSLocation.h"
#include "types/IOManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/QueuedPromoteQuestReferencesTask.h"
#include "global_names.h"  // global names

namespace {
// Struct_QueuedPromoteQuestTask_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_QueuedPromoteQuestTask_unk18_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1403def40_arr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403def40_arr_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_IOManager_unkE0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_IOManager_unkE0 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_1403e0a50_locationReferencesArray: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403e0a50_locationReferencesArray {
    unsigned char _pad_0[0x8];
    char* formIDs;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int formIDCount;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_QueuedPromoteQuestTask_unk18_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_QueuedPromoteQuestTask_unk18_el_2 {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_1403def40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403def40_entry {
    unsigned char _pad_0[0x8];
    unsigned char values[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403def40_entry) == 0x10, "Struct_1403def40_entry layout");
}

namespace {
// Struct_1403def40_newEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403def40_newEntry {
    long long key;                    // 00  src: GUESS (medium)
    unsigned char values[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403def40_newEntry) == 0x10, "Struct_1403def40_newEntry layout");
}

namespace {
// Struct_1403df6e0_slotTable_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403df6e0_slotTable_el {
    unsigned int threadID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1403df6e0_slotTable_el) == 0x8, "Struct_1403df6e0_slotTable_el layout");
}

namespace {
// Struct_1403df6e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403df6e0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403df6e0_unk00) == 0x10, "Struct_1403df6e0_unk00 layout");
}

namespace {
// Struct_1403def40_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403def40_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403def40_arr) == 0x18, "Struct_1403def40_arr layout");
}

namespace {
// Struct_1403def40_valueArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403def40_valueArr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403def40_valueArr) == 0x18, "Struct_1403def40_valueArr layout");
}

namespace {
struct Struct_1403df6e0_tlsSlot;
}
namespace {
// Struct_1403df6e0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403df6e0_entry {
    Struct_1403df6e0_unk00* unk00;  // 00
    unsigned char _pad_8[0x20];
    Struct_1403df6e0_tlsSlot* tlsSlot;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x4];
    unsigned long queueLock;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403df6e0_entry) == 0x38, "Struct_1403df6e0_entry layout");
}

namespace {
// Struct_1403df6e0_guardObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403df6e0_guardObj {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403df6e0_guardObj) == 0x8, "Struct_1403df6e0_guardObj layout");
}

namespace {
// Struct_1403e0a50_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e0a50_dst {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1403e0a50_dst) == 0x10, "Struct_1403e0a50_dst layout");
}

namespace {
// Struct_1403df6e0_tlsSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403df6e0_tlsSlot {
    unsigned int capacity;                    // 00  src: GUESS (medium)
    unsigned int tlsIndex;                    // 04  src: GUESS (medium)
    Struct_1403df6e0_slotTable_el* slotTable;  // 08  src: GUESS (low)
    long slotCount;                            // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403df6e0_tlsSlot) == 0x18, "Struct_1403df6e0_tlsSlot layout");
}
extern "C" void sub_1403de3e0(void* p);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1417e16e8[];
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArray_unsigned_int_ctor_ddb70(char* dst, char* srcArr);  // 1403ddb70
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Functor {
    void* vt;
    void* arr;
};
// BSTArray<T>: {data, cap, count} as laid out at retail (data +0, cap +8, count +0x10)
struct TmpArr {
    void* data;
    unsigned cap;
    unsigned pad_;
    unsigned count;
};
}
extern "C" void QueuedPromoteReferencesTask_Finish(char* a);  // 140204320
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void sub_14019d530(void* obj, void* ref);
extern "C" IOManager* DAT_14331f570;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void sub_1403da3d0(char* self);
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
namespace {
// Struct_1403e0a50_dst_1403e0a50: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e0a50_dst_1403e0a50 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
}
namespace {
// stack BSTArray of 12-byte entries (data +0, capacity +8, size +0x10), plus the allocator functor {vtbl, array}
struct Arr {
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
    __forceinline Arr() {
        BSTArrayHeapAllocator_ctor((char*)this);
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~Arr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((void**)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(this);
    }
};
}
namespace {
struct Functor_1403e0a50 {
    void* vtbl;
    void* arr;
};
}

// sub_1403ded70  name: QueuedPromoteQuestTask::~QueuedPromoteQuestTask  // src: GUESS (confidence: high) (runs member cleanup, calls base dtor, then conditionally frees 0x70 bytes; scalar deleting destructo)
// sub_1403ded70: teardown helper; runs two sub-cleanups, optionally frees (size 0x70), returns this.
QueuedPromoteQuestTask* QueuedPromoteQuestTask::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1403ded70);
    sub_1403de3e0(&this->locationReferencesArray);
    this->Destruct();
    if (flag & 1)
        operator_delete_sized(this, 0x70);
    return this;
}

// sub_1403def40  name: QueuedPromoteQuestTask::AddValueToKeyedArray  // src: GUESS (confidence: low) (scans self+0x58 array for key, appends {key, u32 array} entry if missing, then appends value)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403def40: with alloc tag 0x67, find (or append) the {key, BSTArray<u32>} entry for a3 in the array at
// a1+0x58 (count +0x68), then append a2 to that entry's value array. Retail quirk kept: a failed append (-1) still
// indexes the array with the unsigned index.
unsigned QueuedPromoteQuestTask::AddValueToKeyedArray(int value /* src: GUESS (medium) */, BGSLocation* key /* src: GUESS (medium) */) {
    SKD_FN(1403def40);
    TagScope tg(0x67);
    Struct_1403def40_entry* entry = 0;  // src: GUESS (high)
    unsigned count = this->locationReferencesArray.size;  // src: GUESS (medium)
    unsigned slot = 0;  // src: GUESS (medium)
    if (count) {
        do {
            char* candidate = (char*)&((Struct_QueuedPromoteQuestTask_unk18_el*)(*(void**)&this->locationReferencesArray))[(unsigned long long)slot];  // src: GUESS (medium)
            if (*(long long*)candidate == (long long)key) {
                entry = (Struct_1403def40_entry*)candidate;
                break;
            }
            ++slot;
        } while (slot < this->locationReferencesArray.size);
    }
    if (!entry) {
        TmpArr tmp;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor((char*)&tmp);
        BSTArrayBase_ctor((char*)&tmp.count);
        Struct_1403def40_arr* arr = (Struct_1403def40_arr*)&this->locationReferencesArray;  // src: GUESS (medium)
        Functor f = {vtbl_1417e16e8, (char*)arr};
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->count, &f, arr->capacity, 0x20);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) {
            Struct_1403def40_newEntry* newEntry = (Struct_1403def40_newEntry*)&((Struct_1403def40_arr_el*)(*(char**)arr))[(unsigned long long)idx];  // src: GUESS (medium)
            newEntry->key = (long long)key;
            BSTArray_unsigned_int_ctor_ddb70((char*)&newEntry->values, (char*)&tmp);
        }
        entry = (Struct_1403def40_entry*)&((Struct_1403def40_arr_el*)(*(char**)arr))[(unsigned long long)idx];
        if (tmp.data) {
            BSTArrayHeapAllocator_Deallocate(&tmp.data);
            tmp.count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&tmp.count);
        BSTArrayHeapAllocator_dtor();
    }
    Struct_1403def40_valueArr* valueArr = (Struct_1403def40_valueArr*)&entry->values;  // src: GUESS (medium)
    Functor valueFunctor = {vtbl_1417e16e8, (char*)valueArr};
    unsigned result = BSTArrayBase_AddUninitialized((unsigned*)&valueArr->count, &valueFunctor, valueArr->capacity, 4);  // src: GUESS (medium)
    if (result != 0xFFFFFFFFu)
        *&((int*)(*(char**)valueArr))[result] = value;
    return result;
}

// sub_1403df6e0  name: QueuedPromoteQuestTask::Finish  // src: FO4_PDB (by vtable slot, confidence: high: slot 0x2 of BSTask; 6 of 6 other functions with a known name in this slot have it)
// sub_1403df6e0: per-thread cached lookup on a refcounted handle, with guard release and final-release dispatch.
long long QueuedPromoteQuestTask::Finish_1403df6e0() {
    SKD_FN(1403df6e0);
    QueuedPromoteReferencesTask_Finish((char*)this);
    IOManager* ioMgr = pIOManager;  // src: GUESS (medium) (global manager singleton)
    QueuedPromoteQuestTask* selfRef = this;  // src: GUESS (medium) (address of this passed by pointer)
    if (this)
        _InterlockedIncrement((volatile long*)&this->refCount);
    void** mgr = (void**)ioMgr->postProcessQueue;  // src: GUESS (medium) (manager object with vtable)
    int slotKey = this->priority;  // src: GUESS (medium) (key packed in task header)
    unsigned char bucket = slotKey >> 16;  // src: GUESS (medium) (high bits select bucket)
    Struct_1403df6e0_entry* entry = (Struct_1403df6e0_entry*)((void**)((Struct_IOManager_unkE0*)mgr)->unk08)[bucket];  // src: GUESS (medium) (table entry for bucket)
    Struct_1403df6e0_guardObj* guardState = 0;  // src: GUESS (medium) (output of BSAutoLock)
    BSAutoLock_BSSpinLock_ctor((void**)&guardState, &entry->queueLock);
    Struct_1403df6e0_tlsSlot* tlsSlot = entry->tlsSlot;  // src: GUESS (medium) (per-thread slot descriptor)
    void* threadValue = TlsGetValue(tlsSlot->tlsIndex);  // src: GUESS (high) (TLS slot read)
    if (!threadValue) {
        threadValue = 0;
        unsigned slotIndex = _InterlockedExchangeAdd(&tlsSlot->slotCount, 1);  // src: GUESS (medium) (atomic slot allocation)
        if (slotIndex < tlsSlot->capacity) {
            threadValue = ((void* (*)(void*, unsigned int))(*(const SynchronizedPriorityQueue_vtbl**)entry)->AllocateInterface)(entry, slotIndex);
            size_t slotOffset = (size_t)slotIndex * 2;  // src: GUESS (medium) (pair index into table)
            Struct_1403df6e0_slotTable_el* slotTable = tlsSlot->slotTable;  // src: GUESS (medium) (per-thread cache table)
            ((void**)slotTable)[slotOffset + 1] = threadValue;
            slotTable[slotOffset].threadID = GetCurrentThreadId();
            TlsSetValue(tlsSlot->tlsIndex, threadValue);
        }
    }
    sub_14019d530(threadValue, &selfRef);
    Struct_1403df6e0_guardObj* guardObj = guardState;  // src: GUESS (medium) (guard object to release)
    if (guardObj) {
        _mm_lfence();
        if (guardObj->ownerThread == GetCurrentThreadId()) {
            if ((long)guardObj->lockCount == 1) {
                guardObj->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&guardObj->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guardObj->lockCount);
            }
        }
    }
    ((NiRefObject*)mgr)->DeleteThis();
    unsigned long long refResult = (unsigned)_InterlockedExchangeAdd((volatile long*)&this->refCount, -1);  // src: GUESS (medium) (refcount after release)
    if ((unsigned)refResult == 1)
        return (long long)((PolymorphicObject*)this)->DeletingDtor(1);
    return refResult;
}

// sub_1403df960  name: QueuedPromoteQuestTask::GetDescription  // src: FO4_PDB (QueuedPromoteQuestTask::GetDescription, string sim 0.82)
// sub_1403df960: formats "QueuedPromoteQuestTask for '%s' (%08X)" into buffer and returns true.
char QueuedPromoteQuestTask::GetDescription(char* dest /* src: GUESS (high) */, unsigned int maxCount /* src: GUESS (high) */) {
    SKD_FN(1403df960);
    TESQuest* owner = this->quest;  // src: GUESS (medium) owner object held in unk50
    unsigned int formId = owner->formID;  // src: GUESS (medium) printed as %08X, looks like a form ID
    const char* name = owner->GetFormEditorID();  // src: GUESS (medium) name string from virtual call
    // sub_140118990 is sprintf_s (bounded format into dest)
    crt_sprintf_s_18990(dest, maxCount, "QueuedPromoteQuestTask for '%s' (%08X)", name, formId);
    return 1;
}

// sub_1403e0a50  name: QueuedPromoteQuestTask::Run  // src: EXE (RTTI: stands only in the vtable of this class)
int* QueuedPromoteQuestTask::Run_1403e0a50() {
    SKD_FN(1403e0a50);
    QueuedPromoteQuestReferencesTask* self = (QueuedPromoteQuestReferencesTask*)this;
    unsigned* slot = &core1_tlsAllocTag;  // src: GUESS (medium) (TLS alloc tag slot)
    unsigned saved = *slot;  // src: GUESS (medium) (previous tag, restored at end)
    *slot = 0x67;
    unsigned i = 0;  // src: GUESS (high) (record loop index)
    if (((QueuedPromoteQuestTask*)self)->locationReferencesArray.size) {
        do {
            char* rec = (char*)(*(void**)&((QueuedPromoteQuestTask*)self)->locationReferencesArray);  // src: GUESS (medium) (record array base)
            unsigned long long off = (unsigned long long)i << 5;  // src: GUESS (medium) (record byte offset)
            BGSLocation* form = (BGSLocation*)*(char**)(rec + off);  // src: GUESS (medium) (record form pointer)
            Arr arr;  // src: GUESS (medium) (location entries)
            form->LoadPersistentRefChunk((clib::BSTArray<void>*)&arr);
            unsigned n = arr.size;  // src: GUESS (medium) (entry count)
            unsigned cnt = *(unsigned*)&((Struct_1403e0a50_locationReferencesArray*)((char*)(*(void**)&((QueuedPromoteQuestTask*)self)->locationReferencesArray) + off))->formIDCount;  // src: GUESS (medium) (key count)
            if (cnt) {
                unsigned long long k = 0;  // src: GUESS (medium) (key byte offset)
                unsigned long long left = cnt;  // src: GUESS (medium) (keys remaining)
                do {
                    char* keys = ((Struct_1403e0a50_locationReferencesArray*)((char*)(*(void**)&((QueuedPromoteQuestTask*)self)->locationReferencesArray) + off))->formIDs;  // src: GUESS (medium) (key list)
                    unsigned key = *(unsigned*)(keys + k);  // src: GUESS (medium) (current key)
                    unsigned j = 0;  // src: GUESS (medium) (entry index)
                    if (n) {
                        char* e = arr.data;  // src: GUESS (medium) (entry cursor)
                        bool found = true;  // src: GUESS (medium) (key matched an entry)
                        while (*(unsigned*)e != key) {
                            ++j;
                            e += 12;
                            if (j >= n) {
                                found = false;
                                break;
                            }
                        }
                        if (found) {
                            char* base = arr.data;  // src: GUESS (medium) (entry array base)
                            Functor_1403e0a50 f;  // src: GUESS (medium) (allocator functor for append)
                            f.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                            f.arr = &((QueuedPromoteQuestTask*)self)->refDataArray;
                            unsigned idx = BSTArrayBase_AddUninitialized(&((QueuedPromoteQuestTask*)self)->refDataArray.size, &f, ((QueuedPromoteQuestTask*)self)->refDataArray.capacity, 0xC);  // src: GUESS (medium) (append index)
                            f.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
                            if (idx != 0xFFFFFFFFu) {
                                Struct_1403e0a50_dst_1403e0a50* dst = (Struct_1403e0a50_dst_1403e0a50*)&((Struct_QueuedPromoteQuestTask_unk18_el_2*)(*(void**)&((QueuedPromoteQuestTask*)self)->refDataArray))[idx];  // src: GUESS (medium) (new entry slot)
                                dst->unk00 = *(unsigned long long*)&((unsigned(*)[3])base)[j];
                                dst->unk08 = ((unsigned(*)[3])base)[j][2];
                            }
                        }
                    }
                    k += 4;
                    --left;
                } while (left);
            }
            ++i;
        } while (i < ((QueuedPromoteQuestTask*)self)->locationReferencesArray.size);
    }
    ((QueuedPromoteQuestTask*)self)->QueuedPromoteReferencesTask::Run();
    sub_1403da3d0((char*)((QueuedPromoteQuestTask*)self)->quest);
    *slot = saved;
    return (int*)slot;
}
