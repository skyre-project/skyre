// name: RemoveInstalledContentEntry  // src: GUESS (confidence: medium) (finds the entry with the same name at 98 in the array, closes the gap and frees the entry when asked)
#include "types/BSPlatformNamedEntryArray.h"
#include "types/Struct_140a6b3e0.h"
#include <string.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a76bb0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a76bb0_found {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char contentId[0x30];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char version[0x20];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* foundName;                        // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_140a76bb0_found) == 0xA0, "Struct_140a76bb0_found layout");
}

// Opaque_140a76bb0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a76bb0_data;
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141b58020[];

// Find element whose name (+0x98) matches self+0x98 (case-insensitive), remove it from array; optionally destroy it.
extern "C" void sub_140a76bb0(Struct_140a6b3e0* self /* src: GUESS (high) */, BSPlatformNamedEntryArray* array /* src: GUESS (medium) */, char destroy /* src: GUESS (medium) */) {
    unsigned index = 0;  // src: GUESS (high) search index
    Struct_140a76bb0_found* found = 0;  // src: GUESS (medium) matched element
    if (array->count) {
        while (1) {
            const char* selfName = str_Empty_19;  // src: GUESS (medium)
            const char* otherName = str_Empty_19;  // src: GUESS (medium)
            found = (Struct_140a76bb0_found*)((char**)array->data)[index];
            if (self->unk98)
                selfName = (char*)self->unk98;
            const char* foundName = found->foundName;  // src: GUESS (medium)
            if (foundName)
                otherName = foundName;
            int cmp;  // src: GUESS (medium) strcmp-style result
            if (selfName) {
                cmp = _stricmp(otherName, selfName);
            } else {
                if (!foundName)
                    break;
                cmp = 1;
            }
            if (!cmp)
                break;
            index = index + 1;
            if (index >= array->count)
                return;
        }
        unsigned count = array->count;  // src: GUESS (medium)
        Opaque_140a76bb0_data* data = (Opaque_140a76bb0_data*)array->data;  // src: GUESS (medium)
        if (count == 1) {
            if (data)
                array->count = 0;
        } else {
            // Close the gap left by the removed slot (8-byte pointer elements).
            BSTArrayBase_MoveItems(&array->count, data, index, index + 1, count - index - 1, 8);
            --array->count;
        }
        if (destroy) {
            if (found) {
                FreeBlockAndNull(&found->foundName);
                FreeBlockAndNull_Member08(&found->version);
                BSPlatform_ContentId_dtor(&found->contentId);
                BSTArray_BSFixedString_dtor(&found->unk30);
                FreeBlockAndNull(&found->unk20);
                FreeBlockAndNull(&found->unk10);
                FreeBlockAndNull(found);
                operator_delete_sized(found, 0xb0);
            }
        }
    }
}
