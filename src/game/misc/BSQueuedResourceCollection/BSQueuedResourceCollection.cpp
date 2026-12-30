// BSQueuedResourceCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSQueuedResourceCollection.h
#include "array_element.h"
#include "types/BSResourceEntry.h"
#include "types/Struct_140197870.h"
#include "types/QueuedFile.h"
#include "types/BSQueuedResourceCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/Struct_140bc6940.h"
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/Struct_140508860.h"

namespace {
// Struct_RefPtr_manager: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefPtr_manager {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x30];  // +1F8
    unsigned int unk228;  // 228
};
}

namespace {
// Struct_140153290_entries: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140153290_entries {
    unsigned char _pad_0[0xC];
    unsigned int stateFlags;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_14025d980_byteOffset: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14025d980_byteOffset {
    unsigned char _pad_0[0xC];
    unsigned int stateFlags;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140bc7470_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bc7470_base_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140434c70_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140434c70_mgr {
    unsigned char _pad_0[0xD0];
    unsigned char loadQueue[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140434c70_mgr) == 0xD8, "Struct_140434c70_mgr layout");
}

namespace {
// Struct_140547590_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140547590_manager {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x8];  // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140547590_manager) == 0xD8, "Struct_140547590_manager layout");
}

namespace {
// Struct_140fd8980_resMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd8980_resMgr {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x8];  // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fd8980_resMgr) == 0xD8, "Struct_140fd8980_resMgr layout");
}

namespace {
// Struct_14025d950_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14025d950_this {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14025d950_this) == 0x40, "Struct_14025d950_this layout");
}

namespace {
}

namespace {
// Struct_140546d20_heap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140546d20_heap {
    unsigned char _pad_0[0x228];
    int releaseGeneration;  // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140546d20_heap) == 0x22C, "Struct_140546d20_heap layout");
}

namespace {
// Struct_140fd8980_retVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd8980_retVal {
    unsigned char _pad_0[0xC];
    unsigned int stateAndRefCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd8980_retVal) == 0x10, "Struct_140fd8980_retVal layout");
}

namespace {
// Struct_14025d8f0_entryObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025d8f0_entryObj {
    unsigned char _pad_0[0xC];
    unsigned int stateAndRefCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14025d8f0_entryObj) == 0x10, "Struct_14025d8f0_entryObj layout");
}

namespace {
// Struct_14019c920_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14019c920_list {
    int count;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char storage[0x2A0];         // 08  src: GUESS (medium)
    unsigned int unk2A8;                // 2A8
    unsigned char _pad_2AC[0x4];
};
static_assert(sizeof(Struct_14019c920_list) == 0x2B0, "Struct_14019c920_list layout");
}

namespace {
// Struct_14025d870_recordBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14025d870_recordBlock {
    int storageFlags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    __int64 storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14025d870_recordBlock) == 0x20, "Struct_14025d870_recordBlock layout");
}

namespace {
// Struct_140434c70_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140434c70_slot {
    Struct_14025d8f0_entryObj* handle;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140434c70_slot) == 0x8, "Struct_140434c70_slot layout");
}

namespace {
// Struct_140546d20_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140546d20_entry {
    long long unk00;  // 00
    unsigned char _pad_8[0x4];
    int refc;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140546d20_entry) == 0x10, "Struct_140546d20_entry layout");
}

namespace {
// Struct_140546d20_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140546d20_list {
    unsigned char _pad_0[0x8];
    long long storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned int count;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140546d20_list) == 0x30, "Struct_140546d20_list layout");
}

namespace {
// Struct_140546d20_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140546d20_slot {
    int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* tail;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140546d20_slot) == 0x18, "Struct_140546d20_slot layout");
}

namespace {
// Struct_140fd7e20_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd7e20_arr {
    int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x20];          // 08  src: GUESS (medium)
    unsigned int count;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140fd7e20_arr) == 0x30, "Struct_140fd7e20_arr layout");
}

extern "C" void sub_140152970(void* p, bool b);
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSResource_IEntryDB_PostFlushNotify_dtor(void** a);  // 140ecd3f0
extern "C" void QueuedFile_dtor_c79a0(QueuedFile* p);  // 140fc79a0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
}
extern "C" {
extern char* DAT_14219dee8;
void BSQueuedResourceCollection_ProcessRequest(void* q, void* entry);
void BSQueuedResourceCollection_ProcessDeferredJobs(void* q, int v);
}
extern "C" void BSTArray_dtor_9aa30(void* p);  // 14019aa30
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void sub_14019b540(void* p);
struct BSStringPool__Entry;
extern "C" void BSTArray_BSQueuedResourceCollection_HandleEntry_BSTSmallArrayHeapAllocator_Clear(void* a);  // 14025d580
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void NiPointer_Release_9adc0(void*);  // 14019adc0
extern "C" void BSTaskPool_QueueDeferredJob(char* self, char* node, int bias);  // 140ecd500
extern "C" char* DAT_14219dee8;
extern "C" void BSTArray_BSQueuedResourceCollection_HandleEntry_BSTSmallArrayHeapAllocator_Clear_34ae0(void* self, bool flag);  // 140434ae0
extern "C" long sub_14042d8f0(char* manager, char* entry);
extern "C" void* DAT_1431e1180;
extern "C" char* DAT_1432045f0;
extern "C" long BSQueuedResourceCollection_FinishJob(char* owner, char* job);  // 140546ee0
extern "C" void BShkbHkxDB_QueuedHandles_Clear(void* p);  // 140bc5f70
extern "C" void BSQueuedResourceCollection_DestroyEntryArray(void* a);  // 140fd6f30
extern "C" void ReleasePooledNodeRef(char* node);  // 14024dc20
extern "C" unsigned BSResource_FinishJob(char* a1, char* a2);  // 140508860
extern "C" char* DAT_1431a4fb0;
struct IAllocatorFunctor;
extern "C" void* vtbl_1417ff7a0;
extern "C" void* vtbl_1417e1408;
extern "C" void BSResource_EntryQueue_Push_c8620(char* base, long long node, unsigned int selector);  // 140bc8620
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
namespace {
struct Functor {
    void* vt;
    char* p;
};
struct RefPtr {
    void* p;
    // Releases one reference on the held object via a lock-free refcount CAS loop.
    ~RefPtr() {
        if (!p) return;
        BSResourceEntry* obj = (BSResourceEntry*)p;
        char* manager = BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium) -- global manager singleton
        unsigned refCount = obj->refCount;  // src: GUESS (medium) -- packed refcount word
        for (;;) {
            unsigned expected = refCount;  // src: GUESS (medium) -- value the CAS must match
            if (refCount != 0x30000001u) {
                unsigned witness = _InterlockedCompareExchange((long*)&obj->refCount, refCount - 1, refCount);  // src: GUESS (medium) -- value seen by CAS
                if (witness == expected) return;
                refCount = witness;
                continue;
            }
            // Last reference: mark the object as released and queue it for deferred destruction.
            unsigned witness = _InterlockedCompareExchange((long*)&obj->refCount, 0x40000000L, refCount);  // src: GUESS (medium) -- value seen by CAS
            refCount = witness;
            if (witness == expected) {
                BSResource_EntryQueue_Push_c8620((char*)&((Struct_RefPtr_manager*)manager)->unk1F8[0], (long long)obj, ((Struct_RefPtr_manager*)manager)->unk228 + 1);
                return;
            }
        }
    }
};
}
namespace {
// ModelEntry: a BSModelDB entry; only its flags (state in bits 28..30); src: SHAPE
// volatile: the loading threads change the state while the collection reads it
struct ModelEntry {
    unsigned char _pad_00[0xC];
    volatile unsigned int flags;  // 0C
};
// ModelHandle: one handle of the collection (entry + key); src: SHAPE
struct ModelHandle {
    ModelEntry* entry;                  // 00
    void* key;                          // 08
};
const unsigned int kLocalHandles = 42;
// QueuedModelCollection: BSQueuedResourceCollection<EntryDB<BSModelDB::DBTraits>, 42>; the handles are a small array with
// 42 local slots (capacity word negative = local storage in use); src: SHAPE
struct QueuedModelCollection {
    unsigned char _pad_00[0x58];
    int capacity;                       // 058  < 0: handles are in `local`
    unsigned int pad5C;                 // 05C
    union {
        ModelHandle* heap;
        ModelHandle local[kLocalHandles];
    } handles;                          // 060
    unsigned int count;                 // 300
};
static_assert(offsetof(QueuedModelCollection, handles) == 0x60, "QueuedModelCollection layout");
static_assert(offsetof(QueuedModelCollection, count) == 0x300, "QueuedModelCollection layout");
const unsigned int kStateMask = 0x70000000;
const unsigned int kStateQueued = 0x10000000;  // src: GUESS (confidence: low) (state 1)
const unsigned int kStateLoading = 0x20000000;  // src: GUESS (confidence: low) (state 2)
}

// sub_1401524f0  name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,2>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$01@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$01)
// sub_1401524f0: calls 4 sub-inits on this, then conditionally frees this (size 0x88) when flag bit 0 set; returns this.
BSQueuedResourceCollection* BSQueuedResourceCollection::ScalarDeletingDtor(bool freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1401524f0);
    try {
        sub_140152970(&this->entryCapacity, true);
        BSTArrayBase_dtor_e0ca0();
        BSResource_IEntryDB_PostFlushNotify_dtor(&this->__vftable_BSResource__IEntryDB__PostFlushNotify_);
        QueuedFile_dtor_c79a0((QueuedFile*)this);
        if (freeFlag) {
            operator_delete_sized(this, 0x88);
        }
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140153290  name: BSQueuedResourceCollection<$01::BSResource::V?$EntryDB@UDBTraits@BSModelDB@@>::Run  // src: FNV_XBOX_PDB (vtable slot 0x1 of BSQueuedResourceCollection<$01::BSResource::V?$EntryDB@UDBTraits@BSModelDB@@>, by order between named slots)
// sub_140153290 (SkyrimSE.exe 1.7.104.0): for each of the entries at +0x60 (count +0x80, stride 0x10): while the entry's type nibble (+0xc & 0x70000000) is not one of {0,0x30000000,0x40000000,0x50000000}, pump the queue (sub_140152b50 after 8 tries, else sub_140ecd910); then zero the count at +0x50
void BSQueuedResourceCollection::Run() {
    SKD_FN(140153290);
    if (this->entryCount == 0) {
        this->busyCount = 0;
        return;
    }
    long long entryOffset = 0;  // src: GUESS (medium) byte offset of the current 0x10-byte entry
    unsigned long long remaining = this->entryCount;  // src: GUESS (medium) entry count
    do {
        Struct_140197870* pumpCtx = (Struct_140197870*)BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (low) global whose +0xd0 is the pump context
        char* entries = (char*)&this->entryData;  // src: GUESS (medium) entry array base
        if (this->entryCapacity >= 0) entries = (char*)this->entryData;
        if (*(char**)(entryOffset + entries) != 0) {
            int tries = 8;  // src: GUESS (medium) pump attempts before the heavier call
            unsigned int typeBits = ((Struct_140153290_entries*)(*(char**)(entryOffset + entries)))->stateFlags & 0x70000000u;  // src: GUESS (high) masked type nibble
            while (typeBits != 0 && typeBits != 0x30000000u && typeBits != 0x40000000u &&
                   typeBits != 0x50000000u) {
                if (tries == 0) {
                    BSQueuedResourceCollection_ProcessRequest(&pumpCtx->entryDatabase, *(char**)(entryOffset + entries));  // retail 0x140153324: rdx = the entry
                    typeBits = ((Struct_140153290_entries*)(*(char**)(entryOffset + entries)))->stateFlags & 0x70000000u;
                } else {
                    BSQueuedResourceCollection_ProcessDeferredJobs(pumpCtx, 0);
                    tries = tries - 1;
                    typeBits = ((Struct_140153290_entries*)(*(char**)(entryOffset + entries)))->stateFlags & 0x70000000u;
                }
            }
        }
        entryOffset += 0x10;
        remaining = remaining - 1;
    } while (remaining != 0);
    this->busyCount = 0;
}

// sub_14019bb30  name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,42>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSTask; 29 of 29 other sourced functions in this slot have the name)
// sub_14019bb30: teardown of object at +0x58/+0x38 subobjects, conditional free (size 0x308) on flag bit 0; returns this.
BSQueuedResourceCollection* BSQueuedResourceCollection::DeletingDtor_14019bb30(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14019bb30);
    BSTArray_dtor_9aa30(&this->entryCapacity);  // src: GUESS (low)
    BSResource_IEntryDB_PostFlushNotify_dtor(&this->__vftable_BSResource__IEntryDB__PostFlushNotify_);  // src: GUESS (low)
    QueuedFile_dtor_c79a0((QueuedFile*)this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x308);
    return this;  // src: GUESS (low)
}

// sub_14019c920  name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,42>::DoClearHandles  // src: GUESS (confidence: high) (by vtable slot: slot 0x10 of BSQueuedResourceCollectionBase; 5 of 5 other sourced functions in this slot have the name)
// sub_14019c920: walk record array at this+0x60 (stride 0x10), destroy each entry, reset count at +0x2a8.
void BSQueuedResourceCollection::Clear() {
    SKD_FN(14019c920);
    Struct_14019c920_list* list = (Struct_14019c920_list*)&this->entryCapacity;  // src: GUESS (medium)
    int count = list->count;  // src: GUESS (medium)
    char** entries = (char**)&list->storage;  // src: GUESS (medium)
    void* base = entries;  // src: GUESS (low)
    if (count >= 0)
        base = *entries;
    if (base) {
        if (count >= 0)
            entries = (char**)*entries;
        // Destroy each 0x10-byte entry, then reset the count.
        if (list->unk2A8) {
            unsigned long long remaining = list->unk2A8;  // src: GUESS (medium)
            do {
                sub_14019b540(entries);
                entries += 2;
                --remaining;
            } while (remaining);
        }
        // Release the record array buffer (known as ReleaseOwnedBuffer).
        BSTSmallArrayHeapAllocatorCore_Deallocate((int*)list);
        list->unk2A8 = 0;
    }
}

// sub_14025d6b0  name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,1>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$00@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$00)
// sub_14025d6b0: runs sub_14025d580/sub_140ecd3f0/sub_140fc79a0 on this, conditionally sub_1415a743c(this,0x78), returns this.
BSQueuedResourceCollection* BSQueuedResourceCollection::ScalarDeletingDestructor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14025d6b0);
    BSTArray_BSQueuedResourceCollection_HandleEntry_BSTSmallArrayHeapAllocator_Clear(&this->entryCapacity);  // src: GUESS (low)
    BSResource_IEntryDB_PostFlushNotify_dtor(&this->__vftable_BSResource__IEntryDB__PostFlushNotify_);  // src: GUESS (low)
    QueuedFile_dtor_c79a0((QueuedFile*)this);  // src: GUESS (low)
    // bit 0 of flags selects the extra call with 0x78
    if (flags & 1)
        operator_delete_sized(this, 0x78);
    return this;  // src: GUESS (low)
}

// sub_14025d870  name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,1>::DoClearHandles  // src: LE_MAP (?DoClearHandles@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$00@@MAEXXZ, matched by vtable slot 0x10 of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$00 +2 more)
// Tears down the record array at this+0x58: per-element helpers, then reset count to 0.
__int64 BSQueuedResourceCollection::ClearRecords() {
    SKD_FN(14025d870);
    Struct_14025d870_recordBlock* recordBlock = (Struct_14025d870_recordBlock*)&this->entryCapacity;  // src: GUESS (medium)
    int storageFlags = recordBlock->storageFlags;  // src: GUESS (low) sign bit selects inline vs heap storage
    __int64* elements = &recordBlock->storage;  // src: GUESS (medium)
    __int64 elemHead = (__int64)(&recordBlock->storage);  // src: GUESS (medium)
    if (storageFlags >= 0)
        elemHead = *elements;
    if (elemHead) {
        if (storageFlags >= 0)
            elements = (__int64*)*elements;
        if (recordBlock->count) {
            unsigned long long remaining = recordBlock->count;  // src: GUESS (medium)
            do {
                BSFixedString_Release((clib::BSFixedString*)(elements + 1));
                NiPointer_Release_9adc0(elements);
                elements += 2;
                --remaining;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate((int*)recordBlock);
        recordBlock->count = 0;
    }
    return elemHead;  // src: GUESS (low)
}

// sub_14025d8f0  name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,1>::DoGetBusyHandleCount  // src: LE_MAP (?DoGetBusyHandleCount@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$00@@MBEIXZ, matched by vtable slot 0x11 of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$00 +2 more)
// sub_14025d8f0: BSQueuedResourceCollection — count entries (0x10-byte stride, count at +0x70) of the small array
// at +0x60 (inline when the dword at +0x58 is negative, else heap pointer at +0x60) whose first-pointer object has
// state bits ((obj+0xc & 0x70000000) - 0x10000000) & 0xefffffff == 0.
unsigned BSQueuedResourceCollection::DoGetBusyHandleCount_EntryDB() {
    SKD_FN(14025d8f0);
    unsigned entryCount = this->unk70;  // src: GUESS (high) (count field at +0x70)
    unsigned matchCount = 0;  // src: GUESS (high) (accumulates hits)
    if (entryCount) {
        long long byteOffset = 0;  // src: GUESS (medium) (0x10 stride cursor)
        unsigned long long remaining = entryCount;  // src: GUESS (medium) (loop counter)
        do {
            // Array is inline at +0x60 when the dword at +0x58 is negative, otherwise it is a heap pointer.
            char* base = (char*)&this->entryData;
            if (this->entryCapacity >= 0)
                base = (char*)this->entryData;
            Struct_14025d8f0_entryObj* entryObj = (Struct_14025d8f0_entryObj*)*(char**)(base + byteOffset);  // src: GUESS (medium) (first pointer of entry)
            unsigned hit = 0;  // src: GUESS (high) (1 when state bits are clear)
            if (entryObj)
                hit = (((entryObj->stateAndRefCount & 0x70000000u) - 0x10000000u) & 0xefffffffu) == 0;
            matchCount += hit;
            byteOffset += 0x10;
            --remaining;
        } while (remaining);
    }
    return matchCount;  // src: GUESS (low)
}

// sub_14025d950  name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,1>::DoRegisterPostFlush  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of BSQueuedResourceCollectionBase; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_14025d950: BSQueuedResourceCollection — queue the embedded job node (+0x38) on the global deferred-work queue
// (DAT_14219dee8), bucket bias = byte 2 of the dword at +0x10. Tail-calls sub_140ecd500.
void BSQueuedResourceCollection::QueueJobNode() {
    SKD_FN(14025d950);
    BSTaskPool_QueueDeferredJob(BSResource_EntryDB_BSModelDB_D_pInstance, (char*)((Struct_14025d950_this*)this)->unk38, (unsigned char)(this->taskKey >> 16));
}

// sub_14025d980  name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,1>::Run  // src: LE_MAP (?Run@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$00@@UAEXXZ, matched by vtable slot 0x1 of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$00 +2 more)
// sub_14025d980 -- for each of the u32 count entries at +0x70 (16-byte stride, base from +0x60 or inline),
// spin on a state-tag check via sub_140ecd910 / sub_140152b50 until the record's high tag is a known value;
// then clear the counter at +0x50.
void BSQueuedResourceCollection::WaitForPendingRecords() {
    SKD_FN(14025d980);
    if (this->unk70 != 0) {
        unsigned long long byteOffset = 0;  // src: GUESS (medium) (16-byte record stride)
        unsigned long long remaining = this->unk70;  // src: GUESS (medium) (entry count)
        do {
            Struct_140197870* manager = (Struct_140197870*)(*(void**)&BSResource_EntryDB_BSModelDB_D_pInstance);  // src: GUESS (low) (global read each iteration)
            char* records = (char*)&this->entryData;  // src: GUESS (medium) (inline array or pointer at +0x60)
            if (this->entryCapacity >= 0) {
                records = (char*)this->entryData;
            }
            if (*(void**)(records + byteOffset) != nullptr) {
                int spins = 8;  // src: GUESS (medium) (retry budget before the wait call)
                unsigned int stateTag = ((Struct_14025d980_byteOffset*)(*(char**)(records + byteOffset)))->stateFlags & 0x70000000u;  // src: GUESS (medium) (high tag bits at +0xc)
                while (stateTag != 0 && stateTag != 0x30000000u && stateTag != 0x40000000u &&
                       stateTag != 0x50000000u) {
                    if (spins == 0) {
                        BSQueuedResourceCollection_ProcessRequest(&manager->entryDatabase, *(char**)(records + byteOffset));
                        stateTag = ((Struct_14025d980_byteOffset*)(*(char**)(records + byteOffset)))->stateFlags & 0x70000000u;
                    } else {
                        BSQueuedResourceCollection_ProcessDeferredJobs(manager, 0);
                        spins = spins - 1;
                        stateTag = ((Struct_14025d980_byteOffset*)(*(char**)(records + byteOffset)))->stateFlags & 0x70000000u;
                    }
                }
            }
            byteOffset += 0x10;
            remaining = remaining - 1;
        } while (remaining != 0);
    }
    this->busyCount = 0;  // counter at +0x50 is the header's int32_t unk50
}

// sub_1404349c0  name: BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>,2>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@$01@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@$01)
// Deleting destructor: member dtor chain, then sized free(this,0x88) if (flags&1); returns this.
BSQueuedResourceCollection* BSQueuedResourceCollection::DeletingDtor_1404349c0(int flags /* src: GUESS (medium) */) {
    SKD_FN(1404349c0);
    int deleteFlags = flags;  // src: GUESS (medium) copy of the arg, tested for bit 0 after teardown
    try {
        // clear the entry list at +0x58 before tearing down the members
        BSTArray_BSQueuedResourceCollection_HandleEntry_BSTSmallArrayHeapAllocator_Clear_34ae0(&this->entryCapacity, true);
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&this->entryCount);
        BSResource_IEntryDB_PostFlushNotify_dtor(&this->__vftable_BSResource__IEntryDB__PostFlushNotify_);
        QueuedFile_dtor_c79a0((QueuedFile*)this);
        if (deleteFlags & 1)
            operator_delete_sized(this, 0x88);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140434c70  name: BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>,2>::Run  // src: LE_MAP (?Run@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@$01@@UAEXXZ, matched by vtable slot 0x1 of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@$01 +1 more)
// sub_140434c70: iterate a1[0x80] entries, flush per-entry flags via callees, zero a1[0x50]
long long BSQueuedResourceCollection::FlushEntries() {
    SKD_FN(140434c70);
    unsigned int count = this->entryCount;  // src: GUESS (medium) entry count
    unsigned long long ret = count;  // src: GUESS (medium) return value
    if (count) {
        unsigned long long offset = 0;  // src: GUESS (medium) byte offset into entry array
        u64 remaining = count;  // src: GUESS (medium) loop counter
        do {
            char* base = (char*)&this->entryData;  // src: GUESS (medium) entry array base
            if (this->entryCapacity >= 0)
                base = (char*)this->entryData;
            Struct_140434c70_mgr* mgr = (Struct_140434c70_mgr*)g_BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (low) global manager object
            Struct_140434c70_slot* slot = (Struct_140434c70_slot*)(base + offset);  // src: GUESS (medium) current entry slot
            ret = (unsigned long long)slot->handle;
            if (ret) {
                int retriesLeft = 8;  // src: GUESS (low) retry budget for the flush call
                volatile unsigned int flags = slot->handle->stateAndRefCount & 0x70000000;  // src: GUESS (medium) entry flag bits
                for (;; flags = slot->handle->stateAndRefCount & 0x70000000) {
                    ret = flags;
                    if (!flags || flags == 0x30000000 || flags == 0x40000000 || flags == 0x50000000)
                        break;
                    if (retriesLeft) {
                        ((int (*)(long long* param_1, long long param_2, long long param_3, long long param_4))BSQueuedResourceCollection_ProcessDeferredJobs)((long long*)mgr, 0, 0, 0);
                        --retriesLeft;
                    } else {
                        sub_14042d8f0((char*)&mgr->loadQueue, (char*)slot->handle);
                    }
                }
            }
            offset += 0x10;
            --remaining;
        } while (remaining);
        this->busyCount = 0;
    } else {
        this->busyCount = 0;
    }
    return ret;
}

// sub_140546d20  name: BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>,2>::DoClearHandles  // src: LE_MAP (?DoClearHandles@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@$01@@MAEXXZ, grow rv6 G2)
// Drains a lock-protected record array: CAS-acquire each entry, push onto a shared free list, then finalize the container.
long long BSQueuedResourceCollection::ReleaseEntries() {
    SKD_FN(140546d20);
    Struct_140546d20_list* list = (Struct_140546d20_list*)&this->entryCapacity;  // src: GUESS (medium)  // lock/container block at +0x58
    int state = this->entryCapacity;  // src: GUESS (medium)  // sign bit selects the active head
    long long* entry = &list->storage;  // src: GUESS (medium)  // first record slot
    long long ret = (long long)(&list->storage);  // src: GUESS (low)
    if (state >= 0)
        ret = *entry;
    if (ret) {
        if (state >= 0)
            entry = (long long*)*entry;
        if (list->count) {
            long long count = list->count;  // src: GUESS (medium)  // record count
            do {
                BSFixedString_Release((clib::BSFixedString*)(entry + 1));  // lock the entry
                Struct_140546d20_entry* rec = (Struct_140546d20_entry*)*entry;  // src: GUESS (medium)  // record to release
                if (rec) {
                    Struct_140546d20_heap* heap = (Struct_140546d20_heap*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (low)  // shared free-list owner
                    int refc = rec->refc;  // src: GUESS (medium)  // packed refcount/state word
                    int prev;  // src: GUESS (medium)
                    do {
                        while (1) {
                            prev = refc;
                            if (refc == 0x30000001)
                                break;
                            refc = _InterlockedCompareExchange((volatile long*)&rec->refc, refc - 1, refc);
                            if (refc == prev)
                                goto LABEL_15;
                        }
                        refc = _InterlockedCompareExchange((volatile long*)&rec->refc, 0x40000000, 0x30000001);
                    } while (refc != 0x30000001);
                    Struct_140546d20_slot* slot = ARRAY_ELEMENT(Struct_140546d20_slot, heap, (((heap->releaseGeneration + 1) & 1) + 0x15));  // src: GUESS (low)  // free-list lock slot
                    while (_InterlockedCompareExchange((volatile long*)slot, 1, 0))  // spin on slot lock
                        Sleep(0);
                    _mm_mfence();
                    *(char**)slot->tail = (char*)rec;  // push record onto list
                    slot->tail = (char*)((long long)rec + 0x18);
                    slot->lock = 0;  // release slot lock
                    _mm_mfence();
                }
            LABEL_15:
                entry += 2;
                --count;
            } while (count);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate((int*)list);  // finalize container
        list->count = 0;  // reset record count
    }
    return ret;  // src: GUESS (low)
}

// sub_140546ec0  name: BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>,2>::DoRegisterPostFlush  // src: LE_MAP (?DoRegisterPostFlush@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@$01@@MAEXXZ, LE matcher haiku pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
// sub_140546ec0: forwards embedded node (+0x38) and priority/bias byte from (+0x10) to sub_140ecd500 on DAT_1432045f0
void BSQueuedResourceCollection::EnqueueNode() {
    SKD_FN(140546ec0);
    uint32_t flags = this->taskKey;  // src: GUESS (medium) bias byte sits in bits 16-23
    BSTaskPool_QueueDeferredJob(BSResource_EntryDB_BShkbHkxDB_pInstance, (char*)((Struct_14025d950_this*)this)->unk38, (uint8_t)(flags >> 16));
}

// sub_140547590  name: BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>,2>::Run  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTask; the LE vtable of the class has the same number of slots and this function there; 11 of 11 other sourced functions in this slot have the name)
// sub_140547590: cloned from sub_140434c70 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140547590: iterate a1[0x80] entries, flush per-entry flags via callees, zero a1[0x50]
long long BSQueuedResourceCollection::Run_140547590() {
    SKD_FN(140547590);
    unsigned int count = this->entryCount;  // src: GUESS (medium)
    unsigned long long lastFlags = count;  // src: GUESS (low)
    if (count) {
        unsigned long long offset = 0;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (medium)
        do {
            char* base = (char*)&this->entryData;  // src: GUESS (medium)
            if (this->entryCapacity >= 0)
                base = (char*)this->entryData;
            Struct_140547590_manager* manager = (Struct_140547590_manager*)(*(void**)&BSResource_EntryDB_BShkbHkxDB_pInstance);  // src: GUESS (medium)
            Struct_140434c70_slot* entryPtr = (Struct_140434c70_slot*)(base + offset);  // src: GUESS (medium)
            lastFlags = (unsigned long long)entryPtr->handle;
            if (lastFlags) {
                // retry the deferred-job pump a few times before forcing the finish
                int retriesLeft = 8;  // src: GUESS (low)
                volatile unsigned int flag = entryPtr->handle->stateAndRefCount & 0x70000000;  // src: GUESS (medium)
                for (;; flag = entryPtr->handle->stateAndRefCount & 0x70000000) {
                    lastFlags = flag;
                    if (!flag || flag == 0x30000000 || flag == 0x40000000 || flag == 0x50000000)
                        break;
                    if (retriesLeft) {
                        ((int (*)(long long* param_1, long long param_2, long long param_3, long long param_4))BSQueuedResourceCollection_ProcessDeferredJobs)((long long*)manager, 0, 0, 0);
                        --retriesLeft;
                    } else {
                        BSQueuedResourceCollection_FinishJob((char*)&manager->unkD0, (char*)entryPtr->handle);
                    }
                }
            }
            offset += 0x10;
            --remaining;
        } while (remaining);
        this->busyCount = 0;
    } else {
        this->busyCount = 0;
    }
    return lastFlags;
}

// sub_140bc6af0  name: BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>,2>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTask; the LE vtable of the class has the same number of slots and this function there; 29 of 29 other sourced functions in this slot have the name)
// sub_140bc6af0: init sub-objects at +0x58/+0x38, conditional release of a1 (size 0x88) when bit0 of a2 set; returns a1
BSQueuedResourceCollection* BSQueuedResourceCollection::DeletingDtor_140bc6af0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140bc6af0);
    BShkbHkxDB_QueuedHandles_Clear(&this->entryCapacity);  // src: GUESS (low)
    BSResource_IEntryDB_PostFlushNotify_dtor(&this->__vftable_BSResource__IEntryDB__PostFlushNotify_);  // src: GUESS (low)
    QueuedFile_dtor_c79a0((QueuedFile*)this);  // src: GUESS (low)
    // bit0 of flags requests freeing this (0x88 bytes)
    if (flags & 1)
        operator_delete_sized(this, 0x88);
    return this;  // src: GUESS (low)
}

// sub_140fd7600  name: BSQueuedResourceCollection<BSResource::EntryDB<BSTextureDB::DBTraits>,2>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@$01@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@$01)
// sub_140fd7600: tear down sub-objects at +0x58, +0x38, base; optionally free self (size 0x88); returns self.
BSQueuedResourceCollection* BSQueuedResourceCollection::DeletingDtor_140fd7600(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140fd7600);
    BSQueuedResourceCollection_DestroyEntryArray(&this->entryCapacity);  // src: GUESS (low)
    BSResource_IEntryDB_PostFlushNotify_dtor(&this->__vftable_BSResource__IEntryDB__PostFlushNotify_);  // sub-object at +0x38
    QueuedFile_dtor_c79a0((QueuedFile*)this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x88);
    return this;  // src: GUESS (low)
}

// sub_140fd7e20  name: BSQueuedResourceCollection<BSResource::EntryDB<BSTextureDB::DBTraits>,2>::DoClearHandles  // src: LE_MAP (?DoClearHandles@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@$01@@MAEXXZ, matched by vtable slot 0x10 of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@$01 +1 more)
// sub_140fd7e20: tear down a 16-byte-record array at this+0x58 (per-record callbacks, then container reset, count=0)
void BSQueuedResourceCollection::ClearEntries() {
    SKD_FN(140fd7e20);
    Struct_140fd7e20_arr* arr = (Struct_140fd7e20_arr*)&this->entryCapacity;  // src: GUESS (medium) record array at this+0x58
    int flags = arr->flags;  // src: GUESS (low) sign bit gates the indirect pointer
    void** recs = (void**)&arr->entries;  // src: GUESS (medium) inline or heap record storage
    void** ptr = recs;  // src: GUESS (low) base of records to tear down
    if (flags >= 0)
        ptr = (void**)*recs;
    if (ptr) {
        if (flags >= 0)
            recs = (void**)*recs;
        if (arr->count) {
            unsigned long long count = arr->count;  // src: GUESS (medium) record count
            do {
                // each record: callback on its embedded field, then release its node
                BSFixedString_Release((clib::BSFixedString*)(recs + 1));
                ReleasePooledNodeRef((char*)*recs);
                recs += 2;
                --count;
            } while (count);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate((int*)arr);
        arr->count = 0;
    }
}

// sub_140fd8980  name: BSQueuedResourceCollection<BSResource::EntryDB<BSTextureDB::DBTraits>,2>::Run  // src: LE_MAP (?Run@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@$01@@UAEXXZ, matched by vtable slot 0x1 of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@$01 +1 more)
// sub_140fd8980: iterate [this+0x80] slots, resolve each entry, walk type bits calling helpers; clear [this+0x50].
long long BSQueuedResourceCollection::FlushResources() {
    SKD_FN(140fd8980);
    unsigned count = this->entryCount;  // src: GUESS (medium) slot count
    if (!count) {
        this->busyCount = 0;
        return 0;
    }
    Struct_140fd8980_retVal* retVal = (Struct_140fd8980_retVal*)count;  // src: GUESS (low) last value read
    long long offset = 0;  // src: GUESS (medium) byte offset into slot array
    u64 remaining = count;  // src: GUESS (medium) loop counter
    do {
        long long slotBase = (this->entryCapacity >= 0) ? (long long)this->entryData : (long long)(&this->entryData);  // src: GUESS (medium) slot array base
        Struct_140fd8980_resMgr* resMgr = (Struct_140fd8980_resMgr*)g_BSTSingletonSDMBase_QInstancePtr_pinstanceS;  // src: GUESS (low) global helper object
        s64* entry = (s64*)(offset + slotBase);
        retVal = (Struct_140fd8980_retVal*)*entry;
        if (retVal) {
            int retries = 8;  // src: GUESS (low) helper call budget
            volatile unsigned typeBits = retVal->stateAndRefCount & 0x70000000;  // src: GUESS (medium) type bits of entry
            for (;; typeBits = ((Struct_140508860*)(*entry))->stateAndRefCount & 0x70000000) {
                retVal = (Struct_140fd8980_retVal*)typeBits;
                if (!typeBits || typeBits == 0x30000000 || typeBits == 0x40000000 || typeBits == 0x50000000)
                    break;
                if (retries) {
                    BSQueuedResourceCollection_ProcessDeferredJobs(resMgr, 0);
                    --retries;
                } else {
                    BSResource_FinishJob((char*)&resMgr->unkD0, (char*)(*entry));
                }
            }
        }
        offset += 0x10;
        --remaining;
    } while (remaining);
    this->busyCount = 0;
    return (long long)retVal;  // src: GUESS (low)
}

// sub_140bc7470  name: BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>,2>::Add  // src: FO4_PDB (matched by reading the code, confidence: high: moves handle and name into the pair array and counts it busy; FO4 PDB signature fits exactly)
// sub_140bc7470 -- move the ref *a2 into a new 16-byte slot of the BSTArray at this+0x58 (value = copy of a4's string),
// then drop the ref and optionally bump the counter at this+0x50.
void BSQueuedResourceCollection::Add(Struct_140bc6940** refHandle /* src: GUESS (medium) */, bool bumpCounter /* src: GUESS (medium) */, void* const* strSrc /* src: GUESS (medium) */) {
    SKD_FN(140bc7470);
    if ((*refHandle)) {
        {
            RefPtr ref;  // src: GUESS (medium) -- takes ownership of the ref
            ref.p = *refHandle;
            *refHandle = 0;
            void* tmpStr;  // src: GUESS (medium) -- copy of strSrc
            BSFixedString_ctor_b1040(&tmpStr, strSrc);
            Functor allocFunctor;  // src: GUESS (medium) -- allocator for the array grow
            allocFunctor.vt = &vtbl_1417ff7a0;
            allocFunctor.p = (char*)&this->entryCapacity;
            unsigned count = this->entryCapacity & 0x7FFFFFFFu;  // src: GUESS (medium) -- element count, high bit is heap flag
            unsigned index = BSTArrayBase_AddUninitialized(&this->entryCount, (IAllocatorFunctor*)&allocFunctor, count, 0x10);  // src: GUESS (medium) -- new slot index
            allocFunctor.vt = &vtbl_1417e1408;
            char* base = (this->entryCapacity >= 0) ? (char*)this->entryData : (char*)&this->entryData;  // src: GUESS (medium) -- inline vs heap storage
            void** slot = (void**)&((Struct_140bc7470_base_el*)base)[(size_t)index];  // src: GUESS (medium) -- 16-byte element
            *slot = ref.p;
            ref.p = 0;  // ownership moved into the array slot
            BSFixedString_ctor_b1040(slot + 1, (void* const*)&tmpStr);
            ((void (*)(char** str))BSFixedString_Release)((char**)&tmpStr);
        }
        if (bumpCounter) ++*(unsigned*)&this->busyCount;
    }
}

// sub_14019c9a0  name: BSQueuedResourceCollection::DoGetBusyHandleCount  // src: LE_MAP (BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,41>::DoGetBusyHandleCount, matching code, ; SE has 42)
namespace {
// the entry of the handle at index i: kept in place when the capacity is negative, else on the heap
ModelEntry* EntryAt_14019c9a0(QueuedModelCollection* self, unsigned int i) {
    ModelHandle* items = self->capacity < 0 ? self->handles.local : self->handles.heap;
    return items[i].entry;
}
// true while the entry is queued or loading (state 1 or 2)
bool IsBusy_14019c9a0(const ModelEntry* entry) {
    const unsigned int state = entry->flags & kStateMask;
    return state == kStateQueued || state == kStateLoading;
}
}

// sub_14019c9a0: how many of the collection's model handles are still being loaded (entry state 1 or 2).
// Virtual (slot 17 of BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,42>, vtable 1417ef048, and of QueuedHelmet,
// vtable 1417ef108); polled while queued model sets (armour / helmet models of actors) load.
// body: MUDCRAB (bssystem/BSQueuedResourceCollection_152ad0.cpp)
unsigned int BSQueuedResourceCollection::DoGetBusyHandleCount_14019c9a0() {
    SKD_FN(14019c9a0);
    QueuedModelCollection* self = (QueuedModelCollection*)this;
    unsigned int busy = 0;
    const unsigned int handleCount = self->count;
    for (unsigned int i = 0; i < handleCount; ++i) {
        const ModelEntry* entry = EntryAt_14019c9a0(self, i);
        bool counted = false;
        if (entry)
            counted = IsBusy_14019c9a0(entry);
        busy += counted;
    }
    return busy;
}
