// name: GHashSetBase<GStringLH_HashNode<GASMovieClipLoader::ProgressDesc>>::findIndex  // src: GUESS (confidence: medium) (the index of a text in the chained table, without case, or -1)
// sub_140d85180: hash-bucket lookup over a string-keyed table (keys are tagged GFx string pointers: low 2 bits are
// flags, the characters start at +0xC, the cached hash at +0). Returns the matching slot index or -1.
#include "types/GString__DataDesc.h"

namespace {
// Struct_140d85180_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d85180_unk10_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140d85180_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d85180_v6 {
    unsigned char _pad_0[0x8];
    unsigned long long hashMask;           // 08  src: GUESS (medium)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d85180_v6) == 0x18, "Struct_140d85180_v6 layout");
}
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(unsigned long long, unsigned long long, unsigned int);  // 140cfe240

typedef unsigned long long u64;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" u64 sub_140d85180(long long* table /* src: GUESS (medium) */, u64* keyRef /* src: GUESS (medium) */) {
    if (!*table)
        return 0xFFFFFFFFFFFFFFFFull;
    u64 h = GString_BernsteinHashFunctionCIS((*keyRef & ~3ull) + 0xC, *(u64*)(*keyRef & ~3ull) & 0x7FFFFFFFFFFFFFFFull, 0x1505);
    Struct_140d85180_v6* bucketTable = (Struct_140d85180_v6*)(*table);
    u64 bucketIndex = h & (u64)bucketTable->hashMask;
    u64 nextIndex = bucketIndex;
    long long* bucketSlot = (long long*)&((Struct_140d85180_unk10_el*)(&bucketTable->entries))[bucketIndex];
    if (*bucketSlot == (long long)0xFFFFFFFFFFFFFFFEull || (u64)bucketSlot[1] != bucketIndex)
        return 0xFFFFFFFFFFFFFFFFull;
    while (1) {
        if ((u64)bucketSlot[1] == bucketIndex) {
            const unsigned char* key = (const unsigned char*)((GString__DataDesc*)(*keyRef & ~3ull))->Data;
            const unsigned char* ent = (const unsigned char*)((GString__DataDesc*)(bucketSlot[2] & ~3ll))->Data;
            long long d = key - ent;
            int c, diff;
            do {
                c = ent[d];
                diff = *ent - c;
                if (diff)
                    break;
                ++ent;
            } while (c);
            if (!diff)
                break;
        }
        nextIndex = *bucketSlot;
        if (nextIndex == 0xFFFFFFFFFFFFFFFFull)
            return 0xFFFFFFFFFFFFFFFFull;
        bucketSlot = (long long*)&((Struct_140d85180_unk10_el*)(&bucketTable->entries))[nextIndex];
    }
    return nextIndex;
}
