// name: BSResource::EntryDB::TryBindExistingEntry  // src: GUESS (confidence: low) (global BPlusTree lookup by key, validates cached slot, binds record at handle+0xb0, returns bool on )
// sub_140ec85c0 -- like sub_140ec83d0 but lookup-only: returns false when the key is absent from the global
// tree (or the cached slot is stale/out of range); on a hit stores the record at +0xb0 and either binds the handle
// directly (sign bit clear) or tears the record down under alloc-tag scope 8 and re-runs sub_140ec9cc0.
#include "types/Struct_140ec9c20.h"
#include "archive_index_key12.h"
#include "global_names.h"  // global names
struct BPlusTreeCursorState;

namespace {
// Struct_140ec85c0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec85c0_bucket {
    unsigned char _pad_0[0x3FC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec85c0_bucket) == 0x400, "Struct_140ec85c0_bucket layout");
}

namespace {
// Struct_140ec85c0_handle: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec85c0_handle {
    unsigned char _pad_0[0x8];
    unsigned char cursor[0xA0];          // 08  src: GUESS (medium)
    int cursorDepth;                          // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
    void* currentRecord;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec85c0_handle) == 0xB8, "Struct_140ec85c0_handle layout");
}

namespace {
// Struct_140ec85c0_oldRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec85c0_oldRecord {
    unsigned char _pad_0[0xC];
    int sizeAndFlags;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* stream;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec85c0_oldRecord) == 0x28, "Struct_140ec85c0_oldRecord layout");
}
extern "C" unsigned char BSResource_BPlusTree_FindWithCursor(void*, BPlusTreeCursorState*, void*);  // 140ecb020
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void* BSResourceStreamRequest_ctor(void*, const void*, void*);  // 140ec9cc0
extern "C" char* BSResource_ArchiveStream_dtor_ca520(void*, unsigned int);  // 140eca520
extern "C" void* BSTSmartPointer_assign_c6ab0(void*, void*);  // 1401c6ab0

extern "C" bool sub_140ec85c0(Struct_140ec85c0_handle* handle /* src: GUESS (medium) */, Struct_140ec9c20* key /* src: GUESS (medium) */, void** extra /* src: GUESS (low) */) {
    // FindWithCursor(global tree, handle+8 slot, key); miss means nothing to bind
    if (!BSResource_BPlusTree_FindWithCursor(g_BSResource_InitEntryDB_ptr + 0x10, (BPlusTreeCursorState*)&handle->cursor, key)) return false;
    int tableCount = F_(int, g_BSResource_InitEntryDB_ptr, 0x2c);  // src: GUESS (medium)
    if (handle->cursorDepth != tableCount) return false;
    unsigned lastIndex = tableCount - 1;  // src: GUESS (medium)
    Struct_140ec85c0_bucket* bucket = (Struct_140ec85c0_bucket*)(F_(char*, handle, 0x10 * (unsigned long long)lastIndex + 8));  // src: GUESS (medium)
    unsigned slot = F_(unsigned, handle, 4 * (unsigned long long)lastIndex + 0x88);  // src: GUESS (medium)
    if (slot >= (bucket->entryCount & 0x7fffffffu)) return false;
    Struct_140ec85c0_oldRecord* record = (Struct_140ec85c0_oldRecord*)(F_(char*, bucket, 8 * (unsigned long long)slot));  // src: GUESS (medium)
    handle->currentRecord = record;
    if (record->sizeAndFlags < 0) {
        AutoMemContext tag(MC_FILE_SYSTEM);  // src: GUESS (medium) -- alloc-tag scope for the teardown path
        char* oldRecord = (char*)handle->currentRecord;  // src: GUESS (medium)
        volatile long* refCount = F_(volatile long*, oldRecord, 0x20);  // src: GUESS (low)
        // drop the ref held on the old record; last reference frees it via ArchiveStream dtor
        if (refCount && _InterlockedExchangeAdd(refCount, -1) == 1) BSResource_ArchiveStream_dtor_ca520((void*)refCount, 1);
        BSFixedString_Release(oldRecord + 0x18);  // BSFixedString::Release
        BSResourceStreamRequest_ctor(handle->currentRecord, key, extra);  // BSResourceStreamRequest ctor re-run
        return true;
    }
    BSTSmartPointer_assign_c6ab0(&record->stream, extra);
    return true;
}
