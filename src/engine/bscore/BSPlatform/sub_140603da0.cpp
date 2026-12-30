// name: FindRecordByNameAndKey  // src: GUESS (confidence: low) (linear scan of 0x40-byte table records matching two strings plus a key, then a bool-returning call o)
// sub_140603da0: scan 0x40-byte records comparing two names + key; on match, call sub_140ce7930/8260/7b10 and return its bool, else 0.
#include "types/_nested.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140603da0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140603da0_entry {
    unsigned int contentId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140603da0_entry) == 0x10, "Struct_140603da0_entry layout");
}

namespace {
// Struct_140603da0_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140603da0_query {
    unsigned int contentId;                 // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
    void* name;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* altName;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140603da0_query) == 0x20, "Struct_140603da0_query layout");
}

struct BSStr;
struct Rec;

extern "C" char DAT_141b58020[];

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_ContentVersion_ctor(void* self, int id, void* a3, void* a4);  // 140ce7930
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" bool IsVersionNewer(void* a, void* b);  // 140ce8260
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" char sub_140603da0(Struct_140603da0_query* query /* src: GUESS (low) */, unsigned id /* src: GUESS (medium) */, clib::BSTArray<void>* table /* src: GUESS (medium) */) {
    unsigned index = 0;  // src: GUESS (high)
    // ONE 0x28 record (retail rsp+0x28): ids v17 (+0x0), BSString String1/v19 (+0x8), BSString v20_s (+0x18);
    // its dtor sub_14125ad10 frees both strings (they were separate locals)
    struct {
        unsigned v17[2];
        struct {
            char* a;
            int b;
        } s8;
        struct {
            char* a;
            int b;
        } s18;
    } rec;  // src: GUESS (medium)
    static_assert(sizeof(rec) == 0x28, "retail size");
    unsigned(&keys)[2] = rec.v17;  // src: GUESS (medium)
    if (table->size) {
        for (;;) {
            keys[0] = query->contentId;
            keys[1] = query->unk04;
            char*& name1 = rec.s8.a;  // src: GUESS (medium)
            int& name1Meta = rec.s8.b;  // src: GUESS (low)
            name1 = 0;
            name1Meta = 0;
            const char* name1Src = query->name ? (const char*)query->name : str_Empty_19;  // src: GUESS (medium)
            BSString_Set_0d710(&rec.s8, name1Src, 0);
            char*& name2 = rec.s18.a;  // src: GUESS (medium)
            int& name2Meta = rec.s18.b;  // src: GUESS (low)
            name2 = 0;
            name2Meta = 0;
            const char* name2Src = query->altName ? (const char*)query->altName : str_Empty_19;  // src: GUESS (medium)
            BSString_Set_0d710(&rec.s18, name2Src, 0);
            unsigned long long offset = (unsigned long long)index << 6;  // src: GUESS (medium)
            Struct_140603da0_entry* entry = (Struct_140603da0_entry*)((char*)table->data + offset);  // src: GUESS (medium)
            const char* entryName = entry->name ? (const char*)entry->name : str_Empty_19;  // src: GUESS (medium)
            const char* name1Str = name1 ? name1 : str_Empty_19;  // src: GUESS (medium)
            bool namesMatch = entryName ? (_stricmp(name1Str, entryName) == 0) : (name1 == 0);  // src: GUESS (medium)
            bool matched = namesMatch && (keys[0] == entry->contentId);  // src: GUESS (medium)
            BSPlatform_ContentId_dtor(&rec);
            if (matched)
                break;
            if (++index >= table->size)
                goto LABEL_19;
        }
        {
            Rec* found = (Rec*)BSPlatform_ContentVersion_ctor(&rec, id, 0, 0);  // src: GUESS (medium)
            char result = IsVersionNewer(found, (char*)table->data + ((unsigned long long)index << 6) + 0x28);  // src: GUESS (medium)
            FreeBlockAndNull_Member08(found);
            BSPlatform_ContentId_dtor(query);
            return result;
        }
    }
LABEL_19:
    BSPlatform_ContentId_dtor(query);
    return 0;
}
