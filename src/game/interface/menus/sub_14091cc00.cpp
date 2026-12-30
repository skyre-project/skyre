// name: CraftingSubMenus::AddEnchantmentIfValid  // src: GUESS (confidence: medium) (filters enchantment-type forms, dedups IDs in a sorted array, then appends a new EnchantmentEntry to)
// sub_14091cc00: CraftingSubMenus::EnchantConstructMenu enchantment visitor callback
#include "types/EnchantmentItem.h"
#include <stdint.h>
#include <stddef.h>
#include <new>

namespace {
// Struct_14091cc00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091cc00_self {
    void* entryList;                        // 00  src: GUESS (low)
    unsigned char knownIds[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* sortedIds;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14091cc00_self) == 0x28, "Struct_14091cc00_self layout");
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool TESForm_IsCreated(char* self);  // 1401e6010
extern "C" unsigned int sub_140916ba0(void* self, void* obj);
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_141973da8[];

namespace {

struct ScrapArray {
    void* unk0;
    unsigned* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};

struct Functor {
    void* vtbl;
    void* alloc;
    __forceinline Functor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~Functor() {}
};

struct EnchantmentEntry {
    void* vtbl;
    unsigned f08;
    unsigned filterFlag;
    unsigned short f10;
    unsigned short pad12;
    unsigned pad14;
    void* form;
    unsigned f20;
    unsigned f24;

    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline EnchantmentEntry(void* a2, unsigned flag) {
        f08 = 0;
        filterFlag = flag;
        f10 = 0x100;
        vtbl = vtbl_141973da8;
        form = a2;
        f20 = 0x3F800000;
        f24 = 0x3F800000;
    }
};

__forceinline bool IsIgnored(char* a) {
    return TESForm_IsCreated(a);
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_14091cc00(Struct_14091cc00_self* self /* src: GUESS (medium) */, EnchantmentItem* obj /* src: GUESS (medium) */) {  // src: GUESS (confidence: medium) (read off the code: obj -> EnchantmentItem)
    if (!obj)
        return 1;
    if (IsIgnored((char*)obj))
        return 1;
    if (!obj->GetKnown())
        return 1;
    if (obj->formType != 0x15)
        return 1;

    unsigned enchantId = obj->formID;  // src: GUESS (medium) key read from obj+0x14
    bool found = false;  // src: GUESS (medium) set when binary search hits
    unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium) index in sorted list
    int count = self->count;  // src: GUESS (medium) element count
    if (count) {
        int lo = 0;  // src: GUESS (high) binary search low bound
        int hi = count - 1;  // src: GUESS (high) binary search high bound
        if (hi < 0) {
        LABEL_16:
            foundIdx = lo;
        } else {
            while (foundIdx == 0xFFFFFFFF) {
                int mid = lo + ((hi - lo) >> 1);  // src: GUESS (high) midpoint
                unsigned* sortedIds = (unsigned int*)self->sortedIds;  // src: GUESS (medium) sorted id array
                unsigned elem = sortedIds[mid];
                if (enchantId > elem) {
                    lo = mid + 1;
                } else if (enchantId >= elem) {
                    foundIdx = mid;
                    found = true;
                } else {
                    hi = mid - 1;
                }
                if (lo > hi) {
                    if (foundIdx != 0xFFFFFFFF)
                        break;
                    goto LABEL_16;
                }
            }
        }
    } else {
        foundIdx = 0;
    }

    unsigned hitIdx = found ? foundIdx : 0xFFFFFFFF;  // src: GUESS (medium) index or -1 if absent
    if (hitIdx != 0xFFFFFFFF)
        return 1;

    ScrapArray* arr = (ScrapArray*)&self->knownIds;
    unsigned insertIdx = hitIdx;  // src: GUESS (medium) insertion position
    if (!count) {
        insertIdx = 0;
        goto LABEL_32;
    }
    {
        int searchLow = 0;  // src: GUESS (medium) second search low bound
        int searchHigh = count - 1;  // src: GUESS (medium) second search high bound
        if (searchHigh >= 0) {
            while (insertIdx == 0xFFFFFFFF) {
                int mid2 = searchLow + ((searchHigh - searchLow) >> 1);  // src: GUESS (medium) midpoint
                unsigned* ids2 = arr->data;  // src: GUESS (medium) id array
                unsigned elem = ids2[mid2];
                if (enchantId > elem) {
                    searchLow = mid2 + 1;
                } else if (enchantId >= elem) {
                    insertIdx = mid2;
                } else {
                    searchHigh = mid2 - 1;
                }
                if (searchLow > searchHigh) {
                    if (insertIdx != 0xFFFFFFFF)
                        goto LABEL_32;
                    goto LABEL_31;
                }
            }
            goto LABEL_32;
        }
    LABEL_31:
        insertIdx = searchLow;
        if (searchLow == -1)
            goto LABEL_AFTER_INSERT;
    }
LABEL_32: {
    Functor fn(arr);
    if (BSTArrayBase_InsertUninitialized(&arr->size, &fn, arr->data, arr->cap, insertIdx, 4)) {
        arr->data[insertIdx] = enchantId;
    }
}

LABEL_AFTER_INSERT:
    EnchantmentEntry* entry;
    if (!obj->GetCastingType() &&
        !obj->GetDelivery()) {
        entry = new EnchantmentEntry(obj, 0x20);
        sub_140916ba0(self->entryList, entry);
    } else if ((unsigned)obj->GetCastingType() == 1 &&
               (unsigned)obj->GetDelivery() == 1) {
        entry = new EnchantmentEntry(obj, 0x10);
        sub_140916ba0(self->entryList, entry);
    }
    return 1;
}
