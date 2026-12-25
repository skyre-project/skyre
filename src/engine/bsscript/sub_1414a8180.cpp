// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (walks 0x18-byte entries running value dtor and key release, frees array via ScrapHeap::Deallocate, z)
// sub_1414a8180 -- scatter-table clear/dtor helper (states table): for every live entry (next @+0x10 != 0) run the value dtor
// (sub_1414a8740), clear the link and release the BSFixedString key; then free the array through the table's allocator
// and zero capacity/free-count/free-index.

namespace {
// Struct_1414a8180_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a8180_table {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    unsigned char _pad_8[0x4];
    int unk0C;                          // 0C
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    char* unk20;                        // 20
};
static_assert(sizeof(Struct_1414a8180_table) == 0x28, "Struct_1414a8180_table layout");
}

namespace {
// Struct_1414a8180_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a8180_entry {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // +08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1414a8180_entry) == 0x18, "Struct_1414a8180_entry layout");
}
extern "C" void EmptyFunction_a8740(void*, void*);  // 1414a8740
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void ScrapHeap_Deallocate(void*, void*);  // 140cdfc60
#define T(x) try { x } catch (...) { throw; }
extern "C" void sub_1414a8180(char* table /* src: GUESS (medium) */) {
  char* entry = ((Struct_1414a8180_table*)table)->unk20;  // src: GUESS (high) first live-entry array pointer
  if (entry) {
    int count = ((Struct_1414a8180_table*)table)->unk04;  // src: GUESS (high) entry count
    if (count) {
      do {
        --count;
        if (((Struct_1414a8180_entry*)entry)->unk10) {
          T(EmptyFunction_a8740(entry, (char*)&((Struct_1414a8180_entry*)entry)->unk08[0]);)
          ((Struct_1414a8180_entry*)entry)->unk10 = 0;
          T(BSFixedString_Release(entry);)
        }
        entry += 0x18;
      } while (count);
      entry = ((Struct_1414a8180_table*)table)->unk20;
    }
    // free the array through the table's allocator (ScrapHeap::Deallocate)
    T(ScrapHeap_Deallocate(((Struct_1414a8180_table*)table)->unk18, entry);)
    *(long long*)&((Struct_1414a8180_table*)table)->unk04 = 0;
    ((Struct_1414a8180_table*)table)->unk20 = nullptr;
    ((Struct_1414a8180_table*)table)->unk0C = 0;
  } else {
    *(long long*)&((Struct_1414a8180_table*)table)->unk04 = 0;
    ((Struct_1414a8180_table*)table)->unk0C = 0;
  }
}
