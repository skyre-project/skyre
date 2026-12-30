// name: BSPlatform::FindTableRecord  // src: GUESS (confidence: medium) (search loop over 3x4 table by name and key)
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140610670_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140610670_entry {
    unsigned char _pad_0[0x8];
    char* entryName;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x30];
};
static_assert(sizeof(Struct_140610670_entry) == 0x40, "Struct_140610670_entry layout");
}

namespace {
// Struct_140610670_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140610670_query {
    int contentId;                          // 00  src: GUESS (medium)
    int unk04;                          // 04
    void* name;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* altName;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140610670_query) == 0x20, "Struct_140610670_query layout");
}
// Search 3x4 table entries by name/key; on match fill out-record a3 and return 1, else 0.
struct BSStr;
struct Rec;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);

extern "C" char DAT_141b58020[];
extern "C" char DAT_143220b70[];
extern "C" char DAT_143220c70[];
extern "C" char DAT_143220d70[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140610670(void* ctx /* src: GUESS (low) */, Struct_140610670_query* query /* src: GUESS (medium) */, int* outRec /* src: GUESS (medium) */) {
    int tableIds[3];  // src: GUESS (medium) (table order 7, 6, 3)
    tableIds[0] = 7;
    tableIds[1] = 6;
    tableIds[2] = 3;

    for (s64 i = 0; i < 3; ++i) {
        int tableId = tableIds[i];  // src: GUESS (medium)
        char* table = g_StaticInit_RegisterHashedGlobals_data;  // src: GUESS (medium)
        if (tableId == 3) {
            table = g_RegisterStaticTables_data;
        } else if (tableId == 6) {
            table = g_StaticInit_PlatformTable_data;
        }
        int entryIdx = 0;  // src: GUESS (medium)
        s64 probe = 0;  // src: GUESS (medium)
        Struct_140610670_entry* entry = (Struct_140610670_entry*)table;  // src: GUESS (medium)
        do {
            // ONE 0x28 record at retail rsp0-0x60: ids ids (+0x0), BSString String1/s1Tail (+0x8), BSString s3a/s3b
            // (+0x18); sub_14125ad10 / sub_140ce7ac0 / sub_140ce7b10 use the whole record
            struct {
                int ids[2];
                alignas(8) unsigned char s1[0x10];
                struct {
                    long long a;
                    int b;
                    int pad;
                } s3;
            } rec;  // src: GUESS (medium)
            static_assert(sizeof(rec) == 0x28, "retail size");
            int(&ids)[2] = rec.ids;  // src: GUESS (medium)
            ids[0] = query->contentId;
            ids[1] = query->unk04;
            unsigned char(&slf_String1)[0x10] = rec.s1;
            using slf_String1_t0 = char*;
            slf_String1_t0& String1 = *reinterpret_cast<slf_String1_t0*>(slf_String1 + 0x0 + 0x0);  // src: GUESS (medium)
            static_assert(sizeof(slf_String1_t0) <= 0x8, "splitlocal_fix: String1 overruns its retail slot");
            using slf_String1_t1 = int;
            slf_String1_t1& s1Tail = *reinterpret_cast<slf_String1_t1*>(slf_String1 + 0x0 + 0x8);  // src: GUESS (low)
            static_assert(sizeof(slf_String1_t1) <= 0x4, "splitlocal_fix: v21 overruns its retail slot");
            String1 = 0;
            s1Tail = 0;
            char* key1 = str_Empty_19;  // src: GUESS (medium)
            if (query->name) key1 = (char*)query->name;
            BSString_Set_0d710(&String1, key1, 0);
            auto& secondKey = rec.s3;  // src: GUESS (medium)
            secondKey.a = 0;
            secondKey.b = 0;
            long long& s3a = secondKey.a;  // src: GUESS (low)
            int& s3b = secondKey.b;  // src: GUESS (low)
            char* key2 = str_Empty_19;  // src: GUESS (medium)
            if (query->altName) key2 = (char*)query->altName;
            BSString_Set_0d710(&s3a, key2, 0);

            const char* entryName = str_Empty_19;  // src: GUESS (medium)
            if (entry->entryName) entryName = entry->entryName;
            const char* queryName = str_Empty_19;  // src: GUESS (medium)
            if (String1) queryName = String1;
            bool namesEqual;  // src: GUESS (medium)
            if (entryName)
                namesEqual = _stricmp(queryName, entryName) == 0;
            else
                namesEqual = String1 == 0;
            bool match = namesEqual && ids[0] == *(int*)entry;  // src: GUESS (medium)
            BSPlatform_ContentId_dtor(&rec);
            if (match) {
                Rec_ctor_e7ac0(&rec, table + 0x40 * (long long)entryIdx + 0x28);
                outRec[0] = ids[0];
                const char* outName = str_Empty_19;  // src: GUESS (medium)
                if (String1) outName = String1;
                BSString_Set_0d710(outRec + 2, outName, 0);
                FreeBlockAndNull_Member08(&rec);
                BSPlatform_ContentId_dtor(query);
                return 1;
            }
            ++entryIdx;
            ++probe;
            ++entry;
        } while (probe < 4);
    }
    BSPlatform_ContentId_dtor(query);
    return 0;
}
