// name: `anonymous namespace'::ConsoleHotkey::ConsoleHotkey  // src: FO4_PDB (??0ConsoleHotkey@?A0x83807ac3@@QEAA@PEBD0_N@Z, matched within its source file (tools: small pool), confidence: medium: score 18.9, gap 4.1)
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

// Opaque_14090cac0_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14090cac0_resolved;

namespace {
// Struct_14090cac0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14090cac0_rec {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int nameLength;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* alias;                        // 10  src: GUESS (medium)
    unsigned int aliasLength;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    int deviceIndex;                          // 20  src: GUESS (medium)
    int currentId;                          // 24  src: GUESS (low)
    unsigned int modifierFlags;                 // 28  src: GUESS (medium)
    char flags;                         // 2C  src: GUESS (low)
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_14090cac0_rec) == 0x30, "Struct_14090cac0_rec layout");
}
// sub_14090cac0: init 0x30-byte name/flag record from two strings, match 3 tokens via _strnicmp, then 6-iteration lookup loop
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710: BSString::Set
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90: detail::BSFixedString::ctor8
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString::Release
extern "C" unsigned int BSInputDeviceManager_GetKeyFromName(void* self, int id, void* s);  // 140cf9740
extern "C" __declspec(dllimport) int _strnicmp(const char*, const char*, size_t);
extern "C" char DAT_1420ba890[];
extern "C" void* DAT_143204b30;

extern "C" __int64 sub_14090cac0(Struct_14090cac0_rec* rec /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, const char* alias /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    const char* cursor = name;  // src: GUESS (medium) advances through name as tokens are consumed
    unsigned index = 0;  // src: GUESS (high) loop counter 0..5 for lookup
    int bit = 1;  // src: GUESS (medium) flag bit for the current token
    const char** token;  // src: GUESS (medium) walks DAT_1420ba890 token table
    ptrdiff_t remaining = 3;  // src: GUESS (high) three token passes
    int currentId;  // src: GUESS (medium) id stored at rec+0x24
    rec->name = 0;
    rec->nameLength = 0;
    BSString_Set_0d710(rec, name, 0);  // src: GUESS (low) sets the name string
    rec->alias = 0;
    rec->aliasLength = 0;
    BSString_Set_0d710(&rec->alias, alias, 0);  // src: GUESS (low) sets the alias string
    rec->currentId = -1;
    rec->modifierFlags = 0;
    rec->flags = flags;
    token = (const char**)pModifierNameArray;
    do {
        const char* tokenStr = *token;  // src: GUESS (medium) current table entry
        size_t tokenLen = -1;  // src: GUESS (medium) strlen of tokenStr
        do ++tokenLen;
        while (tokenStr[tokenLen]);
        if (!_strnicmp(cursor, tokenStr, tokenLen)) {
            rec->modifierFlags |= bit;
            size_t skipLen = -1;  // src: GUESS (medium) strlen of matched token
            do ++skipLen;
            while ((*token)[skipLen]);
            cursor += skipLen;
        }
        bit = ((unsigned)bit << 1) | ((unsigned)bit >> 31);
        ++token;
        --remaining;
    } while (remaining);
    currentId = rec->currentId;
    do {
        if (currentId != -1) break;
        char* tmpStr[1];  // src: GUESS (medium) temp string for the lookup call
        Opaque_14090cac0_resolved* resolved = (Opaque_14090cac0_resolved*)BSFixedString_ctor_b0f90(tmpStr, cursor);  // src: GUESS (low) resolved name
        rec->currentId = BSInputDeviceManager_GetKeyFromName(g_Main_ctor_ptr, index, resolved);  // src: GUESS (low) lookup result id
        BSFixedString_Release(tmpStr);  // retail 0x14090cbbd: rcx = &temp (rsp+0x20)
        currentId = rec->currentId;
        int stored = 7;  // src: GUESS (medium) fallback value when lookup fails
        if (currentId != -1) stored = index;
        rec->deviceIndex = stored;
        ++index;
    } while (index < 6);
    return (__int64)rec;  // src: GUESS (low)
}
