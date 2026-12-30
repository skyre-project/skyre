// name: BSTScatterTable_BSFixedString_BSFixedString::Clear  // src: GUESS (confidence: medium) (walks 0x18-byte entries releasing key and value, frees the array via ScrapHeap, zeroes count and cap)
// sub_1414a8380 -- scatter-table clear/dtor helper (BSFixedString->BSFixedString table, 0x18-byte entries): per live entry (next @+0x10 != 0) run the value dtor
// (sub_1414a8770), clear the link, release the BSFixedString @+8 and the key @+0; then free the array through the table's
// allocator and zero capacity/free-count/free-index.

namespace {
// Struct_1414a8380_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a8380_table {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int lastFree;                          // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* scrapHeap;                        // 18  src: GUESS (medium)
    char* entries;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a8380_table) == 0x28, "Struct_1414a8380_table layout");
}

namespace {
// Struct_1414a8380_slot: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1414a8380_slot {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_1414a8380_slot) == 0x18, "Struct_1414a8380_slot layout");
}
extern "C" void EmptyFunction_a8770(void*, void*);  // 1414a8770
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void ScrapHeap_Deallocate(void*, void*);  // 140cdfc60
#define T(x) try { x } catch (...) { throw; }
extern "C" void sub_1414a8380(char* table /* src: GUESS (medium) */) {
  char* entries = ((Struct_1414a8380_table*)table)->entries;  // src: GUESS (medium)
  if (entries) {
    int count = ((Struct_1414a8380_table*)table)->capacity;  // src: GUESS (medium)
    if (count) {
      Struct_1414a8380_slot* slot = (Struct_1414a8380_slot*)(entries + 8);  // src: GUESS (medium)
      do {
        --count;
        if (slot->next) {
          T(EmptyFunction_a8770(entries, slot);)
          slot->next = 0;
          T(BSFixedString_Release(slot);)
          T(BSFixedString_Release(entries);)
        }
        entries += 0x18;
        ++slot;
      } while (count);
      entries = ((Struct_1414a8380_table*)table)->entries;
    }
    // free the array through the table's allocator, then zero the bookkeeping fields
    T(ScrapHeap_Deallocate(((Struct_1414a8380_table*)table)->scrapHeap, entries);)
    *(long long*)&((Struct_1414a8380_table*)table)->capacity = 0;
    ((Struct_1414a8380_table*)table)->entries = nullptr;
    ((Struct_1414a8380_table*)table)->lastFree = 0;
  } else {
    *(long long*)&((Struct_1414a8380_table*)table)->capacity = 0;
    ((Struct_1414a8380_table*)table)->lastFree = 0;
  }
}
