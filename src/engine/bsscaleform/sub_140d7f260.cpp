// name: BSScaleform::ValueTable::InsertOrUpdate  // src: GUESS (confidence: low) (locks self+0x138, upserts a tag/ptr value into a table at +0x168, then inserts a 4-byte key into a h)
// sub_140d7f260: locked table upsert keyed by a2 (ptr-to-ptr) plus a 4-byte-keyed hash-bucket insert.
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140d7f260_entriesBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7f260_entriesBase_el {
    unsigned char nameString[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140d7f260_lockedSelf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7f260_lockedSelf {
    unsigned char _pad_0[0x138];
    unsigned char ResourceLock[0x8];  // 138  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMovieDataDef__LoadTaskData)
};
static_assert(sizeof(Struct_140d7f260_lockedSelf) == 0x140, "Struct_140d7f260_lockedSelf layout");
}

namespace {
// Struct_140d7f260_hashTable_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7f260_hashTable_el {
    unsigned char resourceEntry[0x10];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char chainNode[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_140d7f260_hashTable_el) == 0x20, "Struct_140d7f260_hashTable_el layout");
}

namespace {
// Struct_140d7f260_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7f260_entries {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7f260_entries) == 0x10, "Struct_140d7f260_entries layout");
}

namespace {
// Struct_140d7f260_hashTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7f260_hashTable {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7f260_hashTable) == 0x10, "Struct_140d7f260_hashTable layout");
}

namespace {
// Struct_140d7f260_keyNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7f260_keyNode {
    unsigned long long length;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned char chars[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7f260_keyNode) == 0x10, "Struct_140d7f260_keyNode layout");
}

namespace {
// Struct_140d7f260_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7f260_newNode {
    int resourceId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long exportName;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7f260_newNode) == 0x10, "Struct_140d7f260_newNode layout");
}

// Opaque_140d7f260_old: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d7f260_old;

// Opaque_140d7f260_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d7f260_ptr;

// Opaque_140d7f260_slotValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d7f260_slotValue;

namespace {
// Struct_140d7f260_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7f260_entry {
    int handleType;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7f260_entry) == 0x10, "Struct_140d7f260_entry layout");
}

namespace {
// Struct_140d7f260_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7f260_node {
    unsigned long long index;           // 00  src: GUESS (low)
    unsigned long long homeIndex;           // 08  src: GUESS (medium)
    unsigned int resourceId;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d7f260_node) == 0x18, "Struct_140d7f260_node layout");
}

namespace {
struct Val {
    int tag;
    int pad;
    void* ptr;
};
}

extern "C" unsigned long long BSTHashMap_BSFixedString_FindIndex(void* self, void* key);  // 140d7ae60
extern "C" long GFxResource_AddRef_077d0(void* self);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void* self);  // 140d07fb0
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void* p, unsigned long long len, unsigned long long seed);  // 140cfe240
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" long long BSTScatterTable_Insert_7a9d0(void* self, void* self2, void* key, unsigned long long hash);  // 140d7a9d0
extern "C" void BSTHashMap_Insert_7a660(void* self, void* self2, void* key, unsigned long long hash);  // 140d7a660

extern "C" void sub_140d7f260(GFxMovieDataDef__LoadTaskData* self /* src: GUESS (medium) */,
                              u64* keyPtr /* src: GUESS (medium) */,
                              unsigned char* keyBytes /* src: GUESS (medium) */,
                              Val* value /* src: GUESS (medium) */) {
    Struct_140d7f260_lockedSelf* lockedSelf = 0;  // src: GUESS (medium) // non-null only if the lock was taken
    char** tableSlot = 0;  // src: GUESS (medium)
    Struct_140d7f260_entries* entries = 0;  // src: GUESS (medium)
    Struct_140d7f260_entry* entry = 0;  // src: GUESS (medium)
    Struct_140d7f260_hashTable* hashTable = 0;  // src: GUESS (medium)
    char* entriesBase = 0;  // src: GUESS (medium)
    Opaque_140d7f260_slotValue* slotValue = 0;  // src: GUESS (medium)
    Struct_140d7f260_keyNode* keyNode = 0;  // src: GUESS (medium)
    u64* keyArg = 0;  // src: GUESS (medium)
    unsigned long long keyHash = 0;  // src: GUESS (medium)
    unsigned long long hashLo = 0;  // src: GUESS (low)
    unsigned long long hash = 0;  // src: GUESS (medium)
    unsigned long long bucketIdx = 0;  // src: GUESS (medium)
    unsigned long long idx = 0;  // src: GUESS (medium)
    Struct_140d7f260_node* node = 0;  // src: GUESS (medium)
    Struct_140d7f260_newNode* newNode = 0;  // src: GUESS (medium)
    long long index = 0;  // src: GUESS (medium)
    long long index2 = 0;  // src: GUESS (medium)
    long long rowOffset = 0;  // src: GUESS (medium)
    void* kvPair[2];  // src: GUESS (medium)

    if (*(int32_t*)&self->LoadState < 2) {
        lockedSelf = (Struct_140d7f260_lockedSelf*)self;
        EnterCriticalSection((LPCRITICAL_SECTION)self->ResourceLock);
    }
    tableSlot = (char**)&self->Exports;
    keyArg = keyPtr;
    index = BSTHashMap_BSFixedString_FindIndex(&self->Exports, &keyArg);
    if (index < 0 || (entries = (Struct_140d7f260_entries*)*tableSlot) == 0 || index > entries->sizeMask) {
        keyNode = (Struct_140d7f260_keyNode*)(*keyPtr & 0xFFFFFFFFFFFFFFFCULL);
        kvPair[0] = keyPtr;
        kvPair[1] = value;
        keyHash = GString_BernsteinHashFunctionCIS(&keyNode->chars, (u64)keyNode->length & 0x7FFFFFFFFFFFFFFFULL, 0x1505);
        BSTScatterTable_Insert_7a9d0(&self->Exports, &self->Exports, kvPair, keyHash);
    } else {
        entry = (Struct_140d7f260_entry*)(&((unsigned long long*)entries)[5 * index + 5]);
        if (!value->tag) {
            Opaque_140d7f260_ptr* ptr = (Opaque_140d7f260_ptr*)value->ptr;
            if (ptr)
                GFxResource_AddRef_077d0(ptr);
        }
        if (!entry->handleType) {
            Opaque_140d7f260_old* old = (Opaque_140d7f260_old*)entry->resource;  // src: GUESS (low)
            if (old)
                GFxResource_Release_07fb0(old);  // src: GUESS (low)
        }
        entry->handleType = value->tag;
        entry->resource = value->ptr;
    }

    keyArg = keyPtr;
    index2 = BSTHashMap_BSFixedString_FindIndex(&self->Exports, &keyArg);
    if (index2 < 0) {
        tableSlot = 0;
        index2 = 0;
    }
    hashTable = (Struct_140d7f260_hashTable*)self->InvExports;
    rowOffset = 5 * index2;
    entriesBase = *tableSlot;
    kvPair[0] = keyBytes;
    slotValue = (Opaque_140d7f260_slotValue*)&((Struct_140d7f260_entriesBase_el*)entriesBase)[(rowOffset + 4)];
    kvPair[1] = slotValue;
    hashLo = keyBytes[2] + 0x1003FULL * keyBytes[3];
    hash = keyBytes[0] + 0x1003FULL * (keyBytes[1] + 0x1003FULL * hashLo) - 0x476F700348970FFBULL;
    if (!hashTable)
        goto LABEL_26;
    bucketIdx = hash & hashTable->sizeMask;
    idx = (long long)bucketIdx;
    node = (Struct_140d7f260_node*)((Struct_140d7f260_hashTable_el*)hashTable)[bucketIdx].chainNode;
    if (node->index == 0xFFFFFFFFFFFFFFFEULL || node->homeIndex != bucketIdx)
        goto LABEL_26;
    while (node->homeIndex != bucketIdx || node->resourceId != *(unsigned int*)keyBytes) {
        idx = (long long)node->index;
        if (idx == -1)
            goto LABEL_26;
        node = (Struct_140d7f260_node*)((Struct_140d7f260_hashTable_el*)hashTable)[idx].chainNode;
    }
    if (idx >= 0) {
        newNode = (Struct_140d7f260_newNode*)((Struct_140d7f260_hashTable_el*)hashTable)[idx + 1].resourceEntry;
        newNode->resourceId = *(unsigned int*)keyBytes;
        GString_assign_fd1f0(&newNode->exportName, slotValue);
    } else {
    LABEL_26:
        BSTHashMap_Insert_7a660(&self->InvExports, &self->InvExports, kvPair, hash);
    }
    if (lockedSelf)
        LeaveCriticalSection((LPCRITICAL_SECTION)&lockedSelf->ResourceLock);
}
