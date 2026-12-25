// name: RemoveEntryByValue  // src: GUESS (confidence: medium) (refcounted array removal, see comment below)
#include "array_element.h"
#include "polymorphic_object.h"
#include <intrin.h>
// Remove entries matching key from a refcounted entry array at a1+8; release holder when emptied.
#include <windows.h>

namespace {
// Struct_1409c8bb0_unk08: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409c8bb0_unk08 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1409c8bb0_items_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409c8bb0_items_el {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1409c8bb0_items_el) == 0x10, "Struct_1409c8bb0_items_el layout");
}

namespace {
// Struct_1409c8bb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c8bb0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409c8bb0_self) == 0x10, "Struct_1409c8bb0_self layout");
}

namespace {
// Struct_1409c8bb0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c8bb0_cur {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409c8bb0_cur) == 0x20, "Struct_1409c8bb0_cur layout");
}

namespace {
// Struct_1409c8bb0_items: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c8bb0_items {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1409c8bb0_items) == 0x10, "Struct_1409c8bb0_items layout");
}

namespace {
// Struct_1409c8bb0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c8bb0_entries {
    long unk00;  // 00
    unsigned char _pad_4[0x14];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_1409c8bb0_entries) == 0x1C, "Struct_1409c8bb0_entries layout");
}

namespace {
// Struct_1409c8bb0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c8bb0_holder {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1409c8bb0_holder) == 0x10, "Struct_1409c8bb0_holder layout");
}

namespace {
// Struct_1409c8bb0_released: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c8bb0_released {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x20];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409c8bb0_released) == 0x30, "Struct_1409c8bb0_released layout");
}

extern "C" bool BSTScrapHashMap_Find_cb430(void* self, void* key, void* out);  // 1409cb430
extern "C" long long HashTable_Erase(void* self, int* key);  // 1409cc5c0
extern "C" void ClearEntriesAndFree(void* p);  // 1401c6630
extern "C" void ReleaseAllEntries(void* p);  // 1409cad00
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long sub_1409c8bb0(Struct_1409c8bb0_self* self /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, int matchValue /* src: GUESS (medium) */) {
    volatile Struct_1409c8bb0_holder* holder;  // src: GUESS (medium) refcounted holder of the entry array
    int lookupKey;  // src: GUESS (medium) copy of key passed by address
    long long result;
    int decRef = -1;  // src: GUESS (high) InterlockedExchangeAdd delta for release
    lookupKey = key;
    holder = 0;
    result = BSTScrapHashMap_Find_cb430(&self->unk08, &lookupKey, &holder);
    if ((char)result) {
        volatile Struct_1409c8bb0_entries* entries = (Struct_1409c8bb0_entries*)&holder->unk00;  // src: GUESS (medium) holder copy
        if (entries) {
            bool found = false;  // src: GUESS (medium) match flag
            unsigned idx = 0;  // src: GUESS (medium) loop index
            result = *(unsigned*)&entries->unk18;
            if (!(unsigned)result)
                goto L18;
            do {
                if (found)
                    break;
                volatile Struct_1409c8bb0_cur* cur = (Struct_1409c8bb0_cur*)&holder->unk00;  // src: GUESS (low) reloaded holder
                Struct_1409c8bb0_items* items = (Struct_1409c8bb0_items*)*(char**)&holder->unk08;  // src: GUESS (medium) entry array base
                found = ARRAY_ELEMENT(Struct_1409c8bb0_items_el, items, idx)->unk00 == matchValue;
                if (found) {
                    if (*(unsigned*)&cur->unk18 == 1) {
                        if (items) {
                            char* obj = items->unk08;  // src: GUESS (low) refcounted payload
                            if (obj && _InterlockedExchangeAdd((volatile long*)&((Struct_1409c8bb0_unk08*)obj)->unk08[0], decRef) == 1)
                                ((PolymorphicObject*)obj)->DeletingDtor(1);
                            *(int*)&cur->unk18 = 0;
                        }
                    } else {
                        char* obj = ARRAY_ELEMENT(Struct_1409c8bb0_items_el, items, idx)->unk08;  // src: GUESS (low) refcounted payload
                        if (obj && _InterlockedExchangeAdd((volatile long*)&((Struct_1409c8bb0_unk08*)obj)->unk08[0], decRef) == 1)
                            ((PolymorphicObject*)obj)->DeletingDtor(1);
                        BSTArrayBase_MoveItems((char*)&cur->unk18, cur->unk08, idx, idx + 1,
                                               *(unsigned*)&cur->unk18 - idx - 1, 0x10);
                        --*(int*)&cur->unk18;
                    }
                }
                ++idx;
                result = *(unsigned*)&entries->unk18;
            } while (idx < (unsigned)result);
            if (!(unsigned)result) {
                // Entry array is now empty: drop the map entry for this key.
            L18:
                result = HashTable_Erase(&self->unk08, &lookupKey);
            }
        }
    }
    if (holder) {
        if (_InterlockedExchangeAdd(&holder->unk00, decRef) == 1) {
            volatile Struct_1409c8bb0_released* released = (Struct_1409c8bb0_released*)holder;  // src: GUESS (medium) holder being freed
            ClearEntriesAndFree((char*)&released->unk28);
            ReleaseAllEntries((char*)&released->unk08);
            return ((long long (*)(void*, int))operator_delete_sized)((void*)released, decRef + 0x57);
        }
    }
    return result;
}
