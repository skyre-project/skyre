// name: FindMarketplaceCategory  // src: GUESS (confidence: medium) (case-insensitive name search in the global category array; callers create one when missing or pass it to ShowCategory)
// sub_1415cfa00: case-insensitive search of global entry table by name; returns matching entry or nullptr.
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415cfa00_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cfa00_entry {
    void* name;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long nameLength;           // 10  src: GUESS (medium)
    unsigned long long nameCapacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cfa00_entry) == 0x20, "Struct_1415cfa00_entry layout");
}

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) int tolower(int);
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void* DAT_14369adb0;
extern "C" unsigned int DAT_14369adc0;

namespace {
struct TmpStr {
    union {
        char* p;
        char buf[16];
    };
    unsigned long long size;
    unsigned long long cap;
};
}

extern "C" void* sub_1415cfa00(const char* name /* src: GUESS (high) */) {
    unsigned int index = 0;  // src: GUESS (high) loop index over entry table
    unsigned int count = g_StaticInit_TeardownHolder_BSTArrayBase;  // src: GUESS (low)
    if (!count)
        return 0;
    for (;;) {
        Struct_1415cfa00_entry* entry = (Struct_1415cfa00_entry*)((char**)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator)[index];  // src: GUESS (medium) table entry
        if (name) {
            TmpStr tmp;  // src: GUESS (medium) SSO copy of the search name
            tmp.size = 0;
            tmp.cap = 0xF;
            tmp.buf[0] = 0;
            u64 len = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (high) strlen counter
            do {
                ++len;
            } while (name[len]);
            std_string_assign_0d1b0(&tmp, name, len);

            char* srcData = (tmp.cap >= 0x10) ? tmp.p : (char*)&tmp;  // src: GUESS (medium)
            char* srcEnd = srcData + tmp.size;  // src: GUESS (medium)
            char* entryData = (entry->nameCapacity >= 0x10) ? (char*)entry->name : (char*)entry;  // src: GUESS (medium)
            char* entryEnd = entryData + entry->nameLength;  // src: GUESS (medium)
            char* entryCur = entryData;  // src: GUESS (medium) walking pointer
            bool matched;  // src: GUESS (high)
            if ((unsigned long long)(entryEnd - entryCur) == (unsigned long long)(srcEnd - srcData)) {
                if (entryCur == entryEnd) {
                    matched = true;
                } else {
                    ptrdiff_t off = srcData - entryCur;
                    matched = true;
                    for (;;) {
                        char srcCh = entryCur[off];  // src: GUESS (medium)
                        int lowerEntry = tolower(*entryCur);  // src: GUESS (medium)
                        int lowerSrc = tolower(srcCh);  // src: GUESS (medium)
                        if (lowerEntry != lowerSrc) {
                            matched = false;
                            break;
                        }
                        ++entryCur;
                        if (entryCur == entryEnd)
                            break;
                    }
                }
            } else {
                matched = false;
            }
            if (tmp.cap >= 0x10) {
                char* heapPtr = tmp.p;  // src: GUESS (medium) heap block to free
                unsigned long long allocSize = tmp.cap + 1;  // src: GUESS (medium)
                if (allocSize >= 0x1000) {
                    heapPtr = *(char**)(heapPtr - 8);
                    allocSize += 0x27;
                    if ((unsigned long long)(tmp.p - heapPtr - 8) > 0x1F)
                        _invalid_parameter_noinfo_noreturn();
                }
                operator_delete_sized(heapPtr, allocSize);
            }
            if (matched)
                return entry;  // src: GUESS (low)
        }
        index = index + 1;
        if (index >= g_StaticInit_TeardownHolder_BSTArrayBase)
            return 0;
    }
}
