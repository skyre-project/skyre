// BGSRefAlias: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSRefAlias.h
#include "types/BGSRefAlias.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403e0030_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e0030_this {
    unsigned char _pad_0[0x30];
    long long forcedRefType;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e0030_this) == 0x38, "Struct_1403e0030_this layout");
}

namespace {
struct Struct_1406c0a60_node;
}

namespace {
// Struct_1406c0a60_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c0a60_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    Struct_1406c0a60_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c0a60_node) == 0x18, "Struct_1406c0a60_node layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* DAT_14209a460;
extern "C" void* DAT_14209a450;
extern "C" unsigned DAT_14209a444;

// sub_1403a2fe0  name: BGSRefAlias::GetSpecificRefFormID  // src: GUESS (confidence: medium) (returns the dword at +0x2C only when fillType == 3, else -1; called from BGSRefAlias::Load)
// Returns the 32-bit value at +0x2C if the 16-bit tag at +0x20 is 3, else -1.
uint32_t BGSRefAlias::GetSpecificRefFormID() {
    SKD_FN(1403a2fe0);
    if (this->fillType == 3)
        return *(const uint32_t*)((const char*)this + 0x2C);
    return 0xFFFFFFFFu;
}

// sub_1403a3000  name: GetTaggedFormIDOrInvalid  // src: GUESS (confidence: low) (returns dword at +0x28 only when tag word at +0x20 equals 3, else -1; caller is BGSRefAlias::Load)
// sub_1403a3000: returns dword at +0x28 if word at +0x20 is 3, else -1
uint32_t BGSRefAlias::sub_1403a3000() {
    SKD_FN(1403a3000);
    if (*(const uint16_t*)((const char*)this + 0x20) == 3)
        return *(const uint32_t*)((const char*)this + 0x28);
    return 0xFFFFFFFFu;
}

// sub_1403e0030  name: BGSRefAlias::QForcedRefType  // src: COMMUNITY (CrashLogger; the code agrees: returns +0x30 for fill type 2; caller uses it as location ref type)
long long BGSRefAlias::QForcedRefType_e0030() {
    SKD_FN(1403e0030);
    if (this->fillType == 2)
        return ((Struct_1403e0030_this*)this)->forcedRefType;
    return 0;
}

// sub_1406c0a60  name: BSTHashMap_Find  // src: GUESS (confidence: low) (CRC32 hashes the 64-bit key, masks it into buckets, walks chained nodes to a sentinel, returns the v)
// Hash-table lookup: returns the value mapped to key a1 in the global bucket table, or 0 if absent.
// self is used only as the 64-bit lookup key (its address), not as a BGSRefAlias object.
// body: MUDCRAB (skyrim_shared/forms/Owner6c0a60.cpp)
unsigned long long BGSRefAlias::sub_1406c0a60() {
    SKD_FN(1406c0a60);
    u64 result = 0;
    const unsigned long long key = (unsigned long long)this;
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, key);
    if (g_BGSRefAlias_pScatterEntry_5) {
        const Struct_1406c0a60_node* node = &((Struct_1406c0a60_node*)g_BGSRefAlias_pScatterEntry_5)[(hash & (g_BGSRefAlias_int_4 - 1))];  // src: GUESS (medium)
        if (node->next) {
            bool found = false;
            do {
                if (node->key == key) {
                    result = node->unk08;
                    found = true;
                } else {
                    node = node->next;
                }
            } while (!found && (char*)node != (char*)g_BGSRefAlias_pScatterEntry_4);
        }
    }
    return result;
}
