// BSStringPool: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStringPool.h
#include "types/BSStringPool.h"
#include "types/BucketTable.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "mem_alloc_free_tag_sized_delete.h"
#include "types/Struct_1415c0ed0.h"
#include "global_names.h"  // global names
namespace {
// Struct_140eb0d60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb0d60_entry {
    unsigned long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned char stringChars[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb0d60_entry) == 0x20, "Struct_140eb0d60_entry layout");
}
namespace {
// Struct_140eb0d60_visitor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb0d60_visitor {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140eb0d60_visitor) == 0x8, "Struct_140eb0d60_visitor layout");
}
namespace {
struct SpinLock {
    volatile uint32_t owner;
    volatile long count;
};

struct LockGuard {
    SpinLock* lock;
    __forceinline LockGuard(SpinLock* l /* src: GUESS (high) */, uint32_t& spins /* src: GUESS (medium) */) : lock(l) {
        uint32_t tid = GetCurrentThreadId();  // src: GUESS (medium)
        _mm_lfence();
        if (l->owner == tid) {
            _InterlockedIncrement(&l->count);
        } else {
            if (_InterlockedCompareExchange(&l->count, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&l->count, 1, 0) != 0) {
                retry:
                    ++spins;
                    for (DWORD sleepMs = 0;; sleepMs = 1) {  // src: GUESS (medium)
                        Sleep(sleepMs);
                        if (_InterlockedCompareExchange(&l->count, 1, 0) == 0)
                            break;
                        if (spins < 0x2710)
                            goto retry;
                    }
                }
                _mm_lfence();
            }
            lock->owner = tid;
            _mm_sfence();
        }
    }
    __forceinline ~LockGuard() {
        _mm_lfence();
        if (lock->owner == GetCurrentThreadId()) {
            if (lock->count == 1) {
                lock->owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock->count, 0, 1);
                return;
            }
            _InterlockedDecrement(&lock->count);
        }
    }
};
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct Struct_140eb27d0_node;
}
// Opaque_140eb27d0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb27d0_src;
namespace {
// Struct_140eb27d0_bucketHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb27d0_bucketHead {
    Struct_140eb27d0_node* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb27d0_bucketHead) == 0x8, "Struct_140eb27d0_bucketHead layout");
}
namespace {
// Struct_140eb27d0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb27d0_node {
    Struct_140eb27d0_node* next;       // 00  src: GUESS (medium)
    unsigned int header;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int length;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char chars[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb27d0_node) == 0x20, "Struct_140eb27d0_node layout");
}
extern "C" void crt_memcpy_s_0c240(void*, unsigned long long, const void*, unsigned long long);
namespace {
struct Struct_140eb2cd0_entry;
}
namespace {
// Struct_140eb2cd0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb2cd0_entry {
    Struct_140eb2cd0_entry* next;      // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    unsigned char chars[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb2cd0_entry) == 0x20, "Struct_140eb2cd0_entry layout");
}
namespace {
// Struct_140eb2cd0_outEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb2cd0_outEntry {
    Struct_140eb2cd0_entry* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb2cd0_outEntry) == 0x8, "Struct_140eb2cd0_outEntry layout");
}
namespace {
// Struct_140eb2cd0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb2cd0_owner {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb2cd0_owner) == 0x8, "Struct_140eb2cd0_owner layout");
}
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);
extern "C" void BSStringPool_CreateEntry_b27d0(void* out, const void* src, unsigned int bucket, int value, int len, unsigned char flag);
// 140eb27d0
namespace {
struct GuardSlot {
    void* v[5];  // v[0] = owner thread id, v[1] = recursion count (init -2)
    ~GuardSlot() {}
};
}
namespace {
// Struct_140f1abe0_stringPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1abe0_stringPtr {
    void* chars;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1abe0_stringPtr) == 0x8, "Struct_140f1abe0_stringPtr layout");
}
namespace {
// Struct_140f1abe0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1abe0_slot {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x2];
    unsigned short count;               // 12  src: GUESS (low)
    unsigned short usedCount;               // 14  src: GUESS (medium)
    unsigned char _pad_16[0x2];
};
static_assert(sizeof(Struct_140f1abe0_slot) == 0x18, "Struct_140f1abe0_slot layout");
}
typedef uint64_t u64;
extern "C" unsigned ComputeStringHashMod513(char* table, const char* str, u64 len);
extern "C" void crt_NiFree(const char* hdr /* src: GUESS (medium) */);
extern "C" u64 DAT_14331dbd8;
namespace {
// Struct_1415c0ed0_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c0ed0_newNode {
    unsigned char _pad_0[0x20];
    unsigned long long key;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c0ed0_newNode) == 0x28, "Struct_1415c0ed0_newNode layout");
}
namespace {
// Struct_1415c0ed0_DAT_14369ad38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c0ed0_DAT_14369ad38 {
    unsigned char _pad_0[0x8];
    void* root;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c0ed0_DAT_14369ad38) == 0x10, "Struct_1415c0ed0_DAT_14369ad38 layout");
}
namespace {
// Struct_1415c0ed0_pair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c0ed0_pair {
    void* sourceString;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c0ed0_pair) == 0x8, "Struct_1415c0ed0_pair layout");
}
// Opaque_1415c0ed0_allocCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c0ed0_allocCtx;
// Opaque_1415c0ed0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c0ed0_ctx;
namespace {
// Struct_1415c0ed0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c0ed0_entry {
    unsigned char _pad_0[0x8];
    long long text;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c0ed0_entry) == 0x10, "Struct_1415c0ed0_entry layout");
}
#pragma warning(disable : 4700)
struct Node;
extern "C" char* DAT_14369ad38;
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);
extern "C" char* StringIntern_GetOrAdd(const void* unused, const char* s);
extern "C" char* StringInternMap_CreateNode(void* a, void* b, void* c);
extern "C" void* MapU64_InsertHint(void* treeRoot, void* out, void* where, void* key, void* nn);

// sub_140eb0d60  name: BSStringPool::Iterate  // src: LE_MAP (?Iterate@BSStringPool@@YAXAAVIterationCallback@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb0d60: iterate 64K hash buckets under striped recursive spinlock
// static
void BSStringPool::Iterate(void* visitor__p) {
    SKD_FN(140eb0d60);
    Struct_140eb0d60_visitor* visitor /* src: GUESS (medium) */ = (Struct_140eb0d60_visitor*)visitor__p;
    uintptr_t** bucketTable = (uintptr_t**)BucketTable::GetSingleton();  // src: GUESS (medium)
    uint32_t spinCount = 0;  // src: GUESS (medium)
    for (uint32_t bucketIndex = 0; bucketIndex < 0x10000; ++bucketIndex) {  // src: GUESS (medium)
        // one lock per stripe; 32 stripes sit after the 64K bucket heads
        SpinLock* stripe = (SpinLock*)&bucketTable[(bucketIndex & 0x1F) + 0x10000];  // src: GUESS (medium)
        {
            LockGuard guard(stripe, spinCount);  // src: GUESS (medium)
            for (Struct_140eb0d60_entry* entry = (Struct_140eb0d60_entry*)bucketTable[bucketIndex]; entry != nullptr; entry = (Struct_140eb0d60_entry*)entry->next) {  // src: GUESS (medium)
                void* entryData = &entry->stringChars;  // src: GUESS (medium)
                void (**handlers)(void*, uint32_t, void*) = (void (**)(void*, uint32_t, void*))visitor->unk00;  // src: GUESS (medium)
                // bit 15 of the entry flags selects handler slot 0
                if (_bittest((const long*)entry + 2, 15))
                    handlers[0](visitor, bucketIndex, entryData);
                else
                    handlers[1](visitor, bucketIndex, entryData);
            }
        }
        spinCount = 0;
    }
}

// sub_140eb0ed0  name: BSStringPool::KillSDM  // src: FO4_PDB (BSStringPool::KillSDM, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140eb0ed0: if flag at base+0x80100 set, flush 0x10000 bucket chains via sub_140cde6a0, clear heads, clear flag.
// static
void BSStringPool::KillSDM() {
    SKD_FN(140eb0ed0);
    char* base = (char*)BucketTable::GetSingleton();  // src: GUESS (high) BucketTable singleton from sub_140eb2af0 name
    char* flag = base + 0x80100;  // src: GUESS (medium) dirty flag at +0x80100
    if (*flag) {
        int n = 0x10000;  // src: GUESS (high) bucket count from loop bound
        void** slot = (void**)base;  // src: GUESS (medium) bucket head array walked by index
        do {
            void** node = (void**)*slot;  // src: GUESS (medium) head of this bucket's chain
            if (node) {
                do {
                    void** nxt = (void**)*node;  // src: GUESS (medium) next link saved before free
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // lazy one-time init of the memory manager
                    MemoryManager_Instance_cbuffer.Deallocate(node, false);  // MemoryManager::Deallocate
                    node = nxt;
                } while (node);
            }
            *slot = 0;
            slot++;
            n--;
        } while (n);
        *flag = 0;
    }
}

// sub_140eb27d0  name: BSStringPool::CreateEntry  // src: GUESS (confidence: medium) (allocates len+0x18 node, copies chars, links it as bucket head; called from BSFixedStringCS::Set)
// sub_140eb27d0 -- allocate and link a new interned-string node into hash bucket `bucket`: node = {next, hdr, value, chars[len]}
// (size len+0x18 via the MemoryManager), hdr = ((bucket*2 | flag) << 15) | 1; the node becomes the bucket head and *out.
// static
void BSStringPool::CreateEntry(void* out__p, void* src__p, unsigned bucket /* src: GUESS (medium) (hash bucket index) */, int value /* src: GUESS (low) (stored at node+0x10) */, int len /* src: GUESS (medium) (string length) */, unsigned char flag /* src: GUESS (low) (header flag bit) */) {
    SKD_FN(140eb27d0);
    Struct_140eb27d0_bucketHead* out /* src: GUESS (medium) (receives new node) */ = (Struct_140eb27d0_bucketHead*)out__p;
    const Opaque_140eb27d0_src* src /* src: GUESS (medium) (chars to copy) */ = (const Opaque_140eb27d0_src*)src__p;
    char* bucketTable = (char*)BucketTable::GetSingleton();  // src: GUESS (medium) (BucketTable::GetSingleton)
    Struct_140eb27d0_node* node = (Struct_140eb27d0_node*)MMAlloc21((unsigned)(len + 0x18));  // src: GUESS (medium) (interned string node)
    node->length = value;
    crt_memcpy_s_0c240(&node->chars, (unsigned long long)(unsigned)len, src, (unsigned long long)(unsigned)len);
    Struct_140eb27d0_bucketHead* bucketHead = &((Struct_140eb27d0_bucketHead*)bucketTable)[(unsigned long long)bucket];  // src: GUESS (high) (bucket list head slot)
    node->header = ((bucket * 2 | (unsigned)flag) << 15) | 1;
    node->next = bucketHead->head;
    bucketHead->head = node;
    out->head = node;
}

// sub_140eb2cd0  name: BSStringPool::FindOrInsertEntry  // src: GUESS (confidence: medium) (locks a hash bucket, searches by case-insensitive wide name, bumps refcount on hit or inserts on mis)
// sub_140eb2cd0: locked hash-bucket lookup by wide name; bumps refcount on hit or inserts via sub_140eb27d0, then releases the bucket guard.
// static
unsigned long BSStringPool::FindOrInsertEntry(void* outEntry__p, const wchar_t* name /* src: GUESS (high) */, unsigned bucket /* src: GUESS (medium) */, int flags /* src: GUESS (low) */) {
    SKD_FN(140eb2cd0);
    Struct_140eb2cd0_outEntry* outEntry /* src: GUESS (medium) */ = (Struct_140eb2cd0_outEntry*)outEntry__p;
    GuardSlot guard;
    guard.v[1] = (void*)(intptr_t)-2;
    u64 hash = bucket;  // src: GUESS (medium)
    char* table = (char*)BucketTable::GetSingleton();  // src: GUESS (medium)
    // lock the hash bucket before walking its chain
    BSAutoLock_BSSpinLock_ctor(guard.v, table + 8 * (hash & 0x1F) + 0x80000);
    Struct_140eb2cd0_entry* node;  // src: GUESS (medium)
    for (node = (Struct_140eb2cd0_entry*)*((void***)BucketTable::GetSingleton() + hash); node; node = node->next) {
        if ((node->refCount & 0x8000) != 0 &&
            _wcsicmp((const wchar_t*)&node->chars, name) == 0)
            break;
    }
    Struct_140eb2cd0_entry* entry = node;  // src: GUESS (medium)
    if (entry) {
        int refCount = entry->refCount;  // src: GUESS (medium)
        int expected;  // src: GUESS (low)
        do {
            expected = refCount;
            // saturated count: do not bump further
            if ((refCount & 0x7FFF) >= 0x7FFF)
                break;
            refCount = _InterlockedCompareExchange((volatile long*)&entry->refCount, refCount + 1, refCount);
        } while (refCount != expected);
    } else {
        BSStringPool_CreateEntry_b27d0(&entry, name, bucket, flags, 2 * flags + 2, 1);
    }
    DWORD ret = (DWORD)(unsigned long long)entry;  // src: GUESS (medium)
    outEntry->entry = entry;
    Struct_140eb2cd0_owner* owner = (Struct_140eb2cd0_owner*)guard.v[0];  // src: GUESS (medium)
    // release the bucket guard if this thread still owns it
    if (owner) {
        _mm_lfence();
        ret = GetCurrentThreadId();
        if ((DWORD)owner->ownerThread == ret) {
            if ((DWORD)owner->lockCount == 1) {
                owner->ownerThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&owner->lockCount);
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140f1abe0  name: BSStringPool::RemoveUnreferencedString  // src: GUESS (confidence: medium) (Checks refcount at string header and clears the bucket slot under a critical section when zero)
// sub_140f1abe0: remove unreferenced string from string table
// static
void BSStringPool::RemoveUnreferencedString(char* stringTable /* src: GUESS (medium) */, void* stringPtr__p) {
    SKD_FN(140f1abe0);
    Struct_140f1abe0_stringPtr* stringPtr /* src: GUESS (medium) */ = (Struct_140f1abe0_stringPtr*)stringPtr__p;
    char* str = (char*)stringPtr->chars;  // src: GUESS (medium)
    u64 len = str ? (u64) * (uint32_t*)(str - 8) : 0;  // src: GUESS (medium) (length prefix sits 8 bytes before string data)
    unsigned bucket = ComputeStringHashMod513(stringTable, str, len);  // src: GUESS (medium)
    LPCRITICAL_SECTION cs = (LPCRITICAL_SECTION)(stringTable + 0x3080);  // src: GUESS (medium)
    EnterCriticalSection(cs);

    unsigned idx = 0;  // src: GUESS (medium)
    Struct_140f1abe0_slot* slot = (Struct_140f1abe0_slot*)(stringTable + (u64)bucket * 0x18);  // src: GUESS (medium)
    uint16_t count = slot->count;  // src: GUESS (medium)
    if (count != 0) {
        char** entries = (char**)slot->entries;  // src: GUESS (medium)
        while (entries[idx] != str) {
            if (++idx >= count)
                goto dec_and_leave;
        }
        char* cur = (char*)stringPtr->chars;  // src: GUESS (medium)
        char* hdr = cur - 0x10;  // src: GUESS (medium)
        if (!cur || *(uint32_t*)hdr == 0) {
            crt_NiFree(hdr);
            uint16_t count2 = slot->count;  // src: GUESS (medium)
            char** entries2 = (char**)slot->entries;  // src: GUESS (medium)
            if (idx < count2) {
                if (entries2[idx] != nullptr)
                    slot->usedCount += 0xFFFF;  // src: GUESS (low)
            } else {
                slot->count = idx + 1;
            }
            entries2[idx] = nullptr;
        } else {
            LeaveCriticalSection(cs);
            return;
        }
    }

dec_and_leave:  // src: GUESS (low)
    --g_BSFixedString_Intern_count;
    LeaveCriticalSection(cs);
}

// sub_1415c0ed0  name: BSStringPool::Intern  // src: GUESS (confidence: medium) (hashes string into a std::map-style tree, inserts a node if missing, then copies the string into the)
// static
long long* BSStringPool::Intern(void* ctx__p, void* pair__p) {
    SKD_FN(1415c0ed0);
    Opaque_1415c0ed0_ctx* ctx /* src: GUESS (low) */ = (Opaque_1415c0ed0_ctx*)ctx__p;
    Struct_1415c0ed0_pair* pair /* src: GUESS (medium) */ = (Struct_1415c0ed0_pair*)pair__p;
    unsigned long long keyHash;  // src: GUESS (medium) hash of the key string
    long long* outNode;  // src: GUESS (medium) map node returned by insert
    long long* node;  // src: GUESS (medium) insertion point / found node
    Struct_1415c0ed0* cur;  // src: GUESS (medium) tree walk cursor
    Struct_1415c0ed0_entry* entry;  // src: GUESS (medium) *pair
    Struct_1415c0ed0_newNode* newNode;  // src: GUESS (medium) freshly allocated map node
    Opaque_1415c0ed0_allocCtx* allocCtx;  // src: GUESS (low) uninitialised, passed to insert
    char* str;  // src: GUESS (high) string payload from entry[1]
    unsigned long long len;  // src: GUESS (high) strlen of str
    // hash the key once, then walk the tree; byte 0x19 of a node is its nil/header flag
    keyHash = (unsigned long long)StringIntern_GetOrAdd(ctx, (const char*)*(long long*)pair->sourceString);
    entry = (Struct_1415c0ed0_entry*)pair->sourceString;
    node = (long long*)g_pNode_3;
    cur = (Struct_1415c0ed0*)*(long long**)&((Struct_1415c0ed0_DAT_14369ad38*)g_pNode_3)->root;
    if (cur->unk19)
        goto LABEL_8;
    do {
        if ((long long)cur->unk20 >= keyHash) {
            node = (long long*)cur;
            cur = (Struct_1415c0ed0*)cur->unk00;
        } else {
            cur = (Struct_1415c0ed0*)cur->unk10;
        }
    } while (!cur->unk19);
    // key not present: allocate a node and insert it at the found position
    if (node == (long long*)g_pNode_3 || keyHash < (unsigned long long)node[4]) {
    LABEL_8:
        outNode = (long long*)&keyHash;
        newNode = (Struct_1415c0ed0_newNode*)StringInternMap_CreateNode(cur, g_pNode_3, &outNode);
        MapU64_InsertHint(allocCtx, &outNode, node, &newNode->key, newNode);
        node = outNode;
    }
    // measure the source string length (strlen loop) and copy it into the node payload at +0x28
    str = (char*)entry->text;
    len = 0xFFFFFFFFFFFFFFFFULL;
    do
        ++len;
    while (str[len]);
    return std_string_assign_0d1b0(node + 5, str, len);
}
