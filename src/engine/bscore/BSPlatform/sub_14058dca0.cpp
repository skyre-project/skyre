// name: BSPlatform::FindEntryByNameAndId  // src: GUESS (confidence: low) (scans 0x28-byte records at owner+0xE0 comparing case-insensitive name and id to a query-derived toke)
// Scans the record array at owner+0xE0 (count at owner+0xF0) for a name/id match against query+0x80 and a local token; returns found flag.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14058dca0_unkE0_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058dca0_unkE0_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_14058dca0_unkE0_el) == 0x28, "Struct_14058dca0_unkE0_el layout");
}

namespace {
// Struct_14058dca0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058dca0_owner {
    unsigned char _pad_0[0xE0];
    Struct_14058dca0_unkE0_el* entries;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    unsigned int entryCount;  // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_14058dca0_owner) == 0xF8, "Struct_14058dca0_owner layout");
}

namespace {
// Struct_14058dca0_query: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058dca0_query {
    unsigned char _pad_0[0x80];
    void* queryName;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_14058dca0_query) == 0x88, "Struct_14058dca0_query layout");
}

namespace {
// Struct_14058dca0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14058dca0_rec {
    int contentId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* recName;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14058dca0_rec) == 0x10, "Struct_14058dca0_rec layout");
}

namespace {
struct BSStr {
    const char* p;
    int len;
};
struct Tok {
    int id;
    int pad;
    char* str;
    char rest[0x18];
};  // 0x28 object: {ids; BSString @+8; BSString @+0x18} - sub_14125ac80 writes to +0x24
static_assert(sizeof(Tok) == 0x28, "retail size");
}

extern "C" char DAT_141b58020[];

extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_SetFromPath(void* self, const char* s);  // 14125ad40
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

extern "C" unsigned char sub_14058dca0(Struct_14058dca0_owner* owner /* src: GUESS (low) */, Struct_14058dca0_query* query /* src: GUESS (low) */) {
    unsigned index;  // src: GUESS (high) loop counter over records
    const char* queryName;  // src: GUESS (medium) name from query+0x80, or default
    const char* tokenName;  // src: GUESS (medium) token string for lookup
    Struct_14058dca0_rec* rec;  // src: GUESS (high) current record in owner's array
    const char* recTokStr;  // src: GUESS (medium) token string used for compare
    const char* recName;  // src: GUESS (medium) record name at rec+8
    const char* recNameOrDef;  // src: GUESS (medium) recName or default empty string
    unsigned char found;  // src: GUESS (high) result flag
    Tok token;  // src: GUESS (medium) local token filled by sub_14125ac80
    struct {
        BSStr a;
        unsigned b;
    } nameStr_s = {};  // src: GUESS (medium) BSString {data, len|cap}: one object (callee reads +8..+0xb)
    BSStr& nameStr = nameStr_s.a;  // src: GUESS (medium) temporary BSString holding query name

    BSPlatform_ContentId_ctor_5ac80(&token);
    index = 0;
    nameStr.p = 0;
    nameStr.len = 0;
    queryName = str_Empty_19;
    if (query->queryName)
        queryName = (const char*)query->queryName;
    BSString_Set_0d710(&nameStr, queryName, 0);
    tokenName = str_Empty_19;
    if (nameStr.p)
        tokenName = nameStr.p;
    BSPlatform_ContentId_SetFromPath(&token, tokenName);
    FreeBlockAndNull(&nameStr);
    if (owner->entryCount != 0) {
        do {
            rec = (Struct_14058dca0_rec*)(owner->entries)[(size_t)index].unk00;
            recTokStr = str_Empty_19;
            if (token.str)
                recTokStr = token.str;
            recName = (const char*)rec->recName;
            recNameOrDef = str_Empty_19;
            if (recName)
                recNameOrDef = recName;
            if (recTokStr) {
                if (_stricmp(recNameOrDef, recTokStr))  // case-insensitive name match
                    goto nextRecord;  // src: GUESS (low)
            } else if (recName) {
                goto nextRecord;  // src: GUESS (low)
            }
            if (rec->contentId == token.id) {  // id match
                found = 1;
                goto done;  // src: GUESS (low)
            }
        nextRecord:
            ++index;
        } while (index < owner->entryCount);
    }
    found = 0;
done:
    BSPlatform_ContentId_dtor(&token);
    return found;  // src: GUESS (low)
}
