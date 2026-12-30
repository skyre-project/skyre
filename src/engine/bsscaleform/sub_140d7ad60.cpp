// name: HashSetBase::FindIndex  // src: GUESS (confidence: medium) (djb2-style hash masked into bucket, chain walk with case-insensitive _stricmp, returns entry index o)
// sub_140d7ad60: Scaleform string-keyed hash lookup: returns the index of the entry whose key string equals
// **keyRef (case-insensitive), or -1.  Entries are 0x20 bytes: +0x10 next/state (-2 empty, -1 end), +0x18 home index,
// +0x20 key string (tagged pointer; characters at +0xC, length in the first word).
#include "types/Struct_140d5d610.h"

namespace {
// Struct_140d7ad60_unk00_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d7ad60_unk00_el {
    unsigned char _pad_0[0x10];
    unsigned char chainEntry[0x10];  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140d7ad60_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7ad60_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7ad60_unk00) == 0x10, "Struct_140d7ad60_unk00 layout");
}

namespace {
// Struct_140d7ad60_keyRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7ad60_keyRef {
    void* keyString;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7ad60_keyRef) == 0x8, "Struct_140d7ad60_keyRef layout");
}

namespace {
// Struct_140d7ad60_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7ad60_entry {
    unsigned long long index;           // 00  src: GUESS (low)
    unsigned long long homeIndex;           // 08  src: GUESS (medium)
    unsigned long long keyString;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7ad60_entry) == 0x18, "Struct_140d7ad60_entry layout");
}
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void* data, unsigned long long len, unsigned long long seed);  // 140cfe240: djb2-style hash
extern "C" int GString_CompareNoCase(const void* a, const void* b);  // 140cfe2f0: _stricmp

extern "C" unsigned long long sub_140d7ad60(Struct_140d5d610* hashSet /* src: GUESS (medium) */, Struct_140d7ad60_keyRef* keyRef /* src: GUESS (medium) */) {
    if ((unsigned long long)hashSet->unk00 == 0)
        return 0xFFFFFFFFFFFFFFFFull;
    else {
        // hash of the key string, masked to a bucket index
        unsigned long long bucket = GString_BernsteinHashFunctionCIS(  // src: GUESS (medium) hash bucket index
                                        (const void*)((*(unsigned long long*)keyRef->keyString & 0xFFFFFFFFFFFFFFFCull) + 0xC),
                                        *(unsigned long long*)(*(unsigned long long*)keyRef->keyString & 0xFFFFFFFFFFFFFFFCull) & 0x7FFFFFFFFFFFFFFFull,
                                        0x1505) &
                                    ((Struct_140d7ad60_unk00*)hashSet->unk00)->sizeMask;
        unsigned long long index = bucket;  // src: GUESS (medium) running index along the collision chain
        Struct_140d7ad60_entry* entry = (Struct_140d7ad60_entry*)&((Struct_140d7ad60_unk00_el*)hashSet->unk00)[bucket].chainEntry[0];  // src: GUESS (medium) current entry
        if (entry->index == 0xFFFFFFFFFFFFFFFEull || entry->homeIndex != bucket)
            return 0xFFFFFFFFFFFFFFFFull;
        // walk the chain until a live entry with an equal key is found
        while (entry->homeIndex != bucket ||
               GString_CompareNoCase((const char*)((entry->keyString & 0xFFFFFFFFFFFFFFFCull) + 0xC),
                                     (const char*)((*(unsigned long long*)keyRef->keyString & 0xFFFFFFFFFFFFFFFCull) + 0xC))) {
            index = entry->index;
            if (index == 0xFFFFFFFFFFFFFFFFull)
                return 0xFFFFFFFFFFFFFFFFull;
            entry = (Struct_140d7ad60_entry*)&((Struct_140d7ad60_unk00_el*)hashSet->unk00)[index].chainEntry[0];
        }
        return index;  // src: GUESS (low)
    }
}
