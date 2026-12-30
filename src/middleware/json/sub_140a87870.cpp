// name: Json::ValueIteratorBase::key  // src: FO4_PDB (order: between 140a87850 and 140a87980; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 256, here 250)
// sub_140a87870: Json::ValueIteratorBase::key
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140a87870_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a87870_a2 {
    char* payload;                        // 00  src: GUESS (medium)
    unsigned int typeAndFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long comments;           // 10  src: GUESS (medium)
    unsigned long long startOffset;           // 18  src: GUESS (low)
    unsigned long long limitOffset;           // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140a87870_a2) == 0x28, "Struct_140a87870_a2 layout");
}

namespace {
// Struct_140a87870_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a87870_node {
    unsigned char _pad_0[0x20];
    void* keyString;                        // 20  src: GUESS (medium)
    unsigned int flags;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a87870_node) == 0x30, "Struct_140a87870_node layout");
}

extern "C" char* Json_duplicateStringValue(const void* Src, size_t Size);  // 140a83ff0
extern "C" unsigned int* Json_Value_duplicateAndPrefixStringValue(void* Src, unsigned int Size);  // 140a83e70
extern "C" __declspec(dllimport) void free(void* Block);

namespace {
struct Guard {
    ~Guard() {}
};
}

extern "C" void* sub_140a87870(uint64_t* holder /* src: GUESS (medium) */, Struct_140a87870_a2* result /* src: GUESS (medium) */) {
    Guard g;
    Struct_140a87870_node* node = (Struct_140a87870_node*)*holder;
    uint32_t flags = node->flags;
    char* cstr;
    char* orig;
    if ((flags & 3) != 0 && (orig = (char*)node->keyString) != nullptr) {
        cstr = Json_duplicateStringValue(orig, flags >> 2);
        orig = (char*)node->keyString;
    } else {
        cstr = (char*)node->keyString;
        orig = cstr;
    }

    uint32_t flags2 = node->flags;
    uint32_t storage;
    if (orig) {
        storage = (flags2 & 3) != 0 ? 1u : 0u;
    } else {
        storage = (int32_t)(flags2 << 30) >> 30;
    }
    uint32_t combined = ((storage ^ flags2) & 3) ^ flags2;

    result->comments = 0;
    result->startOffset = 0;
    result->limitOffset = 0;

    if (cstr) {
        int32_t s = (int32_t)(combined << 30) >> 30;
        *(uint8_t*)&result->typeAndFlags = 4;
        if (s == 0) {
            result->payload = cstr;
            result->typeAndFlags &= ~0x100u;
            return result;
        }
        result->typeAndFlags |= 0x100u;
        *(unsigned int**)&result->payload = Json_Value_duplicateAndPrefixStringValue(cstr, combined >> 2);
        if (s == 1) {
            free(cstr);
        }
        return result;
    } else {
        *(uint8_t*)&result->typeAndFlags = 2;
        *(uint64_t*)&result->payload = combined;
        result->typeAndFlags &= ~0x100u;
        return result;
    }
}
