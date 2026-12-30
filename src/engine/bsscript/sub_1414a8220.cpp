// name: BSTScatterTable::Clear  // src: GUESS (confidence: medium) (walks 0x18-byte entries, runs value dtor, releases BSFixedString key, frees array via ScrapHeap allo)
// sub_1414a8220 -- scatter-table clear/dtor helper (function tables): for every live entry (next @+0x10 != 0) run the value dtor
// (sub_1414a8750), clear the link and release the BSFixedString key; then free the array through the table's allocator
// and zero capacity/free-count/free-index.
extern "C" void EmptyFunction_a8750(void*, void*);  // 1414a8750
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void ScrapHeap_Deallocate(void*, void*);  // 140cdfc60: ScrapHeap::Deallocate
#define T(x) try { x } catch (...) { throw; }
namespace {
// Struct_1414a8220_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix (array stride 0x18); src: SHAPE (class not known)
struct Struct_1414a8220_entry {
    unsigned char name[0x8];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char payload[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a8220_entry) == 0x18, "Struct_1414a8220_entry layout");
// Struct_1414a8220_table: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTScatterTable (confidence: medium), field names from there)
struct Struct_1414a8220_table {
    unsigned char _pad_0[0x4];
    int tableSize;                          // 04  (cleared together with +08 by one 8-byte store)  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    int capacity;                          // 0C
    unsigned char _pad_10[0x8];
    void* sentinel;                        // 18
    Struct_1414a8220_entry* allocPad;      // 20
};
static_assert(sizeof(Struct_1414a8220_table) == 0x28, "Struct_1414a8220_table layout");
}
extern "C" void sub_1414a8220(Struct_1414a8220_table* table /* src: GUESS (medium) */) {
  Struct_1414a8220_entry* entry = table->allocPad;  // src: GUESS (medium) first entry of the array
  if (entry) {
    int remaining = table->tableSize;  // src: GUESS (medium) live slot count
    if (remaining) {
      do {
        --remaining;
        if (entry->next) {  // src: GUESS (medium) entry is live when link is set
          T(EmptyFunction_a8750(entry, &entry->payload);)
          entry->next = 0;
          T(BSFixedString_Release(entry);)
        }
        ++entry;
      } while (remaining);
      entry = table->allocPad;
    }
    T(ScrapHeap_Deallocate(table->sentinel, entry);)  // release array through the table allocator
    *(long long*)&table->tableSize = 0;
    table->allocPad = 0;
    table->capacity = 0;
  } else {
    *(long long*)&table->tableSize = 0;
    table->capacity = 0;
  }
}
