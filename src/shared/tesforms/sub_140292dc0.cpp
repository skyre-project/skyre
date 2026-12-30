// name: BSSortedPtrMap::operator=  // src: GUESS (confidence: medium) (copy-assign clears dst, then re-inserts src live entries)
#include "skd_ints.h"
struct ScrapHeap;

namespace {
// Struct_140292dc0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140292dc0_entry_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140292dc0_entry_2) == 0x8, "Struct_140292dc0_entry_2 layout");
}

namespace {
// Struct_140292dc0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140292dc0_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140292dc0_entry) == 0x18, "Struct_140292dc0_entry layout");
}
// sub_140292dc0 -- copy-assign of a sorted pointer-keyed table (entries 0x18 bytes, +0x10 = value ptr).
// If p1 != p2: clear p2's entries (release each non-null value via sub_140294280, free the array via
// sub_140cdfc60(p2->+0x20, base), reset count +0xc and +0x14), then for every non-null entry of p1 call
// sub_1402935f0(&p2->+8, entry, entry+4, &tmp).

namespace {
// Struct_140292dc0_srcTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140292dc0_srcTable {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    void* entries;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140292dc0_srcTable) == 0x30, "Struct_140292dc0_srcTable layout");
}

namespace {
// Struct_140292dc0_dstTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140292dc0_dstTable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08
    unsigned int count;                 // 0C  src: GUESS (low)
    unsigned char _pad_10[0x4];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x8];
    void* scrapHeap;                        // 20  src: GUESS (medium)
    void* entries;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140292dc0_dstTable) == 0x30, "Struct_140292dc0_dstTable layout");
}
extern "C" void EmptyFunction_94280(void* entry, void* key);  // 140294280
extern "C" void ScrapHeap_Deallocate(ScrapHeap* alloc, void* base);  // 140cdfc60
extern "C" char HashMap_InsertOrAssign_935f0(void* self, void* entry, void* key, void* out);  // 1402935f0

extern "C" void sub_140292dc0(Struct_140292dc0_srcTable* srcTable /* src: GUESS (medium) */, Struct_140292dc0_dstTable* dstTable /* src: GUESS (medium) */) {
    if ((char*)srcTable == (char*)dstTable)
        return;

    // Release dstTable's existing entries and backing array before copying.
    char* dstEntries = (char*)dstTable->entries;  // src: GUESS (medium)
    if (dstEntries) {
        unsigned int count = dstTable->count;  // src: GUESS (medium)
        Struct_140292dc0_entry* entry = (Struct_140292dc0_entry*)dstEntries;  // src: GUESS (medium)
        while (count != 0) {
            --count;
            if (entry->next != nullptr) {
                EmptyFunction_94280(entry, ((Struct_140292dc0_entry_2*)entry)->unk04);
                entry->next = nullptr;
            }
            ++entry;
        }
        ScrapHeap_Deallocate((ScrapHeap*)dstTable->scrapHeap, dstTable->entries);
        dstTable->entries = nullptr;
    }
    *(u64*)&dstTable->count = 0;  // src: GUESS (confidence: low) (read off the code: member Struct_140292dc0_dstTable)
    dstTable->unk14 = 0;

    // Walk srcTable's entries, skipping empty slots, and insert each live one into dstTable.
    char* srcEntries = (char*)srcTable->entries;  // src: GUESS (medium)
    if (!srcEntries)
        return;
    char* srcEnd = srcEntries + (size_t)srcTable->capacity * 0x18;  // src: GUESS (medium)
    Struct_140292dc0_entry* entry = (Struct_140292dc0_entry*)srcEntries;  // src: GUESS (medium)
    while ((char*)entry < srcEnd && entry->next == nullptr)
        ++entry;
    u64 tmp = 0;  // src: GUESS (low)
    while ((char*)entry != srcEnd) {
        HashMap_InsertOrAssign_935f0(&dstTable->unk08, entry, ((Struct_140292dc0_entry_2*)entry)->unk04, &tmp);
        do {
            ++entry;
        } while ((char*)entry < srcEnd && entry->next == nullptr);
    }
}
