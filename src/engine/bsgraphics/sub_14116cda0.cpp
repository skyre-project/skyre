// name: BSTCRC32Map::Find  // src: GUESS (confidence: medium) (CRC32 hash of key, chained bucket walk to sentinel, copies {ref,value} with addref/release)
// sub_14116cda0 -- hash-map lookup (32-byte entries at +0x28, chain via +0x18, sentinel at map+0x18) copying the found
// {ref, value} pair into *out with addref of the new ref and release of the old one (sub_140cf31e0 / sub_140cf3250).
#include "types/Struct_141169d20.h"
#include "types/_nested.h"

namespace {
// Struct_14116cda0_resultPair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116cda0_resultPair {
    long long reference;                    // 00  src: GUESS (medium)
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14116cda0_resultPair) == 0x10, "Struct_14116cda0_resultPair layout");
}

namespace {
// Struct_14116cda0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116cda0_entry {
    long long key;                    // 00  src: GUESS (medium)
    long long reference;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long next;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116cda0_entry) == 0x20, "Struct_14116cda0_entry layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" long RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" bool sub_14116cda0(clib::BSTScatterTable* hashMap /* src: GUESS (medium) */, Struct_141169d20* key /* src: GUESS (medium) */, Struct_14116cda0_resultPair* resultPair /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium) -- CRC32 of the key
    BSCRC32_CRC_8Bytes(&hash, key->unk00);
    if (hashMap->entries == nullptr) return false;
    Struct_14116cda0_entry* entry = (Struct_14116cda0_entry*)((unsigned long long)(hashMap->capacity - 1u & hash) * 0x20 + (unsigned long long)hashMap->entries);  // src: GUESS (medium)
    if (entry->next != 0) {
        do {
            if (entry->key == (long long)key->unk00) {
                // addref the found ref, release the one previously held by the output
                if (entry->reference != 0) RefCountImpl_AddRef((void*)entry->reference);
                if (resultPair->reference != 0) RefCountImpl_Release((void*)resultPair->reference);
                resultPair->reference = entry->reference;
                resultPair->unk08 = entry->unk10;
                return true;
            }
            entry = (Struct_14116cda0_entry*)entry->next;
        } while ((long long*)entry != (long long*)hashMap->sentinel);
    }
    return false;
}
