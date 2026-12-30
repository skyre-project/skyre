// name: BSTScrapHashMap<BSFixedString,BSTTuple<float,bool>>::~BSTScrapHashMap  // src: GUESS (confidence: medium) (releases the string key of each used 0x18 entry with 8-byte value, then frees the table through ScrapHeap)
// sub_140541200 -- clear array of 0x18-byte entries: destroy live entries, free storage via allocator, zero counts

namespace {
// Struct_140541200_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140541200_self {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int freeCount;                 // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* scrapHeap;                        // 18  src: GUESS (medium)
    char* entries;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140541200_self) == 0x28, "Struct_140541200_self layout");
}

namespace {
// Struct_140541200_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140541200_entry {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // +08
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140541200_entry) == 0x18, "Struct_140541200_entry layout");
}
extern "C" void EmptyFunction_415f0(void*, void*);  // 1405415f0
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void ScrapHeap_Deallocate(void*, void*);  // 140cdfc60
#define TRYC(x) try { x; } catch (...) { throw; }
extern "C" void sub_140541200(char* self) {
  char* entry = ((Struct_140541200_self*)self)->entries;  // src: GUESS (medium)
  if (entry) {
    int remaining = ((Struct_140541200_self*)self)->capacity;  // src: GUESS (medium)
    if (remaining) {
      do {
        remaining--;
        // entries with a non-null payload at +0x10 are destroyed before being released
        if (((Struct_140541200_entry*)entry)->next) {
          TRYC(EmptyFunction_415f0(entry, (char*)&((Struct_140541200_entry*)entry)->unk08[0]));
          ((Struct_140541200_entry*)entry)->next = 0;
          TRYC(BSFixedString_Release(entry));
        }
        entry += 0x18;
      } while (remaining);
      entry = ((Struct_140541200_self*)self)->entries;
    }
    // frees the entry storage (ScrapHeap::Deallocate)
    TRYC(ScrapHeap_Deallocate(((Struct_140541200_self*)self)->scrapHeap, entry));
    *(unsigned long long*)&((Struct_140541200_self*)self)->capacity = 0;
    ((Struct_140541200_self*)self)->entries = nullptr;
    ((Struct_140541200_self*)self)->freeCount = 0;
  } else {
    *(unsigned long long*)&((Struct_140541200_self*)self)->capacity = 0;
    ((Struct_140541200_self*)self)->freeCount = 0;
  }
}
