// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (walks 0x18-byte entries running value dtor and key release, frees array via ScrapHeap::Deallocate, z)
// sub_1414a8180 -- scatter-table clear/dtor helper (states table): for every live entry (next @+0x10 != 0) run the value dtor
// (sub_1414a8740), clear the link and release the BSFixedString key; then free the array through the table's allocator
// and zero capacity/free-count/free-index.

namespace {
// Struct_1414a8180_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a8180_table {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int lastFree;                          // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* scrapHeap;                        // 18  src: GUESS (medium)
    char* entries;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a8180_table) == 0x28, "Struct_1414a8180_table layout");
}

namespace {
// Struct_1414a8180_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a8180_entry {
    unsigned char _pad_0[0x8];
    unsigned char mappedEntry[0x8];  // +08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a8180_entry) == 0x18, "Struct_1414a8180_entry layout");
}
extern "C" void EmptyFunction_a8740(void*, void*);  // 1414a8740
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void ScrapHeap_Deallocate(void*, void*);  // 140cdfc60
#define T(x) try { x } catch (...) { throw; }
extern "C" void sub_1414a8180(char* table /* src: GUESS (medium) */) {
  char* entry = ((Struct_1414a8180_table*)table)->entries;  // src: GUESS (high) first live-entry array pointer
  if (entry) {
    int count = ((Struct_1414a8180_table*)table)->capacity;  // src: GUESS (high) entry count
    if (count) {
      do {
        --count;
        if (((Struct_1414a8180_entry*)entry)->next) {
          T(EmptyFunction_a8740(entry, (char*)&((Struct_1414a8180_entry*)entry)->mappedEntry[0]);)
          ((Struct_1414a8180_entry*)entry)->next = 0;
          T(BSFixedString_Release(entry);)
        }
        entry += 0x18;
      } while (count);
      entry = ((Struct_1414a8180_table*)table)->entries;
    }
    // free the array through the table's allocator (ScrapHeap::Deallocate)
    T(ScrapHeap_Deallocate(((Struct_1414a8180_table*)table)->scrapHeap, entry);)
    *(long long*)&((Struct_1414a8180_table*)table)->capacity = 0;
    ((Struct_1414a8180_table*)table)->entries = nullptr;
    ((Struct_1414a8180_table*)table)->lastFree = 0;
  } else {
    *(long long*)&((Struct_1414a8180_table*)table)->capacity = 0;
    ((Struct_1414a8180_table*)table)->lastFree = 0;
  }
}
