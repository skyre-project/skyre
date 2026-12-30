// name: BSPlatform::UpdateMatchingEntries  // src: GUESS (confidence: low) (loops table entries, matches name after '/', copies two BSStr fields into entry+0x10)
// sub_14060aaf0: for each entry in a1's table whose name matches the path after '/' in a3, build two BSStr fields from a2 and merge into the entry's record.

#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_14060aaf0_entry: a record only this function uses (one table entry: name, then the merged record at +0x10); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_14060aaf0_entry {
    char* name;  // 00  name  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char contentID[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14060aaf0_entry) == 0x18, "Struct_14060aaf0_entry layout");
}
namespace {
// Struct_14060aaf0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060aaf0_table {
    unsigned char _pad_0[0x28];
    void* entries;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int entryCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14060aaf0_table) == 0x40, "Struct_14060aaf0_table layout");
}

namespace {
// Struct_14060aaf0_path: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14060aaf0_path {
    unsigned char _pad_0[0x8];
    void* fileNames;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int nameCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14060aaf0_path) == 0x20, "Struct_14060aaf0_path layout");
}

namespace {
// Struct_14060aaf0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14060aaf0_src {
    int unk00;                          // 00
    int unk04;                          // 04
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_14060aaf0_src) == 0x20, "Struct_14060aaf0_src layout");
}
struct BSStr;

extern "C" char* crt_strchr_a97e0(const char* s, int c);  // 1415a97e0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" char DAT_141b58020[];

namespace {
struct Rec {
    int a;
    int b;
    void* s1;
    int n1;
    int pad;
    void* s2;
    int n2;
};
struct Guard {
    Rec r;
    ~Guard() { BSPlatform_ContentId_dtor(&r); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14060aaf0(Struct_14060aaf0_table* table /* src: GUESS (medium) */,
                              Struct_14060aaf0_src* src /* src: GUESS (medium) */,
                              Struct_14060aaf0_path* path /* src: GUESS (medium) */) {
    // path+0x18 is the entry count; path+8 holds the name list
    if (path->nameCount) {
        for (unsigned i = 0; i < table->entryCount; ++i) {
            char* slashPos = crt_strchr_a97e0(*(const char**)path->fileNames, 0x2f);  // src: GUESS (medium)
            u64 entryOffset = (u64)i * 8;  // src: GUESS (medium)
            char* entryName = (*(Struct_14060aaf0_entry**)((char*)table->entries + entryOffset))->name;  // src: GUESS (medium)
            s64 nameDelta = slashPos + 1 - entryName;  // src: GUESS (medium)
            unsigned rhsChar;  // src: GUESS (low)
            int diff;  // src: GUESS (low)
            // strcmp of entryName against the part of path after '/'
            do {
                rhsChar = (unsigned char)entryName[nameDelta];
                diff = (int)(unsigned char)*entryName - (int)rhsChar;
                if (diff)
                    break;
                ++entryName;
            } while (rhsChar);
            if (!diff) {
                Guard g;
                Rec& r = g.r;
                r.a = src->unk00;
                r.b = src->unk04;
                r.s1 = 0;
                r.n1 = 0;
                const char* firstText = src->unk08 ? (const char*)src->unk08 : str_Empty_19;  // src: GUESS (medium)
                BSString_Set_0d710(&r.s1, firstText, 0);
                r.s2 = 0;
                r.n2 = 0;
                const char* secondText = src->unk18 ? (const char*)src->unk18 : str_Empty_19;  // src: GUESS (medium)
                BSString_Set_0d710(&r.s2, secondText, 0);
                Struct_14060aaf0_entry* entry = *(Struct_14060aaf0_entry**)((char*)table->entries + entryOffset);  // src: GUESS (medium)
                BSPlatform_ContentId_assign(entry->contentID, &r);
            }
        }
    }
}
