// name: BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,BSTTuple<float,bool>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableScrapAllocator<BSTScatterTableEntry<BSFixedString,BSTTuple<float,bool>,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,BSTTuple<float,bool>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableScrapAllocator<BSTScatterTableEntry<BSFixedString,BSTTuple<float,bool>,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@VBSFixedString@@U?$BSTTuple@M_N@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@VBSFixedString@@@@V?$BSTScatterTableScrapAllocator@U?$BSTScatterTableEntry@VBSFixedString@@U?$BSTTuple@M_N@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 13.8, 3.0 above the next one)
// sub_140541200 -- clear array of 0x18-byte entries: destroy live entries, free storage via allocator, zero counts

namespace {
// Struct_140541200_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140541200_self {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    char* unk20;                        // 20
};
static_assert(sizeof(Struct_140541200_self) == 0x28, "Struct_140541200_self layout");
}

namespace {
// Struct_140541200_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140541200_entry {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // +08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140541200_entry) == 0x18, "Struct_140541200_entry layout");
}
extern "C" void EmptyFunction_415f0(void*, void*);  // 1405415f0
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void ScrapHeap_Deallocate(void*, void*);  // 140cdfc60
#define TRYC(x) try { x; } catch (...) { throw; }
extern "C" void sub_140541200(char* self) {
  char* entry = ((Struct_140541200_self*)self)->unk20;  // src: GUESS (medium)
  if (entry) {
    int remaining = ((Struct_140541200_self*)self)->unk04;  // src: GUESS (medium)
    if (remaining) {
      do {
        remaining--;
        // entries with a non-null payload at +0x10 are destroyed before being released
        if (((Struct_140541200_entry*)entry)->unk10) {
          TRYC(EmptyFunction_415f0(entry, (char*)&((Struct_140541200_entry*)entry)->unk08[0]));
          ((Struct_140541200_entry*)entry)->unk10 = 0;
          TRYC(BSFixedString_Release(entry));
        }
        entry += 0x18;
      } while (remaining);
      entry = ((Struct_140541200_self*)self)->unk20;
    }
    // frees the entry storage (ScrapHeap::Deallocate)
    TRYC(ScrapHeap_Deallocate(((Struct_140541200_self*)self)->unk18, entry));
    *(unsigned long long*)&((Struct_140541200_self*)self)->unk04 = 0;
    ((Struct_140541200_self*)self)->unk20 = nullptr;
    ((Struct_140541200_self*)self)->unk0C = 0;
  } else {
    *(unsigned long long*)&((Struct_140541200_self*)self)->unk04 = 0;
    ((Struct_140541200_self*)self)->unk0C = 0;
  }
}
