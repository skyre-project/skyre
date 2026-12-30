// name: BSTScatterTable::Clear  // src: GUESS (confidence: medium) (walks entries with live links, runs value dtor and key release, frees array via ScrapHeap::Deallocat)
// sub_1414a80e0 -- scatter-table clear/dtor helper (Object dtor tables): for every live entry (next @+0x10 != 0) run the value dtor
// (sub_1414a8730), clear the link and release the BSFixedString key; then free the array through the table's allocator
// and zero capacity/free-count/free-index.

namespace {
// Struct_1414a80e0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a80e0_table {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int lastFree;                          // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* scrapHeap;                        // 18  src: GUESS (medium)
    char* entries;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a80e0_table) == 0x28, "Struct_1414a80e0_table layout");
}

namespace {
// Struct_1414a80e0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a80e0_entry {
    unsigned char _pad_0[0x8];
    unsigned char mappedEntry[0x8];  // +08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a80e0_entry) == 0x18, "Struct_1414a80e0_entry layout");
}
extern "C" void EmptyFunction_a8730(void*, void*);  // 1414a8730
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void ScrapHeap_Deallocate(void*, void*);  // 140cdfc60: ScrapHeap::Deallocate
#define T(x) try { x } catch (...) { throw; }
extern "C" void sub_1414a80e0(char* table /* src: GUESS (medium) */) {
  char* entry = ((Struct_1414a80e0_table*)table)->entries;  // src: GUESS (medium) first scatter entry
  if (entry) {
    int remaining = ((Struct_1414a80e0_table*)table)->capacity;  // src: GUESS (medium) entry count
    if (remaining) {
      do {
        --remaining;
        // Only live entries (non-zero link) own a value and key to release.
        if (((Struct_1414a80e0_entry*)entry)->next) {
          T(EmptyFunction_a8730(entry, (char*)&((Struct_1414a80e0_entry*)entry)->mappedEntry[0]);)
          ((Struct_1414a80e0_entry*)entry)->next = 0;
          T(BSFixedString_Release(entry);)
        }
        entry += 0x18;
      } while (remaining);
      entry = ((Struct_1414a80e0_table*)table)->entries;
    }
    T(ScrapHeap_Deallocate(((Struct_1414a80e0_table*)table)->scrapHeap, entry);)
    *(long long*)&((Struct_1414a80e0_table*)table)->capacity = 0;
    ((Struct_1414a80e0_table*)table)->entries = nullptr;
    ((Struct_1414a80e0_table*)table)->lastFree = 0;
  } else {
    *(long long*)&((Struct_1414a80e0_table*)table)->capacity = 0;
    ((Struct_1414a80e0_table*)table)->lastFree = 0;
  }
}
