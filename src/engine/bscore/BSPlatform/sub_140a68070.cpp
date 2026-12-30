// name: BSPlatform::UpdateNamedEntry  // src: GUESS (confidence: low) (looks up name in two tables at self+0x10/+0x28, then fills the found entry's fields from its argumen)
// sub_140a68070: resolve name via a1 tables, fill record from a3/a5/a6; returns a7.
#include "types/Struct_140608660.h"
#include "types/BSPlatformNamedEntry.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a68070_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a68070_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140a68070_self) == 0x10, "Struct_140a68070_self layout");
}

namespace {
// Struct_140a68070_extra: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a68070_extra {
    unsigned char _pad_0[0x8];
    char* versionText;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a68070_extra) == 0x10, "Struct_140a68070_extra layout");
}

namespace {
// Struct_140a68070_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a68070_entry_2 {
    unsigned char _pad_0[0x80];
    unsigned char versionText[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a68070_entry_2) == 0x88, "Struct_140a68070_entry_2 layout");
}

namespace {
// Struct_140a68070_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a68070_entry {
    unsigned char _pad_0[0x70];
    long long unk70;                    // 70
    int unk78;                          // 78
    unsigned char _pad_7C[0x30];
    unsigned char unkAC;  // AC
    unsigned char _pad_AD[0x3];
};
static_assert(sizeof(Struct_140a68070_entry) == 0xB0, "Struct_140a68070_entry layout");
}

struct BSStr;
struct Rec;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0
extern "C" BSPlatformNamedEntry* FindEntryByName_76ee0(const char* name, void* table);  // 140a76ee0
extern "C" long long sub_140a6cb50(void* a, Rec* b, Rec* c, char* d, Struct_140608660* e, long long f, unsigned char g);
extern "C" void BSTArray_BSFixedString_Assign(void* self, void* src);  // 140a77480
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140a68070(char* self /* src: GUESS (low) */, const Rec* keyRec /* src: GUESS (low) */, const Rec* extra /* src: GUESS (low) */, char* text /* src: GUESS (low) */, Struct_140608660* info /* src: GUESS (low) */, long long value /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */) {
    char recA[40];  // src: GUESS (medium) scratch record
    char recB[48];  // src: GUESS (medium) scratch record
    // splitlocal_fix: retail stack record rsp+0xb0..0x1c4 {formatBuf +0x0, entryKey +0x108, v23 +0x110} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v21[0x0 + 0x120];
    using slf_v21_t0 = char[264];
    slf_v21_t0& formatBuf = *reinterpret_cast<slf_v21_t0*>(slf_v21 + 0x0 + 0x0);
    static_assert(sizeof(slf_v21_t0) <= 0x108, "splitlocal_fix: formatBuf overruns its retail slot");
    using slf_v21_t1 = const char*;
    slf_v21_t1& entryKey = *reinterpret_cast<slf_v21_t1*>(slf_v21 + 0x0 + 0x108);
    static_assert(sizeof(slf_v21_t1) <= 0x8, "splitlocal_fix: entryKey overruns its retail slot");
    using slf_v21_t2 = int;
    slf_v21_t2& v23 = *reinterpret_cast<slf_v21_t2*>(slf_v21 + 0x0 + 0x110);
    static_assert(sizeof(slf_v21_t2) <= 0x4, "splitlocal_fix: v23 overruns its retail slot");
    long long result;
    entryKey = nullptr;
    v23 = 0;

    Rec* copy = (Rec*)BSPlatform_ContentId_ContentId_Copy(recA, keyRec);  // src: GUESS (low)
    result = BSPlatform_ContentId_IsSet_AndRelease(copy);  // src: GUESS (low)
    if ((unsigned char)result) {
        Rec* rec3 = (Rec*)Rec_ctor_e7ac0(recA, extra);  // src: GUESS (low)
        Rec* rec2 = (Rec*)BSPlatform_ContentId_ContentId_Copy(recB, keyRec);  // src: GUESS (low)
        result = sub_140a6cb50(((Struct_140a68070_self*)self)->unk08, rec2, rec3, text, info, value, flags);  // src: GUESS (low)
        if (info->pathCount) {
            BSString_Format_c9390(formatBuf, "%s", *(const char**)info->paths);
            const char* key = entryKey ? entryKey : str_Empty_19;  // src: GUESS (low)
            char* fallback = str_Empty_19;  // src: GUESS (low)
            BSPlatformNamedEntry* entry = FindEntryByName_76ee0(key, self + 0x10);  // src: GUESS (low)
            if (!entry) {
                result = (long long)FindEntryByName_76ee0(key, self + 0x28);  // src: GUESS (low)
                entry = (BSPlatformNamedEntry*)result;
            }
            if (entry) {
                Rec* copy2 = (Rec*)BSPlatform_ContentId_ContentId_Copy(recB, keyRec);  // src: GUESS (low)
                BSPlatform_ContentId_assign(&entry->contentID, copy2);  // src: GUESS (low)
                BSPlatform_ContentId_dtor(copy2);  // src: GUESS (low)
                BSString_Set_0d710(&entry->unk20, text, 0);  // src: GUESS (low)
                entry->unk78 = *(int*)extra;
                if (((Struct_140a68070_extra*)extra)->versionText)
                    fallback = ((Struct_140a68070_extra*)extra)->versionText;
                BSString_Set_0d710(((Struct_140a68070_entry_2*)entry)->versionText, fallback, 0);  // src: GUESS (low)
                BSTArray_BSFixedString_Assign(entry, info);  // src: GUESS (low)
                *(long long*)&entry->unk70 = value;
                entry->active = flags;
                return flags;  // src: GUESS (low)
            }
        }
    }
    return result;
}
