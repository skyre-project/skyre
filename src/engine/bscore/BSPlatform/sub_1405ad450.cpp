// name: EmitEntryTable  // src: GUESS (confidence: low) (builds per-entry records ids, name, desc, value, label, sends table to logger id 0xdb, then frees bo)
// sub_1405ad450: builds and emits a per-entry table (a2==0 path), then releases both arrays.
#include "types/Struct_1405acdb0.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSPlatform__BSUserContentCollection;

// Opaque_1405ad450_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ad450_a1;

// Opaque_1405ad450_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ad450_a3;

namespace {
// Struct_1405ad450_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ad450_entry {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    void* name;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* description;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long contentIndex;           // 28  src: GUESS (medium)
    void* label;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ad450_entry) == 0x38, "Struct_1405ad450_entry layout");
}

struct BSStr;

extern "C" char DAT_141b58020[];
extern "C" void* DAT_1432049c0;

extern "C" char* BSPlatform_BSUserContentCollection_ctor(BSPlatform__BSUserContentCollection* self, void* a);  // 1405acdb0
extern "C" void BSPlatform_BSContentDetails_ClearRecords150(void* self);  // 1412762e0
extern "C" void CollectEnabledContent(void* a, void* b);  // 1405ae7b0
extern "C" long long sub_1405f5e20(void* logger, unsigned int id, const void* arg);
extern "C" void sub_141275e80(void* self, void* key, unsigned long long v, const char* s);
extern "C" long long UpdateMarketplaceCollection(void* self);  // 140586e50
extern "C" void BSPlatform_BSUserContentCollection_dtor(BSPlatform__BSUserContentCollection* self);  // 141275170
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void sub_1405ad450(Opaque_1405ad450_a1* a1, int mode /* src: GUESS (medium) */, Opaque_1405ad450_a3* a3, Struct_1405acdb0* ctx /* src: GUESS (low) */) {
    if (mode)
        return;

    char table[0x1a0];  // src: GUESS (low)
    char fallback[0x1a0];  // src: GUESS (low)
    // two BSTArrays (retail rsp+0x20 / +0x38): {data, cap} with the size at +0x10
    struct Arr10 {
        void* h[2];
        unsigned n;
    };
    Arr10 entryArr, recArr;
    void*(&entries)[2] = entryArr.h;  // src: GUESS (low)
    unsigned& entryCount = entryArr.n;  // src: GUESS (low)
    void*(&recs)[2] = recArr.h;  // src: GUESS (low)
    unsigned& recCount = recArr.n;  // src: GUESS (low)
    // ONE 0x28 record (retail rsp0-0x388): ids (+0x0), BSString name (+0x8), BSString desc (+0x18);
    // sub_141275e80 copies all of it (they were separate locals)
    struct {
        unsigned ids[2];
        struct {
            void* a;
            int b;
        } s8;
        struct {
            void* a;
            int b;
        } s18;
    } rec = {};
    static_assert(sizeof(rec) == 0x28, "retail size");
    unsigned(&recId)[2] = rec.ids;  // src: GUESS (medium)
    auto& recNameStr = rec.s8;  // src: GUESS (medium)
    void*& recName = recNameStr.a;  // src: GUESS (medium)
    int& recNameLen = recNameStr.b;  // src: GUESS (medium)
    auto& recDescStr = rec.s18;  // src: GUESS (medium)
    void*& recDesc = recDescStr.a;  // src: GUESS (medium)
    int& recDescLen = recDescStr.b;  // src: GUESS (medium)

    BSPlatform_BSUserContentCollection_ctor((BSPlatform__BSUserContentCollection*)table, ctx);
    BSPlatform_BSContentDetails_ClearRecords150(table);
    BSTArrayHeapAllocator_ctor(entries);
    BSTArrayBase_ctor(&entryCount);
    BSTArrayHeapAllocator_ctor(recs);
    BSTArrayBase_ctor(&recCount);
    CollectEnabledContent(entries, recs);

    if (entryCount) {
        for (unsigned i = 0; i < entryCount; ++i) {
            Struct_1405ad450_entry* entry = (Struct_1405ad450_entry*)((char*)entries[0] + ((unsigned long long)i << 6));  // src: GUESS (medium)
            recId[0] = entry->unk00;
            recId[1] = entry->unk04;
            recName = 0;
            recNameLen = 0;
            const char* name = str_Empty_19;  // src: GUESS (medium)
            if (entry->name)
                name = (const char*)entry->name;
            BSString_Set_0d710(&recNameStr, name, 0);
            recDesc = 0;
            recDescLen = 0;
            const char* desc = str_Empty_19;  // src: GUESS (medium)
            if (entry->description)
                desc = (const char*)entry->description;
            BSString_Set_0d710(&recDescStr, desc, 0);
            const char* label = str_Empty_19;  // src: GUESS (low)
            if (entry->label)
                label = (const char*)entry->label;
            sub_141275e80(table, &rec, entry->contentIndex, label);
        }
        sub_1405f5e20(g_pRequester, 0xdb, table);
    } else {
        BSPlatform_BSUserContentCollection_ctor((BSPlatform__BSUserContentCollection*)fallback, ctx);
        UpdateMarketplaceCollection(fallback);
        BSPlatform_BSUserContentCollection_dtor((BSPlatform__BSUserContentCollection*)fallback);
    }

    char* recCur = (char*)recs[0];  // src: GUESS (medium)
    if (recCur) {
        if (recCount) {
            u64 recRemain = recCount;  // src: GUESS (medium)
            do {
                BSPlatform_ContentId_dtor(recCur);
                recCur += 0x28;
                --recRemain;
            } while (recRemain);
        }
        BSTArrayHeapAllocator_Deallocate(recs);
        recCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&recCount);
    BSTArrayHeapAllocator_dtor();

    char* entryCur = (char*)entries[0];  // src: GUESS (medium)
    if (entryCur) {
        if (entryCount) {
            u64 entryRemain = entryCount;  // src: GUESS (medium)
            do {
                FreeBlockAndNull(entryCur + 0x30);
                BSPlatform_ContentId_dtor(entryCur);
                entryCur += 0x40;
                --entryRemain;
            } while (entryRemain);
        }
        BSTArrayHeapAllocator_Deallocate(entries);
        entryCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&entryCount);
    BSTArrayHeapAllocator_dtor();

    BSPlatform_BSUserContentCollection_dtor((BSPlatform__BSUserContentCollection*)table);
}
