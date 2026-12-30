// name: BSPlatform_FindMatchingEntry  // src: GUESS (confidence: low) (scans 0x4A-entry table with _stricmp on name fields, returns match flag)
#include <string.h>
// sub_140604670: scans the 0x4A-entry table at 143211bb0 for a record whose name matches a1+8 (and optionally a2's name); returns 1 on match.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140604670_queryCopy: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140604670_queryCopy {
    unsigned char _pad_0[0x8];
    char* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140604670_queryCopy) == 0x10, "Struct_140604670_queryCopy layout");
}

// Opaque_140604670_filter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140604670_filter;

// Opaque_140604670_queryRec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140604670_queryRec;

namespace {
// Struct_140604670_altEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140604670_altEntry {
    unsigned char _pad_0[0x8];
    void* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140604670_altEntry) == 0x10, "Struct_140604670_altEntry layout");
}

struct Rec;

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0
extern "C" void* BSPlatform_ContentId_ContentId_Type2(void* self, void* src);  // 14125b4f0
extern "C" int* GetCreationClubEntryContentId(void* rec, void* buf);  // 140605370
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);
extern "C" char DAT_141b58020[];
extern "C" char DAT_143211bb0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140604670(Struct_140604670_altEntry* query /* src: GUESS (medium) */, Opaque_140604670_filter* filter /* src: GUESS (medium) */) {
    unsigned int flags = 0;  // src: GUESS (low)
    char queryCopy[0x28];  // src: GUESS (medium)
    char altBuf[0x28];  // src: GUESS (low)
    char entryBuf[0x28];  // src: GUESS (low)
    Opaque_140604670_queryRec* queryRec = (Opaque_140604670_queryRec*)BSPlatform_ContentId_ContentId_Copy(queryCopy, query);  // src: GUESS (medium)
    if (!BSPlatform_ContentId_IsSet_AndRelease(queryRec) && !filter)
        return 0;
    BSPlatform_ContentId_ContentId_Type2(queryCopy, filter);
    int index = 0;  // src: GUESS (medium)
    for (;;) {
        Struct_140604670_altEntry* entry = (Struct_140604670_altEntry*)GetCreationClubEntryContentId(g_BSPlatform_ContentId_4 + (long long)index * 0x98, entryBuf);  // src: GUESS (medium)
        unsigned int flagsNext = flags | 1;  // src: GUESS (low)
        const char* wantName = str_Empty_19;  // src: GUESS (medium)
        if (query->name)
            wantName = (char*)query->name;
        const char* entryName = (char*)entry->name;  // src: GUESS (medium)
        const char* entryNameOrEmpty = str_Empty_19;  // src: GUESS (low)
        if (entryName)
            entryNameOrEmpty = entryName;
        bool matched;  // src: GUESS (medium)
        if (wantName ? _stricmp(entryNameOrEmpty, wantName) == 0 : entryName == 0) {
            matched = true;
        } else if (!filter) {
            matched = false;
        } else {
            Struct_140604670_altEntry* altEntry = (Struct_140604670_altEntry*)GetCreationClubEntryContentId(g_BSPlatform_ContentId_4 + (long long)index * 0x98, altBuf);  // src: GUESS (medium)
            flagsNext |= 2u;
            const char* filterName = str_Empty_19;  // src: GUESS (low)
            char* filterText = ((Struct_140604670_queryCopy*)queryCopy)->name;  // src: GUESS (low)
            if (filterText)
                filterName = filterText;
            const char* altName = (char*)altEntry->name;  // src: GUESS (low)
            const char* altNameOrEmpty = str_Empty_19;  // src: GUESS (low)
            if (altName)
                altNameOrEmpty = altName;
            if (filterName ? _stricmp(altNameOrEmpty, filterName) == 0 : altName == 0)
                matched = true;
            else
                matched = false;
        }
        if ((flagsNext & 2) != 0) {
            flagsNext &= ~2u;
            BSPlatform_ContentId_dtor(altBuf);
        }
        flags = flagsNext & 0xFFFFFFFEu;
        BSPlatform_ContentId_dtor(entryBuf);
        if (matched)
            break;
        if ((unsigned int)++index >= 0x4A) {
            BSPlatform_ContentId_dtor(queryCopy);
            return 0;
        }
    }
    BSPlatform_ContentId_dtor(queryCopy);
    return 1;
}
