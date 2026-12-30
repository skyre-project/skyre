// SkyrimVM__InventoryFilter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM__InventoryFilter.h
#include "types/SkyrimVM__InventoryFilter.h"
#include "types/BSMemStorage.h"
#include <intrin.h>
#include "skd_ints.h"
#include "types/_nested.h"
struct BSStorage;
namespace {
}
extern "C" bool SkyrimScript_ReadFormIDFromSave(const BSStorage* a2, void* out);
extern "C" void BSTHashSet_Insert(char* self, unsigned int* a, unsigned int* b, void* c);
namespace {
// Struct_1409f1430_oldValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f1430_oldValue {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char unk10[0x30];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409f1430_oldValue) == 0x48, "Struct_1409f1430_oldValue layout");
}
namespace {
// Struct_1409f1430_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f1430_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long nodeValue;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409f1430_node) == 0x18, "Struct_1409f1430_node layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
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

// sub_1409f1430  name: SkyrimVM::InventoryFilter::PassesFilter  // src: LE_MAP (?PassesFilter@InventoryFilter@SkyrimVM@@QBE_NPBVTESForm@@PBVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 3.0)
// sub_1409f1430: hash-map find by key; on hit, retains node value into *out (refcounted swap), returns 1/0.
unsigned char SkyrimVM__InventoryFilter::PassesFilter(u64* key /* src: GUESS (medium) */, volatile long** outRef /* src: GUESS (medium) */) {
    SKD_FN(1409f1430);
    clib::BSTScatterTable* map /* src: GUESS (medium) */ = (clib::BSTScatterTable*)this;
    unsigned hash;  // src: GUESS (medium) hashed key
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* buckets = (char*)map->entries;  // src: GUESS (medium) bucket array
    unsigned char result = 0;  // src: GUESS (high) returned on miss
    if (buckets) {
        // bucket count is a power of two, so the mask replaces modulo
        unsigned long long idx = (unsigned long long)hash & (unsigned long long)(map->capacity - 1);  // src: GUESS (medium)
        Struct_1409f1430_node* node = &((Struct_1409f1430_node*)buckets)[idx];  // src: GUESS (medium) bucket chain head
        if (node->next != 0) {
            while (node->key != *key) {
                node = (Struct_1409f1430_node*)node->next;
                if ((unsigned long long*)node == (unsigned long long*)map->sentinel)
                    return 0;
            }
            volatile long* nodeValue = (volatile long*)node->nodeValue;  // src: GUESS (medium) refcounted value
            volatile Struct_1409f1430_oldValue* oldValue = (Struct_1409f1430_oldValue*)*outRef;  // src: GUESS (medium) previous *out
            if (nodeValue != &oldValue->refCount) {
                if (nodeValue)
                    _InterlockedIncrement(nodeValue);
                *outRef = nodeValue;
                if (oldValue) {
                    if (_InterlockedExchangeAdd(&oldValue->refCount, -1) == 1) {
                        BSTHashMap_dtor_9c8f0((char*)&oldValue->unk40);
                        BSTHashMap_dtor_9c8f0((char*)&oldValue->unk10);
                        operator_delete_sized((void*)oldValue, 0x68);
                    }
                }
            }
            return 1;
        }
    }
    return result;
}
