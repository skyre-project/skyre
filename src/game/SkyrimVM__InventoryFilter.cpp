// SkyrimVM__InventoryFilter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM__InventoryFilter.h
#include "types/SkyrimVM__InventoryFilter.h"
#include "types/BSMemStorage.h"
#include <intrin.h>
#include "skd_ints.h"
#include "types/_nested.h"
#include "hash_map.h"
struct BSStorage;
extern "C" bool SkyrimScript_ReadFormIDFromSave(const BSStorage* a2, void* out);
extern "C" void BSTHashSet_Insert(char* self, unsigned int* a, unsigned int* b, void* c);
extern "C" void BSTHashMap_dtor_9c8f0(void* p);

// sub_1409e83b0  name: SkyrimVM::InventoryFilter::Load  // src: LE_MAP (?Load@InventoryFilter@SkyrimVM@@QAE_NABVBSStorage@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 4.9)
bool SkyrimVM__InventoryFilter::Load(BSMemStorage* stream /* src: GUESS (low) */) {
    SKD_FN(1409e83b0);
    unsigned int recordIndex = 0;  // src: GUESS (medium)
    unsigned int rawCount1, rawCount2;  // src: GUESS (medium)
    bool ok;  // src: GUESS (high)
    unsigned int i;  // src: GUESS (high)
    unsigned int count1, count2;  // src: GUESS (medium)
    unsigned int count1Swapped;  // src: GUESS (medium)
    unsigned int record;  // src: GUESS (medium)
    u64 bufA = 0, bufB = 0;  // src: GUESS (medium)

    // stream vtable slot 4 (+0x20) reads a u32; a non-zero return means failure
    if (stream->Read(4, &rawCount1))
        return false;
    count1 = rawCount1;
    count1Swapped = rawCount1;
    // stream flag at +0xC: source data is big-endian, so swap the count
    if (((char*)stream)[0xc]) {
        count1Swapped = _byteswap_ulong(rawCount1);
        count1 = count1Swapped;
    }
    if (stream->Read(4, &rawCount2))
        return false;
    count2 = rawCount2;
    if (((char*)stream)[0xc]) {
        count1 = count1Swapped;
        count2 = _byteswap_ulong(rawCount2);
    }
    ok = true;
    record = 0;
    i = 0;
    // first list: count1 records inserted into the hash set at this+0x10
    do {
        if (i >= count1)
            break;
        ok = SkyrimScript_ReadFormIDFromSave(stream, &record);  // src: GUESS (low)
        if (ok)
            BSTHashSet_Insert((char*)&this->filterFormIDs, &record, &record, &bufA);
        ++i;
    } while (ok);
    // second list: count2 records inserted into the hash set at this+0x40
    for (; ok; ++recordIndex) {
        if (recordIndex >= count2)
            break;
        ok = SkyrimScript_ReadFormIDFromSave(stream, &record);  // src: GUESS (low)
        if (ok)
            BSTHashSet_Insert((char*)&this->filterFormListIDs, &record, &record, &bufB);
    }
    return ok;  // src: GUESS (low)
}

namespace {
// The objects in the map; they begin with their count. src: SHAPE (class not known)
struct FilterTables : hash_map::OnGameHeap {
    struct Table {
        uint64_t unk00[5];
        __forceinline ~Table() { BSTHashMap_dtor_9c8f0(this); }
    };

    volatile long references;           // 00
    uint64_t unk08;
    Table unk10;                        // 10
    uint64_t unk38;
    Table unk40;                        // 40

    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

// sub_1409f1430  name: SkyrimVM::InventoryFilter::PassesFilter  // src: LE_MAP (?PassesFilter@InventoryFilter@SkyrimVM@@QBE_NPBVTESForm@@PBVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 3.0)
// sub_1409f1430: hash-map find by key; on hit, retains node value into *out (refcounted swap), returns 1/0.
unsigned char SkyrimVM__InventoryFilter::PassesFilter(u64* key /* src: GUESS (medium) */, volatile long** outRef /* src: GUESS (medium) */) {
    SKD_FN(1409f1430);
    typedef hash_map::Ref<FilterTables> Value;
    return ((const hash_map::Map<uint64_t, Value>*)this)->table.GetAt(*key, *(Value*)outRef);
}
