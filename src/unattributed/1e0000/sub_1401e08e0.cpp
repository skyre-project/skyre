// name: BSTArray_RemoveAndFreeItem  // src: GUESS (confidence: medium) (shifts a pointer array to remove item, decrements count, frees item and its sub-object via sub_1415a)
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1401e08e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e08e0_base {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e08e0_base) == 0x76C, "Struct_1401e08e0_base layout");
}

namespace {
// Struct_1401e08e0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e08e0_item {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1401e08e0_item) == 0x18, "Struct_1401e08e0_item layout");
}

namespace {
// Struct_1401e08e0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e08e0_list {
    unsigned char _pad_0[0x8];
    void* items;                        // 08  src: GUESS (low)
    unsigned int count;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401e08e0_list) == 0x18, "Struct_1401e08e0_list layout");
}
// Remove an object from a pointer array under a TLS tag scope; release its two sub-objects.
extern "C" unsigned int _tls_index;  // retail reads its TLS index slot; this was a misspelled data name linking to a zero stub until 2026-11-12
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_1401e08e0(Struct_1401e08e0_list* list /* src: GUESS (medium) */, Struct_1401e08e0_item* item /* src: GUESS (medium) */) {
    void* ret = (void*)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned long long tlsIdx = _tls_index;  // src: GUESS (medium)
    Struct_1401e08e0_base* base = (Struct_1401e08e0_base*)((char**)ret)[tlsIdx];  // src: GUESS (low)
    int* tlsFlagSlot = &base->memContext;  // src: GUESS (medium)
    int savedFlag = *tlsFlagSlot;  // src: GUESS (medium)
    *tlsFlagSlot = 0x65;
    if (item) {
        unsigned count = list->count;  // src: GUESS (medium)
        unsigned prevCount;  // src: GUESS (medium)
        u64 index = 0;  // src: GUESS (medium)
        u64 nextIndex;  // src: GUESS (medium)
        if (count) {
            do {
                prevCount = count;
                if (((void**)list->items)[index] == (void*)item) {
                    if ((unsigned)index < count - 1) {
                        do {
                            nextIndex = (unsigned)(index + 1);
                            void** items = (void**)list->items;  // src: GUESS (medium)
                            items[(unsigned)index] = items[nextIndex];
                            index = (unsigned)(index + 1);
                            count = list->count;
                        } while ((unsigned)nextIndex < count - 1);
                    }
                    prevCount = count - 1;
                    index = count;
                    list->count = count - 1;
                }
                index = (unsigned)(index + 1);
                count = prevCount;
            } while ((unsigned)index < prevCount);
        }
        // release the item's two sub-objects
        operator_delete_sized(item->unk10, 0x18);
        ret = ((void* (*)(void*, int))operator_delete_sized)(item, 0x18);
    }
    *tlsFlagSlot = savedFlag;
    return ret;  // src: GUESS (low)
}
