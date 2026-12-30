// name: BSPlatform::InitUserContentEntries  // src: GUESS (confidence: medium) (fills 0x80-byte entries from UserContent, then destroys it)
// Initializes count 0x80-byte entries in array a1 at index a2 from UserContent a4, then destroys a4.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14064a8d0_cursor_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14064a8d0_cursor_2 {
    unsigned char _pad_0[0x6];
    unsigned char contentId[0x30];          // 06  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char versionText[0x2];           // 36  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14064a8d0_cursor_2) == 0x38, "Struct_14064a8d0_cursor_2 layout");
}

namespace {
// Struct_14064a8d0_cursor: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14064a8d0_cursor {
    unsigned char _pad_0[0x2E];
    unsigned char version[0x18];          // 2E  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk46[0x8];           // 46  src: SHAPE (embedded object: address only)
    unsigned char unk4E[0x8];           // 4E  src: SHAPE (embedded object: address only)
    unsigned char unk56[0x8];           // 56  src: SHAPE (embedded object: address only)
    unsigned char unk5E;                // 5E
    unsigned char unk5F;                // 5F
    unsigned char _pad_60[0x20];
};
static_assert(sizeof(Struct_14064a8d0_cursor) == 0x80, "Struct_14064a8d0_cursor layout");
}

namespace {
// Struct_14064a8d0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064a8d0_entries {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14064a8d0_entries) == 0x8, "Struct_14064a8d0_entries layout");
}

namespace {
// Struct_14064a8d0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14064a8d0_src {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x78];
    void* unk88;  // 88
    unsigned char _pad_90[0x8];
    unsigned char version[0x38];          // 98  src: GUESS (medium)
    unsigned char contentId[0x18];          // D0  src: GUESS (medium)
    void* unkE8;                        // E8
    unsigned char _pad_F0[0x22];
    unsigned char unk112;  // 112
    unsigned char _pad_113[0x5];
};
static_assert(sizeof(Struct_14064a8d0_src) == 0x118, "Struct_14064a8d0_src layout");
}

struct BSStr {
    const char* data;
    uint32_t sizeAndFlags;
    uint32_t pad;
};

struct Rec {
    uint32_t val;
    uint32_t pad;
    BSStr str;
};

struct UserContent {
    char data[0x2A8];
};

extern "C" char DAT_141b58020;
extern "C" void* DAT_143223e00;

extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(void* self);  // 14125d0f0
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void* BSPlatform_GetUserContentEntryInfo(void* a1, void* out, const void* key);  // 140611680
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" bool IsVersionNewer(void* a, void* b);  // 140ce8260

namespace {
struct ArgGuard {
    UserContent* p;
    __forceinline ~ArgGuard() {
        BSPlatform_BSUserContent_dtor_5d0f0(p);
    }
};

struct TempRec {
    Rec r;
    __forceinline TempRec(const Rec* src) {
        // sub_140584b00 copies a 0x28 record {ids; BSString @+8; BSString @+0x18} (writes to +0x24; retail room 0x28)
        struct {
            Rec r;
            BSStr str2;
        } copyTmp;  // src: GUESS (medium) scratch copy buffer
        const Rec* copied = (const Rec*)BSPlatform_ContentId_ContentId_Copy(&copyTmp, src);  // src: GUESS (medium) copy result
        BSPlatform_GetUserContentEntryInfo(g_Main_Init_ptr_3, &r, copied);
    }
    __forceinline ~TempRec() {
        FreeBlockAndNull_Member08(&r);
    }
};
}  // namespace

// sub_140ce8260  name: IsVersionNewer  // src: GUESS (confidence: medium) (true when the first version number is greater, -1 counting as 0; used to spot content newer than the installed one)
extern "C" void sub_14064a8d0(Struct_14064a8d0_entries* entries /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, UserContent* content /* src: GUESS (high) */) {
    ArgGuard guard{content};  // src: GUESS (medium) destroys content on return
    Struct_14064a8d0_src* src = (Struct_14064a8d0_src*)content;  // src: GUESS (medium)
    char* entry = (char*)entries->entries + ((uint64_t)index << 7);  // src: GUESS (medium)
    if (count) {
        Struct_14064a8d0_cursor* cursor = (Struct_14064a8d0_cursor*)(entry + 0x1A);  // src: GUESS (medium)
        size_t remaining = count;  // src: GUESS (medium)
        do {
            const char* name1 = &str_Empty_19;  // src: GUESS (medium)
            if (src->unk08)
                name1 = (const char*)src->unk08;
            *(uint64_t*)entry = 0;
            *(uint32_t*)((char*)cursor - 0x12) = 0;
            BSString_Set_0d710(entry, name1, 0);

            const char* name2 = &str_Empty_19;  // src: GUESS (medium)
            if (src->unkE8)
                name2 = (const char*)src->unkE8;
            *(uint64_t*)((char*)cursor - 0x0A) = 0;
            *(uint32_t*)((char*)cursor - 0x02) = 0;
            BSString_Set_0d710((char*)cursor - 0x0A, name2, 0);

            BSPlatform_ContentId_ContentId_Copy(((Struct_14064a8d0_cursor_2*)cursor)->contentId, &src->contentId);
            Rec_ctor_e7ac0(&cursor->version, &src->version);

            const char* name3 = &str_Empty_19;  // src: GUESS (medium)
            if (src->unk88)
                name3 = (const char*)src->unk88;
            *(uint64_t*)cursor->unk4E = 0;
            *(uint32_t*)cursor->unk56 = 0;
            BSString_Set_0d710(&cursor->unk4E, name3, 0);

            cursor->unk5F = src->unk112;
            *(uint64_t*)cursor->unk46 = ~0ULL;
            cursor->unk5E = 0;

            {
                TempRec tmp((const Rec*)((Struct_14064a8d0_cursor_2*)cursor)->contentId);  // src: GUESS (medium) scratch record, destroyed at scope end
                if (IsVersionNewer(&tmp.r, &cursor->version)) {
                    *(uint32_t*)cursor->version = tmp.r.val;
                    const char* name4 = &str_Empty_19;  // src: GUESS (medium)
                    if (tmp.r.str.data)
                        name4 = tmp.r.str.data;
                    BSString_Set_0d710(((Struct_14064a8d0_cursor_2*)cursor)->versionText, name4, 0);
                }
            }

            entry += 0x80;
            ++cursor;
            --remaining;
        } while (remaining);
    }
}
