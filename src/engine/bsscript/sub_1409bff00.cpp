// name: BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,BSScript::BoundScript::SimpleValue,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableScrapAllocator<BSTScatterTableEntry<BSFixedString,BSScript::BoundScript::SimpleValue,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,BSScript::BoundScript::SimpleValue,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableScrapAllocator<BSTScatterTableEntry<BSFixedString,BSScript::BoundScript::SimpleValue,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@VBSFixedString@@VSimpleValue@BoundScript@BSScript@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@VBSFixedString@@@@V?$BSTScatterTableScrapAllocator@U?$BSTScatterTableEntry@VBSFixedString@@VSimpleValue@BoundScript@BSScript@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 15.6, 9.8 above the next one)
// sub_1409bff00: clears the 0x28-byte-entry table at [a1+0x20] (count a1+4): for every entry whose slot at +0x20 (entry+8+0x18)
// is live it runs sub_1409c1380(entry, entry+8), zeroes the slot, destroys the sub-object (sub_141497120) and releases the
// entry's BSFixedString (sub_140eb1100); then frees the block through the ScrapHeap-style allocator at [a1+0x18] and
// zeroes the header (+4 qword, +0x20, +0xc).
struct ScrapHeap;

namespace {
// Struct_1409bff00_entryData: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1409bff00_entryData {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
};
static_assert(sizeof(Struct_1409bff00_entryData) == 0x28, "Struct_1409bff00_entryData layout");
}

namespace {
// Struct_1409bff00_header: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409bff00_header {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_1409bff00_header) == 0x28, "Struct_1409bff00_header layout");
}
extern "C" void EmptyFunction_c1380(void* entry /* src: GUESS (medium) */, void* entryData /* src: GUESS (medium) */);  // 1409c1380
extern "C" void BSScript_SimpleValue_dtor(void* entryData /* src: GUESS (medium) */);  // 141497120
extern "C" void BSFixedString_Release(void* entry /* src: GUESS (low) */);  // 140eb1100
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap /* src: GUESS (medium) */, void* block /* src: GUESS (medium) */);  // 140cdfc60

extern "C" void sub_1409bff00(Struct_1409bff00_header* header /* src: GUESS (medium) */) {
    char* entries = (char*)header->unk20;  // src: GUESS (medium)
    if (entries) {
        int count = header->unk04;  // src: GUESS (medium)
        if (count) {
            Struct_1409bff00_entryData* entryData = (Struct_1409bff00_entryData*)(entries + 8);  // src: GUESS (medium)
            do {
                --count;
                // Only live slots (+0x18 within the entry data) own a sub-object and string to release.
                if (entryData->unk18) {
                    EmptyFunction_c1380(entries, entryData);
                    entryData->unk18 = 0;
                    BSScript_SimpleValue_dtor(entryData);
                    BSFixedString_Release(entries);
                }
                entries += 0x28;
                ++entryData;
            } while (count);
            entries = (char*)header->unk20;
        }
        // Free the entry block through the heap at +0x18, then reset the header.
        ScrapHeap_Deallocate((ScrapHeap*)header->unk18, entries);
        *(long long*)&header->unk04 = 0;
        header->unk20 = 0;
        header->unk0C = 0;
    } else {
        *(long long*)&header->unk04 = 0;
        header->unk0C = 0;
    }
}
