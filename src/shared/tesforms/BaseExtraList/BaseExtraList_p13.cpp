// BaseExtraList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BaseExtraList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BaseExtraList.cpp.
#include "types/ExtraDataList.h"
#include "types/BSExtraData.h"
#include "types/BaseExtraList.h"
#include "mem_tag_ref_rwlock_spin_assign.h"

namespace {
// Struct_140167f30_entries_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140167f30_entries_el {
    unsigned char _pad_0[0x8];
    int refHandle;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}
namespace {
// Struct_140167f30_children: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140167f30_children {
    unsigned char _pad_0[0x10];
    int capacityFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* dataBase;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140167f30_children) == 0x30, "Struct_140167f30_children layout");
}
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned long long, unsigned, unsigned, int);  // 140ce0980

// sub_140167f30  name: BaseExtraList::RemoveLinkedRefChild  // src: GUESS (confidence: medium) (removes matching entry from extra type 0x51 array under lock, clears the extra when empty via Remove)
// sub_140167f30 -- remove the entry whose value==*value from the ExtraLinkedRefChildren
// array (holder 0x51); if the array empties, clear the slot. TLS tag(0x61) + lock on self+0x18.
// Calls sub_14017f8b0 = BaseExtraList::RemoveExtraByType (comment only).
void BaseExtraList::RemoveLinkedRefChild(int* value /* src: GUESS (medium) */) {
    SKD_FN(140167f30);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low)
    if (*value == 0) return;

    char* lock = (char*)&((ExtraDataList*)this)->_lock;  // src: GUESS (medium)
    BSReadWriteLock_LockForWrite(lock);
    Struct_140167f30_children* children = (Struct_140167f30_children*)this->GetExtraByType(0x51);  // src: GUESS (medium)
    if (children != 0) {
        unsigned long long index = 0;  // src: GUESS (medium)
        unsigned count = children->count;  // src: GUESS (medium)
        if (count != 0) {
            do {
                long long* entries = (long long*)&children->dataBase;  // src: GUESS (low)
                if (children->capacityFlags >= 0) entries = *(long long**)entries;
                if (((Struct_140167f30_entries_el*)entries)[index].refHandle == *value) {
                    unsigned shift = (count - (unsigned)index != 1);  // src: GUESS (low)
                    long long* dataBase = (long long*)&children->dataBase;  // src: GUESS (low)
                    if (children->capacityFlags >= 0) dataBase = (long long*)children->dataBase;
                    BSTArrayBase_MoveItems(&children->count, dataBase, index, count - shift, shift, 0x10);
                    children->count = (int)children->count - 1;
                    count = children->count;
                } else {
                    index = (unsigned)index + 1;
                }
            } while ((unsigned)index < count);
            if (count != 0) {
                if (lock) BSReadWriteLock_UnlockForWrite(lock);
                return;
            }
        }
        this->RemoveExtraByType(0x51);
    }
    if (lock) BSReadWriteLock_UnlockForWrite(lock);
}
