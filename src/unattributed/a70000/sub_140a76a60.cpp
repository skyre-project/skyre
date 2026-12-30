// name: RemoveEntryByNameAndId  // src: GUESS (confidence: low) (linear search matching string name and id, unlinks from pointer array, destroys 0xB0-byte entry)
#include <string.h>
// Find and unlink a matching entry (name + id) from a pointer array, then destroy it and tail-call cleanup.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a76a60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a76a60_entry {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char strings[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int contentId;                 // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    char* entryName;  // 50  src: GUESS (low)
    unsigned char _pad_58[0x20];
    unsigned char unk78[0x20];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a76a60_entry) == 0xA0, "Struct_140a76a60_entry layout");
}

namespace {
// Struct_140a76a60_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a76a60_key {
    unsigned int kind;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* keyName;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a76a60_key) == 0x10, "Struct_140a76a60_key layout");
}

namespace {
// Struct_140a76a60_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a76a60_list {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140a76a60_list) == 0x18, "Struct_140a76a60_list layout");
}

extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);
extern "C" char DAT_141b58020[];

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_140a76a60(Struct_140a76a60_key* key /* src: GUESS (medium) */, Struct_140a76a60_list* list /* src: GUESS (medium) */) {
    unsigned int index = 0;  // src: GUESS (high)
    if (list->count) {
        for (;;) {
            Struct_140a76a60_entry* entry = (Struct_140a76a60_entry*)((char**)list->entries)[index];  // src: GUESS (medium)
            const char* entryName = str_Empty_19;  // src: GUESS (medium)
            if (entry->entryName)
                entryName = entry->entryName;
            char* keyName = (char*)key->keyName;  // src: GUESS (medium)
            const char* keyNameStr = str_Empty_19;  // src: GUESS (medium)
            if (keyName)
                keyNameStr = keyName;
            bool namesMatch = entryName ? (_stricmp(keyNameStr, entryName) == 0) : (keyName == 0);  // src: GUESS (medium)
            if (namesMatch && key->kind == entry->contentId) {
                unsigned int count = list->count;  // src: GUESS (medium)
                if (count == 1) {
                    if (list->entries)
                        list->count = 0;
                } else {
                    BSTArrayBase_MoveItems(&list->count, list->entries, index, index + 1, count - index - 1, 8);
                    --list->count;
                }
                if (entry) {
                    FreeBlockAndNull(&entry->unk98);
                    FreeBlockAndNull_Member08(&entry->unk78);
                    BSPlatform_ContentId_dtor(&entry->contentId);
                    BSTArray_BSFixedString_dtor(&entry->strings);
                    FreeBlockAndNull(&entry->unk20);
                    FreeBlockAndNull(&entry->unk10);
                    FreeBlockAndNull(entry);
                    operator_delete_sized(entry, 0xb0);  // retail frees (p, size); this was sub_1415a743c() with no arguments
                }
                break;
            }
            index = index + 1;
            if (index >= list->count) {
                BSPlatform_ContentId_dtor(key);
                return;
            }
        }
    }
    BSPlatform_ContentId_dtor(key);
}
