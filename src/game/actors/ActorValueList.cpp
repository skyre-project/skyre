// ActorValueList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorValueList.h
#include "types/ActorValueList.h"
#include <string.h>
#include "global_names.h"  // global names
namespace {
// Struct_140443320_table: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140443320_table {
    unsigned char _pad_0[0x8];
    char* actorValueInfo;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140443320_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140443320_entry {
    unsigned char _pad_0[0x50];
    void* name;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140443320_entry) == 0x58, "Struct_140443320_entry layout");
}
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" long long DAT_14219dec8;

// sub_140443320  name: ActorValueList::LookupActorValueByName  // src: COMMONLIB (CommonLibSSE-po3)
unsigned int ActorValueList::LookupActorValueByName() {
    SKD_FN(140443320);
    char* actorValueName /* src: GUESS (high) */ = (char*)this;
    int index = 0;  // src: GUESS (high) loop counter over table entries
    long long offset = 0;  // src: GUESS (high) byte offset into table, advances 8 per entry
    unsigned int foundIndex = 0xA4;  // src: GUESS (high) 0xA4 = not found sentinel
    do {
        if (foundIndex != 0xA4)
            break;
        char* table = (char*)g_ActorValueList_ctor_pTable;  // src: GUESS (medium) lookup table base
        Struct_140443320_entry* entry = (Struct_140443320_entry*)((Struct_140443320_table*)((char*)table + offset))->actorValueInfo;  // src: GUESS (medium) per-entry record pointer
        // name string is stored at entry + 0x50
        if (!_stricmp((const char*)entry->name, actorValueName))
            foundIndex = index;
        ++index;
        offset += 8;
    } while (index < 0xA4);
    return foundIndex;  // src: GUESS (low)
}
