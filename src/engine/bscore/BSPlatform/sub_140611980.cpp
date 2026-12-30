// name: FindPlatformTableEntry  // src: GUESS (confidence: low) (linear scan of 0xBE 0x40-byte entries, matching key dword and name string, returns entry or nullptr)
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140611980_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140611980_entry {
    unsigned char _pad_0[0x8];
    char* entryName;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x30];
};
static_assert(sizeof(Struct_140611980_entry) == 0x40, "Struct_140611980_entry layout");
}

namespace {
// Struct_140611980_key: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140611980_key {
    unsigned int contentId;                 // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
    void* name;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* altName;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140611980_key) == 0x20, "Struct_140611980_key layout");
}
// sub_140611980: linear search of 0xBE 0x40-byte table entries (key dword + name at +8), returns matching entry or nullptr.
struct BSStr;
struct LocStr {
    char* p;
    unsigned n;
};
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" char DAT_143220e80[];
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140611980(Struct_140611980_key* key /* src: GUESS (medium) */) {
    unsigned entryIndex = 0;  // src: GUESS (medium) loop counter, capped at 0xBE
    Struct_140611980_entry* entry = (Struct_140611980_entry*)g_InitStaticEntryTable_data;  // src: GUESS (medium) current table entry
    for (;; ++entry) {
        // ONE 0x28 record at retail rsp0-0x40: ids (+0x0), BSString primaryName (+0x8), BSString secondaryName (+0x18); sub_14125ad10
        // destroys the whole record
        struct {
            unsigned ids[2];
            LocStr s1;
            LocStr s2;
        } rec;  // src: GUESS (medium) scratch record
        static_assert(sizeof(rec) == 0x28, "retail size");
        unsigned(&ids)[2] = rec.ids;  // src: GUESS (medium) alias of rec.ids
        ids[0] = key->contentId;
        ids[1] = key->unk04;
        LocStr& primaryName = rec.s1;  // src: GUESS (medium) first key string
        primaryName.p = nullptr;
        primaryName.n = 0;
        const char* name1Src = str_Empty_19;  // src: GUESS (medium) default string when key+8 is empty
        if (key->name)
            name1Src = (char*)key->name;
        BSString_Set_0d710((BSStr*)&primaryName, name1Src, 0);
        LocStr& secondaryName = rec.s2;  // src: GUESS (medium) second key string
        secondaryName.p = nullptr;
        secondaryName.n = 0;
        const char* name2Src = str_Empty_19;  // src: GUESS (medium) default string when key+0x18 is empty
        if (key->altName)
            name2Src = (char*)key->altName;
        BSString_Set_0d710((BSStr*)&secondaryName, name2Src, 0);
        const char* entryName = str_Empty_19;  // src: GUESS (medium) entry name, defaulted if empty
        if (entry->entryName)
            entryName = entry->entryName;
        const char* recName = str_Empty_19;  // src: GUESS (medium) record name, defaulted if empty
        if (primaryName.p)
            recName = primaryName.p;
        bool namesEqual = entryName ? _stricmp(recName, entryName) == 0 : primaryName.p == nullptr;  // src: GUESS (medium) name comparison result
        bool match = namesEqual && ids[0] == *(unsigned*)entry;  // src: GUESS (medium) key and name both match
        BSPlatform_ContentId_dtor((char*)&rec);
        if (match)
            break;
        if (++entryIndex >= 0xBE) {
            BSPlatform_ContentId_dtor((char*)key);
            return nullptr;
        }
    }
    BSPlatform_ContentId_dtor((char*)key);
    return (char*)entry;  // src: GUESS (low)
}
