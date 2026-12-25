// name: BSScript::Internal::VariableTable::Clear  // src: GUESS (confidence: medium) (walks 0x20-byte entries running value dtors, frees array via table allocator, zeroes count/capacity;)
// sub_1414a82c0 -- scatter-table clear/dtor helper (variables table, 0x20-byte entries): per live entry (next @+0x18 != 0) run the value dtor
// (sub_1414a8760), clear the link, release the BSFixedString @+8 and the key @+0; then free the array through the table's
// allocator and zero capacity/free-count/free-index.

namespace {
// Struct_1414a82c0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a82c0_table {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    unsigned char _pad_8[0x4];
    int unk0C;                          // 0C
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    char* unk20;                        // 20
};
static_assert(sizeof(Struct_1414a82c0_table) == 0x28, "Struct_1414a82c0_table layout");
}

namespace {
// Struct_1414a82c0_value: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1414a82c0_value {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_1414a82c0_value) == 0x20, "Struct_1414a82c0_value layout");
}
extern "C" void EmptyFunction_a8760(void*, void*);  // 1414a8760
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void ScrapHeap_Deallocate(void*, void*);  // 140cdfc60
#define T(x) try { x } catch (...) { throw; }
extern "C" void sub_1414a82c0(char* table /* src: GUESS (medium) scatter table being cleared */) {
  char* entry = ((Struct_1414a82c0_table*)table)->unk20;  // src: GUESS (medium) entry array base
  if (entry) {
    int remaining = ((Struct_1414a82c0_table*)table)->unk04;  // src: GUESS (medium) capacity/count field
    if (remaining) {
      Struct_1414a82c0_value* value = (Struct_1414a82c0_value*)(entry + 8);  // src: GUESS (medium) value slot inside entry
      do {
        --remaining;
        if (value->unk10) {
          T(EmptyFunction_a8760(entry, value);)
          value->unk10 = 0;  // clear the next link of this live entry
          T(BSFixedString_Release(value);)
          T(BSFixedString_Release(entry);)
        }
        entry += 0x20;
        ++value;
      } while (remaining);
      entry = ((Struct_1414a82c0_table*)table)->unk20;
    }
    T(ScrapHeap_Deallocate(((Struct_1414a82c0_table*)table)->unk18, entry);)  // free array via table allocator
    *(long long*)&((Struct_1414a82c0_table*)table)->unk04 = 0;
    ((Struct_1414a82c0_table*)table)->unk20 = nullptr;
    ((Struct_1414a82c0_table*)table)->unk0C = 0;
  } else {
    *(long long*)&((Struct_1414a82c0_table*)table)->unk04 = 0;
    ((Struct_1414a82c0_table*)table)->unk0C = 0;
  }
}
