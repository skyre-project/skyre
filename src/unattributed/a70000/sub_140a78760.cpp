// name: FindEntryByIdAndName  // src: GUESS (confidence: low) (linear scan of owner's entry array +0x18, count +0x28 matching dword id and name string against quer)
#include <string.h>
#include "global_names.h"  // global names

// Opaque_140a78760_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a78760_found;

namespace {
// Struct_140a78760_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a78760_owner {
    unsigned char _pad_0[0x18];
    void* entries;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a78760_owner) == 0x30, "Struct_140a78760_owner layout");
}

namespace {
// Struct_140a78760_query: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a78760_query {
    int kind;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* queryName;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a78760_query) == 0x10, "Struct_140a78760_query layout");
}

namespace {
// Struct_140a78760_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a78760_entry {
    unsigned char _pad_0[0x10];
    int kind;                          // 10  src: GUESS (low)
    int unk14;                          // 14
    void* firstName;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* secondName;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a78760_entry) == 0x30, "Struct_140a78760_entry layout");
}
// sub_140a78760: scan a1->entries (count @+0x28, array @+0x18) for entry matching key a2 (dword @+0, name @+8); returns entry or NULL.
struct BSStr;
extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);

namespace {
struct Str {
    char* p;
    int n;
};
struct KeyGuard {
    char* k;
    ~KeyGuard() { BSPlatform_ContentId_dtor(k); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140a78760(Struct_140a78760_owner* owner /* src: GUESS (medium) */, Struct_140a78760_query* query /* src: GUESS (medium) */) {
    unsigned index = 0;  // src: GUESS (high)
    if (owner->count != 0) {
        for (;;) {
            Struct_140a78760_entry* entry = (Struct_140a78760_entry*)((char**)owner->entries)[index];  // src: GUESS (medium)
            bool matched;  // src: GUESS (high)
            {
                // Copy the entry's two id dwords into a local so KeyGuard can release it.
                int ids[2] = {entry->kind, entry->unk14};  // src: GUESS (medium)
                KeyGuard g = {(char*)ids};  // src: GUESS (medium)
                Str firstName = {nullptr, 0};  // src: GUESS (medium)
                const char* name1 = str_Empty_19;  // src: GUESS (medium)
                if (entry->firstName) name1 = (char*)entry->firstName;
                BSString_Set_0d710(&firstName, name1, 0);
                Str secondName = {nullptr, 0};  // src: GUESS (medium)
                const char* name2 = str_Empty_19;  // src: GUESS (medium)
                if (entry->secondName) name2 = (char*)entry->secondName;
                BSString_Set_0d710(&secondName, name2, 0);
                const char* entryName = str_Empty_19;  // src: GUESS (medium)
                if (firstName.p) entryName = firstName.p;
                const char* queryName = (char*)query->queryName;  // src: GUESS (medium)
                const char* queryStr = str_Empty_19;  // src: GUESS (medium)
                if (queryName) queryStr = queryName;
                bool namesEqual = entryName ? (_stricmp(queryStr, entryName) == 0) : (queryName == nullptr);  // src: GUESS (medium)
                matched = namesEqual && (query->kind == ids[0]);
            }
            if (matched) {
                Opaque_140a78760_found* found = (Opaque_140a78760_found*)((char**)owner->entries)[index];  // src: GUESS (medium)
                BSPlatform_ContentId_dtor(query);
                return found;
            }
            if (++index >= owner->count) break;
        }
    }
    BSPlatform_ContentId_dtor(query);
    return nullptr;
}
