// name: GFxAmpViewStats::RecordTime_140deac90  // src: GUESS (confidence: low) (finds or makes the entry of a caller and function pair and adds the time to it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140deac90: hashed-table find-or-insert keyed by (a2,a3), adds a4 to the entry count at +0x30
#include <string.h>

namespace {
// Struct_140deac90_unk60_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140deac90_unk60_h {
    unsigned char _pad_0[0x30];
    unsigned char entryTimes[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140deac90_tableData: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140deac90_tableData {
    unsigned char _pad_0[0x20];
    unsigned char entryKey[0x10];          // 20  src: GUESS (medium)
    unsigned long long entryTime;           // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140deac90_unk60_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140deac90_unk60_el {
    unsigned long long totalTime;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];         // 08
};
}

namespace {
// Struct_140deac90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140deac90_a1 {
    unsigned char _pad_0[0x60];
    unsigned char lineTimes[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140deac90_a1) == 0x68, "Struct_140deac90_a1 layout");
}

namespace {
// Struct_140deac90_v4_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140deac90_v4_2 {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140deac90_v4_2) == 0x18, "Struct_140deac90_v4_2 layout");
}

namespace {
// Struct_140deac90_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140deac90_v19 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140deac90_v19) == 0x10, "Struct_140deac90_v19 layout");
}

namespace {
// Struct_140deac90_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140deac90_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140deac90_v4) == 0x10, "Struct_140deac90_v4 layout");
}

namespace {
// Struct_140deac90_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140deac90_v13 {
    unsigned long long nextInChain;           // 00  src: GUESS (medium)
    unsigned long long hashValue;           // 08  src: GUESS (medium)
    unsigned long long nameHandle;           // 10  src: GUESS (medium)
    unsigned int lineNumber;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140deac90_v13) == 0x20, "Struct_140deac90_v13 layout");
}

namespace {
// Struct_140deac90_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140deac90_v18 {
    unsigned long long searchIndex;           // 00  src: GUESS (low)
    unsigned long long hashValue;           // 08  src: GUESS (medium)
    unsigned long long nameHandle;           // 10  src: GUESS (medium)
    unsigned int lineNumber;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140deac90_v18) == 0x20, "Struct_140deac90_v18 layout");
}

namespace {
// Struct_140deac90_v22: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140deac90_v22 {
    unsigned long long nextInChain;           // 00  src: GUESS (medium)
    unsigned long long hashValue;           // 08  src: GUESS (medium)
    unsigned long long nameHandle;           // 10  src: GUESS (medium)
    unsigned int lineNumber;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140deac90_v22) == 0x20, "Struct_140deac90_v22 layout");
}

struct Key16 {
    unsigned long long k;
    unsigned int f;
    unsigned int pad;
};
extern "C" unsigned long long ScaleformHashTable_HashKey(void* out, void* key);  // 140de77a0
extern "C" void GHash_Add(void* self, void* self2, void* arg, unsigned long long h);  // 140de66e0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" long long sub_140deac90(Struct_140deac90_a1* ampViewStats, unsigned long long nameHandle /* src: GUESS (medium) */, unsigned int lineNumber /* src: GUESS (medium) */, unsigned long long elapsedTime /* src: GUESS (medium) */) {
    void** unk60 = (void**)&ampViewStats->lineTimes;
    Struct_140deac90_v4* tableData = (Struct_140deac90_v4*)*unk60;
    Key16 key;
    unsigned long long initialTime;
    void* keyValuePair[2];
    unsigned char tmp[8];
    unsigned long long slotIndex, unk00, wordIndex, keyHash, insertIndex, searchIndex, entryOffset, foundIndex, foundOffset;
    Struct_140deac90_v13* entry;
    Struct_140deac90_v18* insertEntry;
    Struct_140deac90_v19* reloadedTable;
    Struct_140deac90_v22* foundEntry;
    long long result;

    key.k = nameHandle;
    key.f = lineNumber;
    if (!tableData) goto L11;
    slotIndex = tableData->sizeMask & ScaleformHashTable_HashKey(tmp, &key);
    unk00 = slotIndex;
    wordIndex = slotIndex + 4 * slotIndex + 2;
    entry = (Struct_140deac90_v13*)(&((unsigned long long*)tableData)[wordIndex]);
    if (entry->nextInChain == 0xFFFFFFFFFFFFFFFEULL || entry->hashValue != slotIndex) goto L11;
    while (entry->hashValue != slotIndex || entry->nameHandle != nameHandle || entry->lineNumber != lineNumber) {
        unk00 = entry->nextInChain;
        if (unk00 == 0xFFFFFFFFFFFFFFFFULL) goto L11;
        entry = (Struct_140deac90_v13*)(&((unsigned long long*)tableData)[unk00 + 4 * unk00 + 2]);
    }
    if ((long long)unk00 >= 0 && (long long)unk00 <= (long long)tableData->sizeMask) goto L_result;

L11:
    initialTime = 0;
    keyValuePair[0] = &key;
    keyValuePair[1] = &initialTime;
    keyHash = ScaleformHashTable_HashKey(tmp, &key);
    if (!tableData) goto L21;
    insertIndex = keyHash & tableData->sizeMask;
    searchIndex = insertIndex;
    entryOffset = 0x28 * insertIndex;
    insertEntry = (Struct_140deac90_v18*)((char*)((Struct_140deac90_v4_2*)tableData)->entries + entryOffset);
    if (insertEntry->searchIndex == 0xFFFFFFFFFFFFFFFEULL || insertEntry->hashValue != insertIndex) goto L21;
    while (insertEntry->hashValue != insertIndex || insertEntry->nameHandle != nameHandle || insertEntry->lineNumber != lineNumber) {
        searchIndex = insertEntry->searchIndex;
        if (searchIndex == 0xFFFFFFFFFFFFFFFFULL) goto L21;
        entryOffset = 0x28 * searchIndex;
        insertEntry = (Struct_140deac90_v18*)((char*)((Struct_140deac90_v4_2*)tableData)->entries + entryOffset);
    }
    if ((long long)searchIndex >= 0) {
        *(Key16*)&((Struct_140deac90_tableData*)((char*)tableData + entryOffset))->entryKey[0] = key;
        ((Struct_140deac90_tableData*)((char*)tableData + entryOffset))->entryTime = initialTime;
    } else {
    L21:
        GHash_Add(unk60, unk60, keyValuePair, keyHash);
    }

    reloadedTable = (Struct_140deac90_v19*)*unk60;
    if (!reloadedTable) goto L31;
    foundIndex = reloadedTable->sizeMask & ScaleformHashTable_HashKey(tmp, &key);
    unk00 = foundIndex;
    foundOffset = foundIndex + 4 * foundIndex + 2;
    foundEntry = (Struct_140deac90_v22*)(&((unsigned long long*)reloadedTable)[foundOffset]);
    if (foundEntry->nextInChain == 0xFFFFFFFFFFFFFFFEULL || foundEntry->hashValue != foundIndex) goto L31;
    while (foundEntry->hashValue != foundIndex || foundEntry->nameHandle != key.k || foundEntry->lineNumber != key.f) {
        unk00 = foundEntry->nextInChain;
        if (unk00 == 0xFFFFFFFFFFFFFFFFULL) goto L31;
        foundEntry = (Struct_140deac90_v22*)(&((unsigned long long*)reloadedTable)[unk00 + 4 * unk00 + 2]);
    }
    if ((long long)unk00 < 0) {
    L31:
        unk60 = nullptr;
        unk00 = 0;
    }

L_result:
    result = (long long)(*unk60);
    ((Struct_140deac90_unk60_el*)((Struct_140deac90_unk60_h*)(*unk60))->entryTimes)[unk00].totalTime += elapsedTime;
    return result;
}
