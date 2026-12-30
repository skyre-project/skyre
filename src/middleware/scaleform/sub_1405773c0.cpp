// name: ImageLoader_DeleteEntryByName  // src: GUESS (confidence: medium) (finds an entry by name under the write lock, deletes it and closes the gap in the array)
// sub_1405773c0: finds an element by case-insensitive name, deletes it, and removes its slot from the array
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405773c0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405773c0_elem {
    unsigned char _pad_0[0x10];
    char* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405773c0_elem) == 0x18, "Struct_1405773c0_elem layout");
}

namespace {
// Struct_1405773c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405773c0_a1 {
    unsigned char _pad_0[0x38];
    unsigned char lock[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* entries;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int count;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1405773c0_a1) == 0x58, "Struct_1405773c0_a1 layout");
}

extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void BSImageLoader_Entry_delete(void* p, unsigned int flag);  // 140577dd0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" char DAT_141b58020;

namespace {
struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~LockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForWrite(lock);
        }
    }
};
}

extern "C" void sub_1405773c0(Struct_1405773c0_a1* listOwner /* src: GUESS (medium) */, const char* nameFilter /* src: GUESS (medium) */) {
    LockGuard guard((char*)&listOwner->lock);

    unsigned int idx = 0;
    if (listOwner->count > 0) {
        while (true) {
            char** arr = (char**)listOwner->entries;
            Struct_1405773c0_elem* elem = (Struct_1405773c0_elem*)arr[idx];
            const char* str = elem->name;
            const char* s1 = str ? str : &str_Empty_19;
            bool match;
            if (nameFilter) {
                match = (_stricmp(s1, nameFilter) == 0);
            } else {
                match = (str == nullptr);
            }
            if (match) {
                break;
            }
            ++idx;
            if (idx >= listOwner->count) {
                return;
            }
        }

        char* elem = ((char**)listOwner->entries)[idx];
        if (elem) {
            BSImageLoader_Entry_delete(elem, 1);
        }

        unsigned int count = listOwner->count;
        if (count == 1) {
            if (listOwner->entries) {
                listOwner->count = 0;
            }
        } else {
            BSTArrayBase_MoveItems(&listOwner->count, (char*)listOwner->entries, idx, idx + 1, count - idx - 1, 8);
            --listOwner->count;
        }
    }
}
