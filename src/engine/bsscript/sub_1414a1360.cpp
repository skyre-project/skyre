// name: BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,unsigned int,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableScrapAllocator<BSTScatterTableEntry<BSFixedString,unsigned int,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,unsigned int,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableScrapAllocator<BSTScatterTableEntry<BSFixedString,unsigned int,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@VBSFixedString@@IUBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@VBSFixedString@@@@V?$BSTScatterTableScrapAllocator@U?$BSTScatterTableEntry@VBSFixedString@@IUBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 11.1, 8.6 above the next one)
// sub_1414a1360: tear down a 0x18-stride entry array at a1+0x20 (count at +4, heap at +0x18), reset header.

namespace {
// Struct_1414a1360_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a1360_self {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x8];
    char* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1414a1360_self) == 0x28, "Struct_1414a1360_self layout");
}

namespace {
// Struct_1414a1360_entryArray: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a1360_entryArray {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // +08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1414a1360_entryArray) == 0x18, "Struct_1414a1360_entryArray layout");
}
extern "C" void ScrapHeap_Deallocate(char* heap, unsigned long long p) throw(...);  // 140cdfc60
extern "C" void BSFixedString_Release(void* p) throw(...);  // 140eb1100
extern "C" void EmptyFunction_a1ef0(void* a, void* b) throw(...);  // 1414a1ef0

namespace {
// One slot of the map: in use when it has a next entry.
struct ScrapMapEntry18 {
    void* key;
    void* value;
    ScrapMapEntry18* next;
    __forceinline void Destroy() {
        if (next) {
            EmptyFunction_a1ef0(this, &value);
            next = 0;
            BSFixedString_Release(this);
        }
    }
};
struct ScrapMap18 {
    unsigned int pad00;
    unsigned int capacity;    // 04
    unsigned int freeCount;   // 08
    unsigned int freeCursor;  // 0C
    void* sentinel;           // 10
    char* heap;               // 18
    ScrapMapEntry18* entries;  // 20
};
}

// body: MUDCRAB (unmapped/support/ScatterTable_9bff00.cpp)
extern "C" void sub_1414a1360(ScrapMap18* self) noexcept {
    if (self->entries) {
        ScrapMapEntry18* entry = self->entries;
        unsigned int left = self->capacity;
        while (left) {
            --left;
            entry->Destroy();
            ++entry;
        }
        ScrapHeap_Deallocate(self->heap, (unsigned long long)self->entries);
        self->capacity = 0;
        self->entries = 0;
        self->freeCount = self->capacity;
        self->freeCursor = self->capacity;
    } else {
        self->capacity = 0;
        self->freeCount = 0;
        self->freeCursor = 0;
    }
}
