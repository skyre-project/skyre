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
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x180];
    void* unk1A0;  // 1A0
};
static_assert(sizeof(Struct_140461a70_self) == 0x1A8, "Struct_140461a70_self layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" unsigned long long sub_140461a70(Struct_140461a70_self* self, u64* keyPtr /* src: GUESS (medium) */) {
    AutoRegisterCreator* value = 0;  // src: GUESS (high) [retyped value -> AutoRegisterCreator: GUESS (confidence: low), read off the code]
    unsigned hashValue;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&hashValue, *keyPtr);
    char* buckets = (char*)self->unk1A0;  // src: GUESS (medium)
    if (buckets) {
        // bucket index = (capacity - 1) & hash, capacity read at +0x0c
        unsigned long long bucketIndex = (unsigned long long)(self->unk0C - 1u) & hashValue;  // src: GUESS (high)
        Struct_140461a70_node* node = &((Struct_140461a70_node*)buckets)[bucketIndex];  // src: GUESS (medium)
        if (node->unk10 != 0) {
            // walk the chain until the key matches or the sentinel is reached
            while (node->unk00 != *keyPtr) {
                node = (Struct_140461a70_node*)node->unk10;
                if ((char*)node == (char*)self->unk18) return 0;
            }
            value = (AutoRegisterCreator*)node->unk08;
        }
    }
    return (unsigned long long)value;  // src: GUESS (low)
}
