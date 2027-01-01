// name: BGSAIWorldLocation::LoadLocation  // src: LE_MAP (?LoadLocation@BGSAIWorldLocation@@SAPAVIAIWorldLocation@@PAVBGSLoadFormBuffer@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140447bb0: look up key in bucket table at a[0x1A0]; if found, call vfunc 0xA8 on the result with a1.
#include "types/IAIWorldLocation.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/_nested.h"

namespace {
// Struct_140447bb0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140447bb0_owner {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x158];       // 20
    unsigned char _pad_178[0x28];
    void* entries;                     // 1A0
};
static_assert(sizeof(Struct_140447bb0_owner) == 0x1A8, "Struct_140447bb0_owner layout");
}

namespace {
// Struct_140447bb0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140447bb0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long factory;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140447bb0_node) == 0x18, "Struct_140447bb0_node layout");
}
extern "C" void* BSTSingletonImplicit_QInstance(void*);  // 140449860
struct BSStringPool__Entry;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" IAIWorldLocation* /* src: FO4_PDB */ sub_140447bb0(BGSLoadGameBuffer* source /* src: GUESS (low) */) {
    IAIWorldLocation* result = 0;  // src: GUESS (high) returned to caller
    char bhasLocation /* name src: FO4_PDB */;  // name was: hasFlag (GUESS medium) byte read from source
    source->LoadDataEndian(&bhasLocation, 1);
    if (bhasLocation) {
        struct KeyGuard {
            unsigned long long v;
            ~KeyGuard() { BSFixedString_Release(&v); }
        } keyGuard;  // src: GUESS (medium) RAII wrapper that runs sub_140eb1100 on exit
        keyGuard.v = 0;
        source->LoadStringA_140637c30(&keyGuard.v);
        Struct_140447bb0_owner* owner = (Struct_140447bb0_owner*)BSTSingletonImplicit_QInstance(source);  // src: GUESS (medium) object owning the bucket table
        unsigned hashLow;  // src: GUESS (medium) 32-bit hash of the key
        BSCRC32_CRC_8Bytes(&hashLow, keyGuard.v);
        char* bucketTable = (char*)owner->entries;  // src: GUESS (medium) bucket array base
        if (bucketTable) {
            unsigned long long bucketIdx = (owner->capacity - 1u) & hashLow;  // src: GUESS (medium) masked bucket index
            Struct_140447bb0_node* node = (Struct_140447bb0_node*)(bucketTable + bucketIdx * 24);  // src: GUESS (medium) current bucket node
            if (node->next) {
                while (node->key != keyGuard.v) {
                    node = (Struct_140447bb0_node*)node->next;
                    if ((unsigned long long*)node == (unsigned long long*)owner->sentinel)
                        goto done;
                }
                char* entry = (char*)node->factory;  // src: GUESS (medium) matching entry
                if (entry)
                    result = (IAIWorldLocation*)(*(char* (**)(char*))(*(char**)entry + 8))(entry);
            }
        }
    done:
        (*(void (**)(char*, char*))(*(char**)result + 0xA8))((char*)result, (char*)source);
    }
    return result;
}
