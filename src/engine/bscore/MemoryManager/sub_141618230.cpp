// name: MemoryManager::RegisterNamedEntry  // src: GUESS (confidence: low) (case-insensitive name search over 0x170-byte table at this+0x80, then update or push_back, then fina)
// sub_141618230: look up a named 0x170-byte entry in the table at this+0x80, update or insert it, then finalize the state at this+0xE0.
#include "types/Struct_141617420.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MarketplaceContent;

namespace {
// Struct_141618230_nameSrc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141618230_nameSrc {
    void* name;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141618230_nameSrc) == 0x8, "Struct_141618230_nameSrc layout");
}

namespace {
// Struct_141618230_srcEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141618230_srcEntry {
    void* keyText;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    unsigned long long nameCapacity;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x60];
    void* entryKey;  // 80  src: GUESS (low)
    unsigned char _pad_88[0x59];
    char isEnabled;  // E1  src: GUESS (low)
    unsigned char _pad_E2[0x6];
};
static_assert(sizeof(Struct_141618230_srcEntry) == 0xE8, "Struct_141618230_srcEntry layout");
}

namespace {
struct BSStr {
    char* data;
    int len;
};
struct Vec;
}

extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long FindMarketplaceItem_e2cc0(void* self);  // 1415e2cc0
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char* vector_Emplace_reallocate_1de30(void* v, MarketplaceContent* where, MarketplaceContent* val);  // 14011de30
extern "C" char* MarketplaceContent_ctor(MarketplaceContent* self, const char* src);  // 14011e4b0
extern "C" void LoadOrderArchive_ApplyOrder(void* self);  // 141618410
extern "C" void SubmitLoadOrder(void* p);  // 1415e14c0

extern "C" void sub_141618230(Struct_141617420* self, Struct_141618230_nameSrc* nameSrc /* src: GUESS (medium) */) {
    const char* nameStr;  // src: GUESS (medium)
    const char* nameCStr;  // src: GUESS (medium)
    int entryIndex;  // src: GUESS (medium)
    Struct_141618230_srcEntry* srcEntry;  // src: GUESS (medium)
    long long* tableVecPtr;  // src: GUESS (medium)
    long long tableBegin;  // src: GUESS (medium)
    long long scanOffset;  // src: GUESS (medium)
    const char* entryKey;  // src: GUESS (medium)
    const char* tableKey;  // src: GUESS (medium)
    long long storedKey;  // src: GUESS (medium)
    char* keyText;  // src: GUESS (medium)
    unsigned long long keyLength;  // src: GUESS (medium)
    long long entryByteOffset;  // src: GUESS (medium)
    struct {
        BSStr a;
        unsigned b;
    } tmpNameStorage = {};  // src: GUESS (medium) BSString {data, len|cap}: one object (callee reads +8..+0xb)
    BSStr& tmpName = tmpNameStorage.a;  // src: GUESS (medium)

    if (nameSrc) {
        nameStr = (char*)nameSrc->name;
        nameCStr = str_Empty_19;
        entryIndex = 0;
        tmpName.data = 0;
        tmpName.len = 0;
        if (nameStr)
            nameCStr = nameStr;
        // build a temporary BSString for the lookup key
        BSString_Set_0d710(&tmpName, nameCStr, 0);
        srcEntry = (Struct_141618230_srcEntry*)FindMarketplaceItem_e2cc0(&tmpName);
        if (srcEntry) {
            tableVecPtr = (long long*)&self->contents;
            tableBegin = self->contents;
            if ((*(long long*)&self->contentsEnd - tableBegin) / 0x170) {
                scanOffset = 0;
                // case-insensitive scan for an existing entry with the same name
                while (1) {
                    entryKey = str_Empty_19;
                    tableKey = str_Empty_19;
                    if (srcEntry->entryKey)
                        entryKey = (const char*)srcEntry->entryKey;
                    storedKey = *(long long*)(scanOffset + tableBegin + 0x80);
                    if (storedKey)
                        tableKey = (const char*)storedKey;
                    if (entryKey ? _stricmp(tableKey, entryKey) == 0 : storedKey == 0)
                        break;
                    tableBegin = *tableVecPtr;
                    ++entryIndex;
                    scanOffset += 0x170;
                    if ((unsigned long long)(long long)entryIndex >=
                        (unsigned long long)((*(long long*)&self->contentsEnd - *(long long*)&self->contents) / 0x170))
                        goto LABEL_16;
                }
                // found: copy the name into the existing slot and refresh its flag
                keyText = (char*)srcEntry;
                if (srcEntry->nameCapacity >= 0x10u)
                    keyText = (char*)srcEntry->keyText;
                keyLength = 0xFFFFFFFFFFFFFFFFull;
                entryByteOffset = 0x170LL * entryIndex;
                do {
                    ++keyLength;
                } while (keyText[keyLength]);
                std_string_assign_0d1b0((long long*)(entryByteOffset + *tableVecPtr), keyText, keyLength);
                *(char*)(entryByteOffset + *tableVecPtr + 0xE1) = srcEntry->isEnabled;
            } else {
            LABEL_16:
                // not found: mark as new and append (reallocate if full)
                srcEntry->isEnabled = 1;
                if (self->unk90 == self->contentsEnd) {
                    vector_Emplace_reallocate_1de30(&self->contents, (MarketplaceContent*)self->contentsEnd, (MarketplaceContent*)srcEntry);
                } else {
                    MarketplaceContent_ctor((MarketplaceContent*)self->contentsEnd, (char*)srcEntry);
                    *(long long*)&self->contentsEnd += 0x170LL;
                }
            }
        }
    }
    // finalize once the state flag at +0xE0 is clear
    if (!self->pendingCount) {
        LoadOrderArchive_ApplyOrder(self);
        if (self->loadOrder != self->unk70)
            SubmitLoadOrder(&self->loadOrder);
        self->pendingCount = -1;
    }
}
