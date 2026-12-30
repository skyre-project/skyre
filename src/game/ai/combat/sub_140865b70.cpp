// name: InsertSortedNiPointerByScore  // src: GUESS (confidence: medium) (binary search on float at +0x34 then inserts refcounted pointer into scrap array)
// sub_140865b70: sorted insert of a NiPointer into a BSScrapArray by float at +0x34
#include "types/_nested.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140865b70_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140865b70_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
struct Struct_140865b70_p;
}

namespace {
// Struct_140865b70_itemPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140865b70_itemPtr {
    Struct_140865b70_p* item;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140865b70_itemPtr) == 0x8, "Struct_140865b70_itemPtr layout");
}

namespace {
// Struct_140865b70_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140865b70_item {
    unsigned char _pad_0[0x34];
    float itemVal;  // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_140865b70_item) == 0x38, "Struct_140865b70_item layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" void* vtbl_1417efb40;

namespace {
struct Functor {
    void* vtbl;
    void* alloc;
    __forceinline Functor(void* a) : vtbl(&vtbl_1417efb40), alloc(a) {}
    __forceinline ~Functor() {}
};
}

extern "C" void sub_140865b70(clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) */, Struct_140865b70_itemPtr* itemPtr /* src: GUESS (medium) */) {
    unsigned int insertIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    int count = scrapArray->size;  // src: GUESS (medium)
    int lo = 0;  // src: GUESS (medium)
    if (count == 0) {
        insertIdx = 0;
    } else {
        int hi = count - 1;  // src: GUESS (medium)
        if (hi >= 0) {
            // binary search for the first element with a larger float at +0x34
            while (insertIdx == 0xFFFFFFFF) {
                int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
                char** data = (char**)scrapArray->data;  // src: GUESS (medium)
                Struct_140865b70_item* item = (Struct_140865b70_item*)itemPtr->item;  // src: GUESS (medium)
                float itemVal = item->itemVal;  // src: GUESS (medium)
                Struct_140865b70_item* midItem = (Struct_140865b70_item*)data[mid];  // src: GUESS (medium)
                int cmp = (itemVal > midItem->itemVal) ? -1 : 1;  // src: GUESS (medium)
                if (cmp > 0) {
                    lo = mid + 1;
                } else if (cmp < 0) {
                    hi = mid - 1;
                } else {
                    insertIdx = mid;
                }
                if (lo > hi) {
                    if (insertIdx != 0xFFFFFFFF)
                        break;
                    insertIdx = lo;
                    if (lo == -1)
                        return;
                    break;
                }
            }
        } else {
            insertIdx = lo;
            if (lo == -1)
                return;
        }
    }

    {
        Functor fn(((char*)scrapArray));  // src: GUESS (medium)
        if (BSTArrayBase_InsertUninitialized(&scrapArray->size, &fn.vtbl, scrapArray->data, scrapArray->capacity, insertIdx, 8)) {
            char** dst = (char**)scrapArray->data;  // src: GUESS (medium)
            dst[insertIdx] = (char*)itemPtr->item;
            char* p = (char*)itemPtr->item;  // src: GUESS (medium)
            if (p)
                _InterlockedIncrement((volatile long*)&((Struct_140865b70_unk00*)p)->refCount[0]);
            dst[insertIdx] = p;
        }
    }
}
