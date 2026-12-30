// name: Json::ValueIteratorBase::key  // src: FO4_PDB (order: between 140a87850 and 140a87980; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 256, here 250)
// sub_140a87870: Json::ValueIteratorBase::key
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140a87870_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a87870_a2 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140a87870_a2) == 0x28, "Struct_140a87870_a2 layout");
}

namespace {
// Struct_140a87870_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a87870_node {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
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
    if ((flags & 3) != 0 && (orig = (char*)node->unk20) != nullptr) {
        cstr = Json_duplicateStringValue(orig, flags >> 2);
        orig = (char*)node->unk20;
    } else {
        cstr = (char*)node->unk20;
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

    result->unk10 = 0;
    result->unk18 = 0;
    result->unk20 = 0;

    if (cstr) {
        int32_t s = (int32_t)(combined << 30) >> 30;
        *(uint8_t*)&result->unk08 = 4;
        if (s == 0) {
            result->unk00 = cstr;
            result->unk08 &= ~0x100u;
            return result;
        }
        result->unk08 |= 0x100u;
        *(unsigned int**)&result->unk00 = Json_Value_duplicateAndPrefixStringValue(cstr, combined >> 2);
        if (s == 1) {
            free(cstr);
        }
        return result;
    } else {
        *(uint8_t*)&result->unk08 = 2;
        *(uint64_t*)&result->unk00 = combined;
        result->unk08 &= ~0x100u;
        return result;
    }
}
