// name: FindOrCreateSortedEntry  // src: GUESS (confidence: low) (binary search over sorted entries by id at +0x14, allocates on miss, then initializes fields from se)
// sub_140d5ce20: binary-search table lookup for entry by id, else allocate via sub_140d5b7b0; init fields with a1.
#include "types/Struct_140d5b7b0.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d5ce20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5ce20_entry {
    unsigned char _pad_0[0x10];
    int entryValue;                          // 10  src: GUESS (low)
    int depth;                          // 14  src: GUESS (low)
    char* unk18;                        // 18
    char* unk20;                        // 20
    char* unk28;                        // 28
    char* unk30;                        // 30
    char* unk38;                        // 38
    char* unk40;                        // 40
    char* unk48;                        // 48
    char* unk50;                        // 50
    char* unk58;                        // 58
};
static_assert(sizeof(Struct_140d5ce20_entry) == 0x60, "Struct_140d5ce20_entry layout");
}

extern "C" char DAT_141b580c4[];
extern "C" unsigned short sub_140d483a0(char* a);
extern "C" char* GFxTimelineSnapshot_Add(Struct_140d5b7b0* self, int a2);

extern "C" char* sub_140d5ce20(char* self /* src: GUESS (medium) */, Struct_140d5b7b0* table /* src: GUESS (medium) */, int entryValue /* src: GUESS (low) */) {
    Struct_140d5ce20_entry* entry;  // src: GUESS (medium)
    long long entryCount;  // src: GUESS (medium)
    long long lo = 0;  // src: GUESS (medium)
    char** entryArray;  // src: GUESS (medium)
    unsigned short entryId;  // src: GUESS (medium)
    int key;  // src: GUESS (medium)
    (*(void (**)(char*, const char*))(*(char**)self + 0x38))(self, Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t);
    entryId = sub_140d483a0(self);
    entryCount = table->entryCount;
    key = entryId;
    if (entryCount <= 0) goto fallback;
    entryArray = (char**)table->entries;
    // binary search over sorted entries by id at +0x14
    do {
        long long mid = (entryCount >> 1) + lo;  // src: GUESS (medium)
        if (entryId >= *(int*)(entryArray[mid] + 0x14)) {
            lo = mid + 1;
            entryCount += -1LL - (entryCount >> 1);
        } else {
            entryCount >>= 1;
        }
    } while (entryCount > 0);
    if (lo == 0) goto fallback;
    entry = (Struct_140d5ce20_entry*)entryArray[lo - 1];
    if (entry->depth != key) goto fallback;
    if (!entry) goto fallback;
    if (((char*)entry)[0x61] & 2) goto fallback;
    goto have;
fallback:
    // no reusable entry found: allocate a new one
    entry = (Struct_140d5ce20_entry*)GFxTimelineSnapshot_Add(table, key);  // src: GUESS (low)
    ((char*)entry)[0x60] = 0;
have:
    entry->unk58 = self;
    entry->unk50 = self;
    entry->unk48 = self;
    entry->unk40 = self;
    entry->unk38 = self;
    entry->unk30 = self;
    entry->unk28 = self;
    entry->unk20 = self;
    entry->unk18 = self;
    entry->entryValue = entryValue;
    ((char*)entry)[0x61] |= 1;
    return (char*)entry;  // src: GUESS (low)
}
