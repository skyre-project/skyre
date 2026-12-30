// name: BSPlatform::FindOrCreateEntry  // src: GUESS (confidence: low) (linear search of a BSTArray by name and id, creates a 0x38-byte entry if absent)
// Find-or-create lookup over a BSTArray of records keyed by (name, id); tail-calls release on exit.
#include "types/MemoryManager.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_140a77fc0_match: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a77fc0_match;

// Opaque_140a77fc0_tmpCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a77fc0_tmpCopy;

namespace {
// Struct_140a77fc0_keyCopy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a77fc0_keyCopy {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* keyName;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a77fc0_keyCopy) == 0x10, "Struct_140a77fc0_keyCopy layout");
}

namespace {
// Struct_140a77fc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a77fc0_self {
    unsigned char _pad_0[0x18];
    void* entries;                        // 18  src: GUESS (medium)
    unsigned int capacity;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned int entryCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a77fc0_self) == 0x30, "Struct_140a77fc0_self layout");
}

namespace {
// Struct_140a77fc0_newEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a77fc0_newEntry {
    unsigned long long title;           // 00  src: GUESS (low)
    unsigned long long author;           // 08  src: GUESS (low)
    unsigned char contentID[0x1];           // 10 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a77fc0_newEntry) == 0x18, "Struct_140a77fc0_newEntry layout");
}

namespace {
// Struct_140a77fc0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a77fc0_entry {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    void* name;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* alias;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a77fc0_entry) == 0x30, "Struct_140a77fc0_entry layout");
}

struct Rec;
struct BSStr;
struct IAllocatorFunctor;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0

extern "C" char DAT_141b58020[];
extern "C" char DAT_1417e16e8[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140a77fc0(Struct_140a77fc0_self* self /* src: GUESS (medium) */, Rec* key /* src: GUESS (medium) */) {
    // ONE 0x28 record at retail rsp0-0x90: ids recIds (+0x0), BSString String2/aliasFlags (+0x8), BSString aliasText/aliasTail (+0x18);
    // sub_140584b00 copies all of it, sub_14125ad10 destroys it
    struct {
        unsigned v19[2];
        alignas(8) unsigned char s2[0x10];
        struct {
            unsigned long long a;
            int b;
            int pad;
        } s3;
    } rec;
    static_assert(sizeof(rec) == 0x28, "retail size");
    unsigned(&recIds)[2] = rec.v19;  // src: GUESS (medium)
    unsigned char(&slf_String2)[0x10] = rec.s2;
    using slf_String2_t0 = char*;
    slf_String2_t0& String2 = *reinterpret_cast<slf_String2_t0*>(slf_String2 + 0x0 + 0x0);
    static_assert(sizeof(slf_String2_t0) <= 0x8, "splitlocal_fix: String2 overruns its retail slot");
    using slf_String2_t1 = int;
    slf_String2_t1& aliasFlags = *reinterpret_cast<slf_String2_t1*>(slf_String2 + 0x0 + 0x8);
    static_assert(sizeof(slf_String2_t1) <= 0x4, "splitlocal_fix: aliasFlags overruns its retail slot");
    auto& v22_s = rec.s3;
    v22_s.a = 0;
    v22_s.b = 0;
    unsigned long long& aliasText = v22_s.a;
    int& aliasTail = v22_s.b;
    char keyCopyBuf[96];
    Opaque_140a77fc0_tmpCopy* tmpCopy;  // src: GUESS (low)
    void* allocArgs[2];  // src: GUESS (low)
    Struct_140a77fc0_keyCopy* keyCopy;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    bool found = false;

    Rec* recPtr = (Rec*)BSPlatform_ContentId_ContentId_Copy(&rec, key);  // src: GUESS (low)
    if (!BSPlatform_ContentId_IsSet_AndRelease(recPtr)) {
        BSPlatform_ContentId_dtor(key);
        return;
    }
    keyCopy = (Struct_140a77fc0_keyCopy*)BSPlatform_ContentId_ContentId_Copy(keyCopyBuf, key);
    if (self->entryCount != 0) {
        for (;;) {
            Struct_140a77fc0_entry* entry = (Struct_140a77fc0_entry*)((char**)self->entries)[i];  // src: GUESS (medium)
            recIds[0] = entry->unk10;
            recIds[1] = entry->unk14;
            String2 = nullptr;
            aliasFlags = 0;
            const char* entryName = entry->name ? (const char*)entry->name : str_Empty_19;  // src: GUESS (medium)
            BSString_Set_0d710(&String2, entryName, 0);
            aliasText = 0;
            aliasTail = 0;
            const char* entryAlias = entry->alias ? (const char*)entry->alias : str_Empty_19;  // src: GUESS (low)
            BSString_Set_0d710(&aliasText, entryAlias, 0);
            const char* entryNameStr = String2 ? String2 : str_Empty_19;  // src: GUESS (low)
            char* keyName = (char*)keyCopy->keyName;  // src: GUESS (medium)
            const char* keyNameStr = keyName ? (const char*)keyName : str_Empty_19;  // src: GUESS (medium)
            bool namesMatch = entryNameStr ? (_stricmp(keyNameStr, entryNameStr) == 0) : (keyName == 0);  // src: GUESS (medium)
            bool entryMatches = namesMatch && (keyCopy->unk00 == recIds[0]);  // src: GUESS (medium)
            BSPlatform_ContentId_dtor(&rec);
            if (entryMatches) {
                found = true;
                break;
            }
            if (++i >= self->entryCount) break;
        }
    }

    if (found) {
        Opaque_140a77fc0_match* match = (Opaque_140a77fc0_match*)((char**)self->entries)[i];  // src: GUESS (medium)
        BSPlatform_ContentId_dtor(keyCopy);
        if (match) {
            BSPlatform_ContentId_dtor(key);
            return;
        }
    } else {
        BSPlatform_ContentId_dtor(keyCopy);
    }

    // Create a new entry only after the lookup misses
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    tmpCopy = nullptr;
    Struct_140a77fc0_newEntry* newEntry = (Struct_140a77fc0_newEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
    if (newEntry) {
        tmpCopy = (Opaque_140a77fc0_tmpCopy*)BSPlatform_ContentId_ContentId_Copy(keyCopyBuf, key);
        newEntry->title = 0;
        newEntry->author = 0;
        BSPlatform_ContentId_ContentId_Copy(&newEntry->contentID, tmpCopy);
        BSPlatform_ContentId_dtor(tmpCopy);
    } else {
        newEntry = nullptr;
    }
    allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocArgs[1] = &self->entries;
    unsigned newIndex = BSTArrayBase_AddUninitialized(&self->entryCount, allocArgs, self->capacity, 8);  // src: GUESS (medium)
    ((void**)self->entries)[newIndex] = newEntry;
    BSPlatform_ContentId_dtor(key);
}
