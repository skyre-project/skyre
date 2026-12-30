// name: HUDNotifications::PopulateRecordArray  // src: GUESS (confidence: low) (copies strings, pair array and hash-map into 0x60-byte records; sole caller is HUDNotifications::Pro)
// sub_14093ae60: fills a3 consecutive 0x60-byte records starting at (*a1 + 0x60*a2) from the source
// record a4 (two BSString copies, a string-pair array, trailing fields).
#include "types/Struct_14093ae60.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14093ae60_fld_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14093ae60_fld_b {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x14];
    unsigned int pairCapacity;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];         // 2C
};
}

namespace {
// Struct_14093ae60_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093ae60_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x58];
};
static_assert(sizeof(Struct_14093ae60_unk00_el) == 0x60, "Struct_14093ae60_unk00_el layout");
}

namespace {
// Struct_14093ae60_fld: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14093ae60_fld {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x3C];
};
static_assert(sizeof(Struct_14093ae60_fld) == 0x60, "Struct_14093ae60_fld layout");
}

namespace {
// Struct_14093ae60_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093ae60_records {
    Struct_14093ae60_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14093ae60_records) == 0x8, "Struct_14093ae60_records layout");
}

namespace {
// Struct_14093ae60_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14093ae60_entry {
    void* firstText;                        // 00  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* secondText;                        // 10  src: GUESS (low)
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14093ae60_entry) == 0x20, "Struct_14093ae60_entry layout");
}
struct BSStr;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* unused, void* functor, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char DAT_141b58020[];

namespace {
struct Functor {
    void* vtbl;
    void* arr;
};
}

extern "C" void sub_14093ae60(Struct_14093ae60_records* records /* src: GUESS (medium) */, unsigned startIndex /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, Struct_14093ae60* src /* src: GUESS (medium) */) {
    if (!count)
        return;
    char* rec = (char*)(records->entries)[(unsigned long long)startIndex].unk00;  // src: GUESS (medium)
    char* srcPairs = (char*)&src->unk20;  // src: GUESS (medium)
    Struct_14093ae60_fld* fld = (Struct_14093ae60_fld*)(rec + 0x38);  // src: GUESS (medium)
    u64 remaining = count;  // src: GUESS (high)
    do {
        *(void**)rec = 0;
        *(unsigned*)&((Struct_14093ae60_fld_b*)fld)[-1].unk00 = 0;
        const char* name = str_Empty_19;  // src: GUESS (medium)
        if (*(char**)src)
            name = *(char**)src;
        BSString_Set_0d710(rec, name, 0);
        ((Struct_14093ae60_fld_b*)fld)[-1].unk08 = 0;
        *(unsigned*)&((Struct_14093ae60_fld_b*)fld)[-1].unk10 = 0;
        const char* name2 = str_Empty_19;  // src: GUESS (medium)
        if (src->unk10)
            name2 = (char*)src->unk10;
        BSString_Set_0d710((char*)fld - 0x28, name2, 0);
        BSFixedString_ctor_b1040((char*)fld - 0x18, srcPairs);
        char* strArr = (char*)fld - 0x10;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor(strArr);
        BSTArrayBase_ctor(fld);
        Functor f;  // src: GUESS (medium)
        f.vtbl = vtbl_1417e16e8;
        f.arr = strArr;
        BSTArrayBase_InitialReserve(fld, &f, src->unk38, 0x20);
        f.vtbl = vtbl_1417e1408;
        unsigned pairCount = src->unk38;  // src: GUESS (medium)
        if (pairCount) {
            char** pairIt = (char**)src->unk28;  // src: GUESS (medium)
            char** pairEnd = pairIt + 4ull * pairCount;  // src: GUESS (medium)
            if (pairIt != pairEnd) {
                do {
                    Functor g;  // src: GUESS (medium)
                    g.vtbl = vtbl_1417e16e8;
                    g.arr = strArr;
                    unsigned idx = BSTArrayBase_AddUninitialized(fld, &g, *(unsigned*)&((Struct_14093ae60_fld_b*)fld)[-1].pairCapacity, 0x20);  // src: GUESS (medium)
                    g.vtbl = vtbl_1417e1408;
                    if (idx != 0xFFFFFFFF) {
                        Struct_14093ae60_entry* entry = &((Struct_14093ae60_entry*)(*(char**)strArr))[idx];  // src: GUESS (medium)
                        entry->firstText = 0;
                        entry->unk08 = 0;
                        const char* pairStrA = str_Empty_19;  // src: GUESS (medium)
                        if (*pairIt)
                            pairStrA = *pairIt;
                        BSString_Set_0d710(entry, pairStrA, 0);
                        entry->secondText = 0;
                        entry->unk18 = 0;
                        const char* pairStrB = str_Empty_19;  // src: GUESS (medium)
                        if (pairIt[2])
                            pairStrB = pairIt[2];
                        BSString_Set_0d710(&entry->secondText, pairStrB, 0);
                    }
                    pairIt += 4;
                } while (pairIt != pairEnd);
            }
        }
        fld->unk08 = src->unk40;
        fld->unk10 = (void*)src->unk48;
        fld->unk18 = (void*)src->unk50;
        fld->unk20 = src->unk58;
        rec += 0x60;
        ++fld;
        --remaining;
    } while (remaining);
}
