// name: BSResource::GlobalTree::FindEntry  // src: GUESS (confidence: medium) (lock-guarded bucket lookup by key, ref-count bump on hit, falls back to OpenRecordStream on miss)
// sub_14050e6b0: locked (or unlocked when R9B set) lookup of a keyed entry; stores result to *out and returns non-null flag.
#include "types/Struct_140ec9c20.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BPlusTreeCursorState;

namespace {
// Struct_14050e6b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050e6b0_self {
    unsigned char _pad_0[0x40];
    unsigned char entryTable[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14050e6b0_self) == 0x48, "Struct_14050e6b0_self layout");
}

namespace {
// Struct_14050e6b0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050e6b0_result {
    unsigned char _pad_0[0x20];
    void* stream;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050e6b0_result) == 0x28, "Struct_14050e6b0_result layout");
}

namespace {
// Struct_14050e6b0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050e6b0_out {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050e6b0_out) == 0x8, "Struct_14050e6b0_out layout");
}

// Opaque_14050e6b0_entryPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050e6b0_entryPtr;

namespace {
// Struct_14050e6b0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050e6b0_entry {
    unsigned int fileHash;                 // 00  src: GUESS (medium)
    unsigned int extension;                 // 04  src: GUESS (medium)
    unsigned int directoryHash;                 // 08  src: GUESS (medium)
    long refCount;                         // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050e6b0_entry) == 0x10, "Struct_14050e6b0_entry layout");
}

namespace {
// Struct_14050e6b0_lock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050e6b0_lock {
    unsigned char _pad_0[0x14];
    int hitCount;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    int lock;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050e6b0_lock) == 0x20, "Struct_14050e6b0_lock layout");
}

extern "C" void* BSResource_EntryDB_FindOrInsertEntry(void* self, const void* key);  // 14050db50
extern "C" long long* BSResource_EntryDB_BGSBttDB_DBTraits_FindEntrySlot(void* lock, const void* key, void* sentinel);  // 140510120
extern "C" char DAT_1420b3350[];
extern "C" char* BSResource_ScopedGlobalRef_ctor(void* self);  // 140ec7ef0
extern "C" void sub_140ec7f60(void*);
extern "C" bool BSResource_BPlusTree_Cursor_RefreshEntry(BPlusTreeCursorState* self, void* key, void* out);  // 140ec8700
extern "C" void BSResource_CreateEntryStream(BPlusTreeCursorState* a1, void* entry, void* out, void* status);  // 140ec87d0

namespace {
// retail object 0xc0: ctor sub_140ec7ef0 memsets +0x8..0xb8 and writes +0xb8; its +0x8 part is the resolver state
// passed to sub_140ec8700 / sub_140ec87d0 / sub_140ec89c0 / sub_140ec8d00 (retail guard+8)
struct Guard16 {
    alignas(8) char buf[0xc0];
    Guard16() { BSResource_ScopedGlobalRef_ctor(buf); }
    ~Guard16() { sub_140ec7f60(buf); }
};
}

extern "C" bool sub_14050e6b0(Struct_14050e6b0_self* self /* src: GUESS (high) (object the lookup table lives in) */, Struct_140ec9c20* key /* src: GUESS (high) (16-byte key compared word by word) */, Struct_14050e6b0_out* out /* src: GUESS (high) (receives the found entry) */, bool useLock /* src: GUESS (high) (skip the reader lock when set) */) {
    Struct_14050e6b0_result* result;  // src: GUESS (high) (returned via *out and used as non-null flag)
    Struct_140ec9c20* keyWords = key;  // src: GUESS (medium) (key viewed as 32-bit words)
    if (useLock) {
        result = (Struct_14050e6b0_result*)BSResource_EntryDB_FindOrInsertEntry(&self->entryTable, key);
    } else {
        Struct_14050e6b0_lock* lock = (Struct_14050e6b0_lock*)&self->entryTable;  // src: GUESS (medium) (base of lock state, offsets +0x14 / +0x1c)
        unsigned spinCount = 0;  // src: GUESS (medium) (counts Sleep(0) retries before Sleep(1))
        result = nullptr;
        long observed = lock->lock;  // src: GUESS (medium) (lock word read before CAS loop)
        for (;;) {
            long masked = observed & 0x7FFFFFFF;  // src: GUESS (medium) (writer bit cleared)
            long prev = _InterlockedCompareExchange((volatile long*)&lock->lock, masked + 1, masked);  // src: GUESS (medium) (value seen by CAS)
            bool same = masked == prev;  // src: GUESS (medium) (CAS succeeded)
            observed = prev;
            if (same)
                break;
            if (spinCount >= 0x2710) {
                Sleep(1);
            } else {
                ++spinCount;
                Sleep(0);
            }
        }
        void** slot = (void**)BSResource_EntryDB_BGSBttDB_DBTraits_FindEntrySlot(lock, key, g_BSResource_EntryDB_FindOrInsertEntry_pEntry);  // src: GUESS (medium) (bucket slot for key)
        if (slot) {
            Struct_14050e6b0_entry* entry = (Struct_14050e6b0_entry*)*slot;  // src: GUESS (medium) (entry pointer stored in slot)
            if (entry && (char*)entry != g_BSResource_EntryDB_FindOrInsertEntry_pEntry && entry->directoryHash == keyWords->directoryHash &&
                (((unsigned long long)entry->extension << 32) | entry->fileHash) ==
                    (((unsigned long long)keyWords->extension << 32) | keyWords->fileHash)) {
                _InterlockedIncrement(&entry->refCount);
                result = (Struct_14050e6b0_result*)entry;
                ++*(long*)&lock->hitCount;
            }
        }
        _mm_mfence();
        _InterlockedDecrement((volatile long*)&lock->lock);
        if (!result) {
            Guard16 g;  // src: GUESS (medium) (resolver guard object, ctor/dtor bracket the lookup)
            Opaque_14050e6b0_entryPtr* entryPtr = nullptr;  // src: GUESS (low) (out-param filled by sub_140ec8700)
            int status = 0;  // src: GUESS (low) (out-param for sub_140ec87d0)
            if (BSResource_BPlusTree_Cursor_RefreshEntry((BPlusTreeCursorState*)(g.buf + 8), key, &entryPtr)) {
                result = (Struct_14050e6b0_result*)BSResource_EntryDB_FindOrInsertEntry(lock, key);
                if (!result->stream)
                    BSResource_CreateEntryStream((BPlusTreeCursorState*)(g.buf + 8), entryPtr, &result->stream, &status);
            }
        }
    }
    out->entry = result;
    return result != nullptr;
}
