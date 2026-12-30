// name: BSTHashMap<BSFixedString,BSScript::TypeInfo>::operator=  // src: GUESS (confidence: medium) (clears its entries and copies those of the other table)
// sub_1414e1e70: copy-assign pair table (clear dst entries, then copy live src entries via sub_1414a7760)
struct ScrapHeap;

namespace {
// Struct_1414e1e70_dstEntries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e1e70_dstEntries {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1414e1e70_dstEntries) == 0x18, "Struct_1414e1e70_dstEntries layout");
}

namespace {
// Struct_1414e1e70_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTHashMap at the same offsets
struct Struct_1414e1e70_src {
    unsigned char _pad_0[0xC];
    unsigned int good;  // 0C
    unsigned char _pad_10[0x18];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_1414e1e70_src) == 0x30, "Struct_1414e1e70_src layout");
}

namespace {
// Struct_1414e1e70_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e1e70_dst {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x4];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    unsigned long long entries;           // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1414e1e70_dst) == 0x30, "Struct_1414e1e70_dst layout");
}
extern "C" void EmptyFunction_dcc40();  // 1414dcc40
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString dtor
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60: ScrapHeap::Deallocate
extern "C" char UserFlagTable_InsertOrAssign_a7760(void* tbl, void* key, void* val, void*);  // 1414a7760

extern "C" void sub_1414e1e70(Struct_1414e1e70_src* src /* src: GUESS (medium) */, Struct_1414e1e70_dst* dst /* src: GUESS (medium) */) {
    if ((char*)src != (char*)dst) {
        Struct_1414e1e70_dstEntries* dstEntries = (Struct_1414e1e70_dstEntries*)dst->entries;  // src: GUESS (medium)
        unsigned long long srcEnd = 0;  // src: GUESS (medium)
        if (dstEntries) {
            unsigned remaining = dst->unk0C;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (dstEntries->unk10) {
                        EmptyFunction_dcc40();
                        dstEntries->unk10 = 0;
                        BSFixedString_Release(dstEntries);  // retail 0x1414e1ec4: rcx = the entry (key string at +0)
                    }
                    ++dstEntries;
                } while (remaining);
                dstEntries = (Struct_1414e1e70_dstEntries*)dst->entries;
            }
            ScrapHeap_Deallocate((ScrapHeap*)dst->unk20, dstEntries);
            dst->entries = 0;
        }
        *(unsigned long long*)&dst->unk0C = 0;
        Struct_1414e1e70_dstEntries* srcIt = 0;  // src: GUESS (medium)
        dst->unk14 = 0;
        unsigned long long srcLimit = 0;  // src: GUESS (medium)
        unsigned long long srcBase = src->unk28;  // src: GUESS (medium)
        if (srcBase) {
            unsigned char foundLive = 0;  // src: GUESS (low)
            srcIt = (Struct_1414e1e70_dstEntries*)srcBase;
            srcLimit = srcBase + 0x18ULL * src->good;
            do {
                if ((unsigned long long)srcIt >= srcLimit) break;
                if (srcIt->unk10)
                    foundLive = 1;
                else
                    ++srcIt;
            } while (!foundLive);
            srcEnd = srcBase + 0x18ULL * src->good;
        }
        while ((unsigned long long)srcIt != srcEnd) {
            char outScratch;  // src: GUESS (low)
            UserFlagTable_InsertOrAssign_a7760(&dst->unk08, srcIt, (unsigned char*)((unsigned long long)srcIt + 8), &outScratch);
            do
                ++srcIt;
            while ((unsigned long long)srcIt < srcLimit && !srcIt->unk10);
        }
    }
}
