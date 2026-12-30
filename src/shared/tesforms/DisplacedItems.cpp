// DisplacedItems: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DisplacedItems.h
#include "types/DisplacedItems.h"
#include "types/BGSSaveGameBuffer.h"
#include <stdint.h>
#include "types/SavedEquipEntry.h"
#include "types/BaseExtraList.h"
#include "types/ExtraDataList.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSSaveGameBuffer;
extern "C" void ExtraDataList_SaveGame(void* list, BGSSaveGameBuffer* buf);
extern "C" void BGSSaveGameBuffer_WriteVariableSizedInt(char* self, unsigned v, unsigned off, __int64 aw4);
// 140639de0
namespace {

struct ListNode {
    char* item;
    ListNode* next;

    __forceinline ListNode() : item(nullptr), next(nullptr) {}
    __forceinline ~ListNode() {
        item = nullptr;
    }
};

struct Entry {
    unsigned long long f0;
    char* f8;
    unsigned long long f10;
};

struct EntryArray {
    Entry* data;
    unsigned long long unk08;
    unsigned int size;

    __forceinline Entry* begin() const {
        return size ? data : nullptr;
    }
    __forceinline Entry* end() const {
        return size ? data + size : nullptr;
    }
};

}
namespace {
// Struct_1406dde60_array: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406dde60_array {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406dde60_array) == 0x14, "Struct_1406dde60_array layout");
}
namespace {
// Struct_1406dde60_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406dde60_entry {
    long long boundObject;                    // 00  src: GUESS (medium)
    long long copyList;                    // 08  src: GUESS (low)
    long long equipSlot;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406dde60_entry) == 0x18, "Struct_1406dde60_entry layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);
extern "C" void ExtraDataList_DuplicateExtraListForContainer(void* dst, void* src);
extern "C" void ExtraDataList_SetWorn(void* list, bool worn, bool leftHand);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" void BSReadWriteLock_LockForRead(void* lock);
extern "C" void BSReadWriteLock_UnlockForRead(void* p);
extern "C" unsigned BaseExtraList_ItemsInList(BaseExtraList* self);
// 1401573b0
namespace {
struct LocalFunctor {
    void* vt;
    long long* arr;
};
}

// sub_1406dda60  name: DisplacedItems::SaveGame  // src: LE_MAP (?SaveGame@DisplacedItems@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.9, gap 8.4)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1406dda60: serializes an array of 24-byte entries and their linked lists to BGSSaveGameBuffer
// Draft fk04 checked line by line against the retail asm (2026-11-26); it was a trap stub.
void DisplacedItems::SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (high) */) {
    SKD_FN(1406dda60);
    EntryArray* entries = (EntryArray*)this;
    unsigned int count = entries->size;
    buffer->SaveDataEndian(&count, 4u);

    for (Entry* it = entries->begin(); it != entries->end(); ++it) {
        ListNode head;
        buffer->WriteTag3(it->f0);

        char* p = it->f8;
        head.item = p ? p : nullptr;

        unsigned int n = 0;
        unsigned int off = buffer->StartVariableSizedValue();
        ListNode* curr = &head;
        do {
            if (curr->item) {
                ExtraDataList_SaveGame(curr->item, buffer);
                ++n;
            }
            curr = curr->next;
        } while (curr);

        BGSSaveGameBuffer_WriteVariableSizedInt((char*)buffer, n, off, 0);
        buffer->WriteTag3(it->f10);
    }
}

// sub_1406dde60  name: DisplacedItems::AddDisplacedItem  // src: LE_MAP (?AddDisplacedItem@DisplacedItems@@QAEXPAVTESBoundObject@@PAVExtraDataList@@PBVBGSEquipSlot@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 7.7)
// sub_1406dde60: conditionally processes a3 (lock, query, optional alloc), then appends (a2, v8, a4) into the array at a1.
void DisplacedItems::AddDisplacedItem(long long handle /* src: GUESS (low) */, BaseExtraList* ref /* src: GUESS (medium) */, s64 value /* src: GUESS (low) */) {
    SKD_FN(1406dde60);
    SavedEquipEntry* array /* src: GUESS (medium) */ = (SavedEquipEntry*)this;
    if (!handle)
        return;
    s64 handleCopy = handle;  // src: GUESS (low)
    BaseExtraList* copyList = 0;  // src: GUESS (medium)
    if (ref) {
        if (((ExtraDataList*)ref)->IsWorn(1, 0)) {
            char* rwLock = (char*)&((ExtraDataList*)ref)->_lock;  // src: GUESS (medium)
            BSReadWriteLock_LockForRead(rwLock);
            unsigned count = BaseExtraList_ItemsInList(ref);  // src: GUESS (medium)
            if (rwLock)
                BSReadWriteLock_UnlockForRead(rwLock);
            if (count > 1) {
                BaseExtraList* mem = (BaseExtraList*)MemoryManager_Allocate_0b9f0(0x20);  // src: GUESS (medium)
                if (mem)
                    copyList = ((ExtraDataList*)mem)->Construct();
                ExtraDataList_DuplicateExtraListForContainer(copyList, ref);
                ExtraDataList_SetWorn(copyList, false, false);
            }
        }
    }
    LocalFunctor functor;  // src: GUESS (medium)
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.arr = (long long*)array;
    unsigned index = BSTArrayBase_AddUninitialized(&((Struct_1406dde60_array*)array)->count, &functor,  // src: GUESS (low)
                                                   array->slot, 0x18);  // src: GUESS (medium)
    if (index != 0xFFFFFFFFu) {
        u64 slot = index;  // src: GUESS (low)
        Struct_1406dde60_entry* entry = (Struct_1406dde60_entry*)((long long*)array->handle + 3 * slot);  // src: GUESS (medium)
        entry->boundObject = handleCopy;
        entry->copyList = (long long)copyList;
        entry->equipSlot = value;
    }
}
