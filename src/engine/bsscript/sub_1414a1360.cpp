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
extern "C" void ScrapHeap_Deallocate(char* heap, unsigned long long p);  // 140cdfc60
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void EmptyFunction_a1ef0(void* a, void* b);  // 1414a1ef0

#define EHC(x) try { x; } catch (...) { throw; }

// Frees each live entry, then the array itself via ScrapHeap::Deallocate.
extern "C" void sub_1414a1360(char* self /* src: GUESS (medium) */) {
    try {
        unsigned long long entryArray = ((Struct_1414a1360_self*)self)->unk20;  // src: GUESS (medium)
        if (entryArray) {
            int remainingCount = ((Struct_1414a1360_self*)self)->unk04;  // src: GUESS (medium)
            if (remainingCount) {
                do {
                    --remainingCount;
                    // Release only entries whose slot at +0x10 is still live.
                    if (((Struct_1414a1360_entryArray*)entryArray)->unk10) {
                        EHC(EmptyFunction_a1ef0((void*)entryArray, (void*)&((Struct_1414a1360_entryArray*)entryArray)->unk08[0]));
                        ((Struct_1414a1360_entryArray*)entryArray)->unk10 = 0;
                        EHC(BSFixedString_Release((void*)entryArray));
                    }
                    entryArray += 0x18;
                } while (remainingCount);
                entryArray = ((Struct_1414a1360_self*)self)->unk20;
            }
            EHC(ScrapHeap_Deallocate(((Struct_1414a1360_self*)self)->unk18, entryArray));
            *(unsigned long long*)&((Struct_1414a1360_self*)self)->unk04 = 0;
            ((Struct_1414a1360_self*)self)->unk20 = 0;
            ((Struct_1414a1360_self*)self)->unk0C = 0;
        } else {
            *(unsigned long long*)&((Struct_1414a1360_self*)self)->unk04 = 0;
            ((Struct_1414a1360_self*)self)->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
