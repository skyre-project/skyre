// name: BSTFactoryManager<BSFixedString,IBSTCreator<IAIWorldLocation>,16,BSTSingletonImplicit>::GetFactory  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSTFactoryManager<BSFixedString,IBSTCreator<IAIWorldLocation>,16,BSTSingletonImplicit>::GetFactory: hash lookup by name in the table of 16 creators that sub_140449860 gives; callers create or recycle an AI world location with the result)
#include "types/AutoRegisterCreator.h"
#include "skd_ints.h"
// sub_140461a70 -- hash-map find: bucket = (cap-1) & hash(key); chained (key,value,next) 0x18-byte
// entries, sentinel at +0x18. Returns the value or 0.

namespace {
// Struct_140461a70_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140461a70_node {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140461a70_node) == 0x18, "Struct_140461a70_node layout");
}

namespace {
// Struct_140461a70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140461a70_self {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x180];
    void* entries;  // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140461a70_self) == 0x1A8, "Struct_140461a70_self layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
namespace {
// one slot of the scatter table: key, value and the next slot of the chain (null in a free slot)
struct Entry140461a70 {
    unsigned long long key;
    unsigned long long value;
    const Entry140461a70* next;
};
}

// body: MUDCRAB (skyrim/ai/BGSAIWorldLocation_461a70.cpp)
extern "C" unsigned long long sub_140461a70(Struct_140461a70_self* self, u64* keyPtr /* src: GUESS (medium) */) {
    unsigned long long result = 0;
    unsigned int hash;
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    const Entry140461a70* entries = (const Entry140461a70*)self->entries;
    if (entries) {
        const Entry140461a70* entry = &entries[hash & (self->capacity - 1)];
        if (entry->next) {
            bool found = false;
            do {
                if (entry->key == *keyPtr) {
                    result = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != (const Entry140461a70*)self->sentinel);
        }
    }
    return result;
}
