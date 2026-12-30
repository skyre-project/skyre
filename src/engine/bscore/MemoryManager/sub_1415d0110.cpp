// Scans container's vector for an entry whose name at +0x60 matches query's name at +0x60 (case-insensitive); returns 1 on match.
// name: Scan a vector for an entry with a matching name  // src: GUESS (confidence: low) (loop over vector comparing +0x60 names)
#include "types/NamedObjectRecord.h"
#include <windows.h>
#include <string.h>
#include <stddef.h>
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1415d0110_keyData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d0110_keyData;

namespace {
// Struct_1415d0110_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d0110_container {
    unsigned char _pad_0[0x38];
    void* entries;                        // 38  src: GUESS (medium)
    long long entriesEnd;                    // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415d0110_container) == 0x48, "Struct_1415d0110_container layout");
}

namespace {
// Struct_1415d0110_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d0110_entry {
    unsigned char _pad_0[0x60];
    void* entryName;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d0110_entry) == 0x68, "Struct_1415d0110_entry layout");
}

struct BSStr {
    void* p;
    int n;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
// MemoryManager::Deallocate

extern "C" char DAT_141b58020[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
__forceinline void ReleaseStr(void* strData /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(strData, 0);
}
}

extern "C" char sub_1415d0110(Struct_1415d0110_container* container /* src: GUESS (low) */, NamedObjectRecord* query /* src: GUESS (low) */) {
    if (!query)
        return 0;
    struct {
        BSStr a;
        unsigned b;
    } keyStorage_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
    BSStr& keyStorage = keyStorage_s.a;  // src: GUESS (medium)
    keyStorage.p = nullptr;
    keyStorage.n = 0;
    const char* keyName = (const char*)query->name;  // src: GUESS (medium)
    if (!keyName)
        keyName = str_Empty_19;
    BSString_Set_0d710(&keyStorage, keyName, 0);
    size_t idx = 0;  // src: GUESS (medium)
    Opaque_1415d0110_keyData* keyData = (Opaque_1415d0110_keyData*)keyStorage.p;  // src: GUESS (medium)
    if (((container->entriesEnd - (long long)container->entries) >> 3) == 0)
        goto L21;
    for (;;) {
        BSStr entryStr;  // src: GUESS (medium)
        entryStr.p = nullptr;
        entryStr.n = 0;
        const char* entrySrc = str_Empty_19;  // src: GUESS (medium)
        if (keyData)
            entrySrc = (const char*)keyData;
        BSString_Set_0d710(&entryStr, entrySrc, 0);
        Struct_1415d0110_entry* entry = (Struct_1415d0110_entry*)((char**)container->entries)[idx];  // src: GUESS (medium)
        const char* entryName = str_Empty_19;  // src: GUESS (medium)
        if (entry->entryName)
            entryName = (const char*)entry->entryName;
        const char* entryChars = str_Empty_19;  // src: GUESS (medium)
        char* entryData = (char*)entryStr.p;  // src: GUESS (medium)
        if (entryData)
            entryChars = entryData;
        int cmp;  // src: GUESS (medium)
        if (entryName) {
            cmp = _stricmp(entryChars, entryName);
        } else {
            if (!entryData)
                break;
            cmp = 1;
        }
        if (entryData) {
            ReleaseStr(entryData);
            entryStr.p = nullptr;
        }
        if (!cmp)
            break;
        if (++idx >= (size_t)((container->entriesEnd - (long long)container->entries) >> 3))
            goto L21;
    }
    if (keyData)
        ReleaseStr(keyData);
    return 1;
L21:
    if (keyData)
        ReleaseStr(keyData);
    return 0;
}
