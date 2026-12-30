// BGSSaveLoadChangesMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadChangesMap.h
#include "types/BGSSaveLoadChangesMap.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <windows.h>
#include "mem_tag_high_counted_ref_rwlock.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include <stddef.h>
#include <emmintrin.h>
// Constructor: zero fields, set vtable-like ptr at +0x18, construct member at +0x30, return this.
namespace {
}
extern "C" unsigned int* BSReadWriteLock_ctor(void* member /* src: GUESS (medium) */);
extern "C" char DAT_1420b52c8[];
namespace {
struct MemberInit {
    unsigned int* p;  // src: GUESS (medium)
    __forceinline MemberInit(unsigned int* q /* src: GUESS (medium) */) : p(BSReadWriteLock_ctor(q)) {}
    __forceinline ~MemberInit() {}
};
}
namespace {
// Struct_140613140_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140613140_entries {
    unsigned char _pad_0[0x18];
    unsigned char next[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140613140_entries) == 0x20, "Struct_140613140_entries layout");
}
namespace {
// Struct_140613140_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140613140_self {
    unsigned char _pad_0[0x30];
    unsigned char rwLock[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSSaveLoadChangesMap)
};
static_assert(sizeof(Struct_140613140_self) == 0x38, "Struct_140613140_self layout");
}
// Opaque_140613140_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140613140_ptr;
namespace {
// RAII guard: takes the write lock on construction, releases it on scope exit
struct LockGuard {
    char* lock;  // src: GUESS (medium)
    explicit LockGuard(char* p) : lock(p) { BSReadWriteLock_LockForWrite(p); }
    ~LockGuard() {
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    }
};
}
// sub_1406132c0 -- locked helper: acquire the lock at this+0x30 (sub_140ce3250), forward to
// sub_140613cc0(this, &key, arg), release on scope exit (sub_140ce3510).
// Opaque_1406132c0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406132c0_arg;
extern "C" void BSReadWriteLock_LockForRead(void*);
extern "C" void BSReadWriteLock_UnlockForRead(void*);
extern "C" bool BSScatterTable_Lookup(void*, void*, void*);
// 140613cc0
namespace {
struct Guard {
    void* p;  // src: GUESS (medium)
    __forceinline Guard(void* q /* src: GUESS (medium) */) : p(q) { BSReadWriteLock_LockForRead(q); }
    __forceinline ~Guard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
// Struct_140613570_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140613570_self {
    unsigned char _pad_0[0x8];
    unsigned char changeTable[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rwLock[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSSaveLoadChangesMap)
};
static_assert(sizeof(Struct_140613570_self) == 0x38, "Struct_140613570_self layout");
}
namespace {
// Struct_140613570_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140613570_node {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long changeFlags;           // 08  src: GUESS (medium)
    unsigned long long changeBuffer;           // 10  src: GUESS (low)
    long long next;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140613570_node) == 0x20, "Struct_140613570_node layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void*, int);
extern "C" bool BSTScatterTable_Insert_140613a40(void*, const void*, const void*, void*);
namespace {
struct LockN {
    char* p;  // guarded lock object, released in the destructor (src: GUESS (low))
    __forceinline LockN(char* q /* src: GUESS (low) */) : p(q) { BSReadWriteLock_LockForWrite(q); }
    __forceinline ~LockN() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
namespace {
// Struct_1406136a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406136a0_self {
    unsigned char _pad_0[0x8];
    unsigned char changes[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rwLock[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSSaveLoadChangesMap)
};
static_assert(sizeof(Struct_1406136a0_self) == 0x38, "Struct_1406136a0_self layout");
}
namespace {
struct Map;
struct Val {
    uint32_t a;  // src: GUESS (low)
    uint32_t b;  // src: GUESS (low)
    uint64_t c;  // src: GUESS (low)
};
}
// 140ce3520: BSReadWriteLock::UnlockForWrite
namespace {
struct TagScope_1406136a0 {
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope_1406136a0(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1406136a0() {
        core1_tlsAllocTag = old;
    }
};

struct LockScope {
    char* lock;  // src: GUESS (medium)
    __forceinline LockScope(char* l /* src: GUESS (medium) */) : lock(l) {
        ((void (*)(void* lock /* src: GUESS (medium) */))BSReadWriteLock_LockForWrite)(l);
    }
    __forceinline ~LockScope() {
        if (lock)
            ((void (*)(void* lock /* src: GUESS (medium) */))BSReadWriteLock_UnlockForWrite)(lock);
    }
};

struct Node {
    unsigned key;  // src: GUESS (medium)
    unsigned pad;  // src: GUESS (low)
    Val val;  // src: GUESS (medium)
    Node* next;  // src: GUESS (medium)
};
}
namespace {
// Struct_140613330_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140613330_self {
    unsigned char _pad_0[0x30];
    unsigned char RWLock[0x8];  // 30  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BGSSaveLoadChangesMap::RWLock)
};
static_assert(sizeof(Struct_140613330_self) == 0x38, "Struct_140613330_self layout");
}
// 140ce3510
namespace {
struct Val16 {
    unsigned v[4];  // src: GUESS (low)
};
struct Entry {
    unsigned key;  // src: GUESS (medium)
    unsigned pad;  // src: GUESS (low)
    Val16 val;  // src: GUESS (low)
    Entry* next;  // src: GUESS (medium)
};
struct Guard_140613330 {
    void* lock;  // src: GUESS (medium)
    __forceinline Guard_140613330(void* l /* src: GUESS (medium) */) : lock(l) { BSReadWriteLock_LockForRead(l); }
    __forceinline ~Guard_140613330() {
        if (lock) BSReadWriteLock_UnlockForRead(lock);
    }
};
}
namespace {
// Struct_140613400_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140613400_self {
    unsigned char _pad_0[0x30];
    unsigned char RWLock[0x8];  // 30  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BGSSaveLoadChangesMap::RWLock)
};
static_assert(sizeof(Struct_140613400_self) == 0x38, "Struct_140613400_self layout");
}
namespace {
// Struct_140613400_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140613400_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned int changeFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140613400_node) == 0x20, "Struct_140613400_node layout");
}
// 140ce3510: BSReadWriteLock::UnlockForRead
namespace {
struct LockGuard_140613400 {
    void* lockPtr;  // src: GUESS (medium)
    explicit LockGuard_140613400(void* q /* src: GUESS (medium) */) : lockPtr(q) { BSReadWriteLock_LockForRead(q); }
    ~LockGuard_140613400() {
        if (lockPtr) BSReadWriteLock_UnlockForRead(lockPtr);
    }
};
}
namespace {
// Struct_1406134a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406134a0_self {
    unsigned char _pad_0[0x30];
    unsigned int rwLock;  // 30  src: GUESS (low) (field of BGSSaveLoadChangesMap)
};
static_assert(sizeof(Struct_1406134a0_self) == 0x34, "Struct_1406134a0_self layout");
}
namespace {
// Struct_1406134a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406134a0_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned long long changeBuffer;           // 10  src: GUESS (medium)
    void* next;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406134a0_entry) == 0x20, "Struct_1406134a0_entry layout");
}
// 140ce3510
namespace {
struct LockRel {
    void* p;
    __forceinline ~LockRel() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
// Struct_140613900_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140613900_self {
    unsigned char _pad_0[0x8];
    unsigned char changeTable[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rwLock[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSSaveLoadChangesMap)
};
static_assert(sizeof(Struct_140613900_self) == 0x38, "Struct_140613900_self layout");
}
struct TESDataHandler;
namespace {
struct Struct_140613900_node;
}
namespace {
// Struct_140613900_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140613900_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char changeRecord[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_140613900_node* next;       // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140613900_node) == 0x20, "Struct_140613900_node layout");
}
extern "C" bool TESDataHandler_IsFormIDCreated(void* owner, unsigned key);
extern "C" bool BSTHashMap_Remove_13ff0(void* self, void* key, void* val);
extern "C" TESDataHandler* DAT_14219ded8;
namespace {
struct Lock {
    void* l;
    Lock(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    ~Lock() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}

// sub_140613000  name: BGSSaveLoadChangesMap::BGSSaveLoadChangesMap  // src: LE_MAP (??0BGSSaveLoadChangesMap@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructor: zero fields, set vtable-like ptr at +0x18, construct member at +0x30, return this.
void* BGSSaveLoadChangesMap::Construct_140613000() {
    SKD_FN(140613000);
    BGSSaveLoadChangesMap* obj /* src: GUESS (medium) */ = this;
    BGSSaveLoadChangesMap* self = obj;  // src: GUESS (medium)
    (*(unsigned long long*)&self->changes.capacity) = 0;
    self->changes.good = 0;
    self->changes.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_9;
    self->changes.entries = 0;
    MemberInit init((unsigned int*)&self->rwLock);  // src: GUESS (medium)
    return self;
}

// sub_140613140  name: BGSSaveLoadChangesMap::RemoveAllChanges  // src: FO4_PDB (?RemoveAllChanges@BGSSaveLoadChangesMap@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 16.5, 2.8 above the next one)
void BGSSaveLoadChangesMap::RemoveAllChanges() {
    SKD_FN(140613140);
    clib::BSTScatterTable* self /* src: GUESS (medium) */ = (clib::BSTScatterTable*)this;
    LockGuard g((char*)((Struct_140613140_self*)self)->rwLock);
    Struct_140613140_entries* entries = (Struct_140613140_entries*)*(char**)&self->entries;  // src: GUESS (medium)
    if (entries) {
        int count = self->capacity;  // src: GUESS (medium)
        if (count) {
            char* entry = (char*)&entries->next;  // src: GUESS (medium)
            do {
                --count;
                if (*(void**)entry) {
                    Opaque_140613140_ptr* ptr = (Opaque_140613140_ptr*)*(void**)(entry - 8);  // src: GUESS (medium)
                    // one-time init of the memory manager guard before freeing
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
                    *(void**)(entry - 8) = 0;
                    *(void**)entry = 0;
                }
                entry += 0x20;
            } while (count);
            count = self->capacity;
        }
        self->free = count;  // src: GUESS (low)
        self->good = count;  // src: GUESS (low)
    } else {
        self->capacity = 0;
        self->free = 0;
        self->good = 0;
    }
}

// sub_1406132c0  name: BGSSaveLoadChangesMap::GetChanges  // src: LE_MAP (?GetChanges@BGSSaveLoadChangesMap@@QAEPAVBGSFormChanges@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406132c0 -- locked helper: acquire the lock at this+0x30 (sub_140ce3250), forward to
// sub_140613cc0(this, &key, arg), release on scope exit (sub_140ce3510).
char BGSSaveLoadChangesMap::GetChanges(int key /* src: GUESS (low) */, void* arg__p) {
    SKD_FN(1406132c0);
    char* self = (char*)this;
    Opaque_1406132c0_arg* arg /* src: GUESS (low) */ = (Opaque_1406132c0_arg*)arg__p;
    Guard g(self + 0x30);  // scope guard: read lock held across the inner call
    return BSScatterTable_Lookup(self, &key, arg);
}

// sub_140613570  name: BGSSaveLoadChangesMap::AddChangeFlags  // src: LE_MAP (?AddChangeFlags@BGSSaveLoadChangesMap@@QAEXIVBGSChangeFlags@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140613570 -- OR flag bits into the value keyed by `key` in the hash map at self+8 (buckets +0x28, mask +0xc, sentinel +0x18, 0x20-byte
// entries: key@0, value@8..0x18, next@0x18), under the TLS tag 0x5b and the lock at self+0x30 (sub_140ce32d0 / sub_140ce3520).
// If found with a non-null value pointer, nothing to do; else insert/update {existing|flags, 0} via sub_140613a40.
void BGSSaveLoadChangesMap::AddChangeFlags(int key /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140613570);
    clib::BSTScatterTable* self = (clib::BSTScatterTable*)this;
    TagScope tag(0x5b);  // TLS tag held for the whole map operation (src: GUESS (low))
    LockN lk((char*)((Struct_140613570_self*)self)->rwLock);  // map lock, released on scope exit (src: GUESS (medium))
    unsigned long long found[2];  // {value, value-pointer} of the matching entry (src: GUESS (medium))
    found[1] = 0;
    unsigned keyHash[2];  // hash output from sub_140ce2570 (src: GUESS (low))
    BSCRC32_CRC_4Bytes(keyHash, key);  // src: GUESS (low)
    unsigned existing = 0;  // previous flag bits when the key exists with no value pointer (src: GUESS (low))
    if (self->entries != nullptr) {
        Struct_140613570_node* node = &((Struct_140613570_node*)self->entries)[((unsigned long long)(self->capacity - 1U & keyHash[0]))];  // src: GUESS (low)
        bool atEnd = node->next == 0;  // src: GUESS (low)
        while (!atEnd) {
            if (node->key == key) {
                found[0] = node->changeFlags;
                found[1] = node->changeBuffer;
                if (found[1] != 0) return;
                existing = found[0];
                break;
            }
            node = (Struct_140613570_node*)node->next;
            atEnd = &node->key == (int*)self->sentinel;
        }
    }
    *(unsigned*)&found[0] = existing | flags;
    BSTScatterTable_Insert_140613a40(((Struct_140613570_self*)self)->changeTable, &key, found, keyHash);  // src: GUESS (low)
}

// sub_1406136a0  name: BGSSaveLoadChangesMap::SetChangeFlags  // src: FO4_PDB (?SetChangeFlags@BGSSaveLoadChangesMap@@QEAAXIVBGSChangeFlags@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 14.1, 2.7 above the next one)
// sub_1406136a0: update/insert u32-keyed scatter-table entry under lock and TLS tag 0x5B
void BGSSaveLoadChangesMap::SetChangeFlags(unsigned key /* src: GUESS (medium) */, unsigned value /* src: GUESS (low) */) {
    SKD_FN(1406136a0);
    clib::BSTScatterTable* self = (clib::BSTScatterTable*)this;
    TagScope_1406136a0 tag(0x5B);  // TLS allocation tag for this scope; src: GUESS (medium)
    LockScope lock((char*)((Struct_1406136a0_self*)self)->rwLock);  // scope lock on the table; src: GUESS (medium)

    Val entry;  // src: GUESS (medium)
    entry.c = 0;

    unsigned hash;  // src: GUESS (medium)
    ((void (*)(void* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */))BSCRC32_CRC_4Bytes)(&hash, key);

    Node* table = (Node*)self->entries;  // src: GUESS (medium)
    if (table) {
        Node* cur = &table[hash & (self->capacity - 1)];  // src: GUESS (medium)
        if (cur->next != nullptr) {
            Node* sentinel = (Node*)self->sentinel;  // src: GUESS (medium)
            do {
                if (cur->key == key) {
                    entry = cur->val;
                    break;
                }
                cur = cur->next;
            } while (cur != sentinel);
        }
    }

    entry.a = value;
    ((bool (*)(Map* m /* src: GUESS (medium) */, const unsigned* key /* src: GUESS (medium) */, const Val* val /* src: GUESS (medium) */))BSTScatterTable_Insert_140613a40)((Map*)((Struct_1406136a0_self*)self)->changes, &key, &entry);
}

// sub_140613330  name: BGSSaveLoadChangesMap::GetChangeFlags  // src: FO4_PDB (order: between 1406132c0 and 140613400; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 190, here 191)
// sub_140613330: locked lookup in a scatter table {u32 key -> 16-byte value} (entries 0x20 bytes: key +0, value +8,
// next +0x18; capacity +0x0C, sentinel +0x18, entries +0x28, read/write lock +0x30): *out = first dword of the value,
// or 0 when the key is absent.
unsigned* BGSSaveLoadChangesMap::GetChangeFlags(unsigned* out /* src: GUESS (high) */, unsigned key /* src: GUESS (high) */) {
    SKD_FN(140613330);
    clib::BSTScatterTable* self /* src: GUESS (high) */ = (clib::BSTScatterTable*)this;
    Guard_140613330 g((char*)((Struct_140613330_self*)self)->RWLock);  // src: GUESS (medium) read/write lock held for the whole lookup
    unsigned hash;  // src: GUESS (medium)
    ((void (*)(unsigned* out, unsigned key))BSCRC32_CRC_4Bytes)(&hash, key);
    Entry* entries = (Entry*)self->entries;  // src: GUESS (medium)
    if (entries) {
        Entry* e = &entries[(unsigned long long)(self->capacity - 1) & hash];  // src: GUESS (medium)
        if (e->next) {
            do {
                if (e->key == key) {
                    Val16 tmp = e->val;  // src: GUESS (low)
                    *out = tmp.v[0];
                    return out;
                }
                e = e->next;
            } while (e != (Entry*)self->sentinel);  // sentinel marks end of chain
        }
    }
    *out = 0;
    return out;
}

// sub_140613400  name: BGSSaveLoadChangesMap::CheckChangeFlags  // src: FO4_PDB (order: between 1406132c0 and 140613850; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 189, here 154)
// Locked hash-bucket lookup at this+0x30: returns (node->flags & mask) != 0 for key, else false.
bool BGSSaveLoadChangesMap::CheckChangeFlags(unsigned key /* src: GUESS (medium) */, int flagMask /* src: GUESS (medium) */) {
    SKD_FN(140613400);
    clib::BSTScatterTable* self /* src: GUESS (medium) */ = (clib::BSTScatterTable*)this;
    bool found = false;  // src: GUESS (medium)
    {
        LockGuard_140613400 guard((char*)((Struct_140613400_self*)self)->RWLock);  // src: GUESS (medium)
        unsigned hash;  // src: GUESS (medium)
        ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash, key);
        char* buckets = (char*)self->entries;  // src: GUESS (medium)
        if (buckets) {
            // Power-of-two mask from the bucket count, then probe the chain.
            unsigned long long index = self->capacity - 1;  // src: GUESS (low)
            index &= (unsigned long long)hash;
            Struct_140613400_node* node = &((Struct_140613400_node*)buckets)[index];  // src: GUESS (low)
            for (bool atEnd = node->next == 0; !atEnd;  // src: GUESS (low)
                 atEnd = (char*)node == (char*)self->sentinel) {
                if (node->key == key) {
                    found = (node->changeFlags & (unsigned)flagMask) != 0;
                    break;
                }
                node = (Struct_140613400_node*)node->next;
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1406134a0  name: BGSSaveLoadChangesMap::GetChangeBuffer  // src: FO4_PDB (order: between 140613400 and 140613850; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 192, here 194)
// Locked hash-table lookup: copies the value for key into *outValue (0 if absent), then releases the lock at self+0x30.
unsigned long long* BGSSaveLoadChangesMap::GetChangeBuffer(unsigned long long* outValue /* src: GUESS (medium) */, unsigned key /* src: GUESS (high) */) {
    SKD_FN(1406134a0);
    clib::BSTScatterTable* self = (clib::BSTScatterTable*)this;
    LockRel g{(char*)&((Struct_1406134a0_self*)self)->rwLock};
    BSReadWriteLock_LockForRead(&((Struct_1406134a0_self*)self)->rwLock);
    unsigned bucketHash;  // src: GUESS (medium) hash of key, selects the start bucket
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&bucketHash, key);
    char* table = (char*)self->entries;  // src: GUESS (medium) bucket array
    if (table) {
        unsigned long long bucketMask = self->capacity - 1;  // src: GUESS (medium) bucket count - 1
        Struct_1406134a0_entry* entry = &((Struct_1406134a0_entry*)table)[(((unsigned long long)bucketHash) & bucketMask)];  // src: GUESS (medium) start entry in bucket
        while (entry->next != 0) {
            if (entry->key == key) {
                *outValue = entry->changeBuffer;
                return outValue;  // src: GUESS (low)
            }
            entry = (Struct_1406134a0_entry*)entry->next;  // src: GUESS (medium) next entry in chain
            if ((char*)entry == (char*)self->sentinel) break;  // stop at the chain sentinel
        }
    }
    *outValue = 0;
    return outValue;  // src: GUESS (low)
}

// sub_140613900  name: BGSSaveLoadChangesMap::RemoveChangeFlags  // src: FO4_PDB (BGSSaveLoadChangesMap::RemoveChangeFlags, confidence: high; stands at the same place in 2 paired functions; 3 neighbours of the same source file paired; size 0.68; callees same 2, other 1)
// sub_140613900 -- under the lock at this+0x30: look up key in the hash map at this+0x00 (node = 32 bytes: key, 16-byte
// value, next); if its pending mask minus mask becomes empty and the owner no longer holds it, run the removal path.
unsigned char BGSSaveLoadChangesMap::RemoveChangeFlags(unsigned key /* src: GUESS (high) */, int mask /* src: GUESS (medium) */) {
    SKD_FN(140613900);
    clib::BSTScatterTable* self /* src: GUESS (medium) */ = (clib::BSTScatterTable*)this;
    unsigned keyCopy = key;  // src: GUESS (low) -- passed by address to the helpers
    Lock lk((char*)((Struct_140613900_self*)self)->rwLock);  // src: GUESS (medium) -- RAII guard for the lock at +0x30
    unsigned char result = 0;  // src: GUESS (medium) -- set to 1 when the removal path is taken
    unsigned hash;  // src: GUESS (medium) -- bucket hash of key
    ((void (*)(unsigned* out, unsigned key))BSCRC32_CRC_4Bytes)(&hash, key);
    char* bucket = (char*)self->entries;  // src: GUESS (medium)
    if (bucket) {
        Struct_140613900_node* node = &((Struct_140613900_node*)bucket)[(hash & (unsigned)(self->capacity - 1))];  // src: GUESS (medium)
        for (bool atEnd = node->next == nullptr; !atEnd; atEnd = (char*)node == (char*)self->sentinel) {  // src: GUESS (low) -- loop exit flag at the sentinel node
            if (node->key == key) {
                __m128i value = _mm_loadu_si128((const __m128i*)&node->changeRecord);  // src: GUESS (medium) -- 16-byte value
                if (!_mm_cvtsi128_si64(_mm_srli_si128(value, 8))) {
                    value.m128i_i32[0] &= ~mask;
                    if (value.m128i_i32[0] || TESDataHandler_IsFormIDCreated(g_pTESDataHandler, key)) {
                        BSTScatterTable_Insert_140613a40(((Struct_140613900_self*)self)->changeTable, &keyCopy, &value, &hash);
                    } else {
                        result = 1;
                        if (BSTHashMap_Remove_13ff0(self, &keyCopy, &value)) {
                            // lazily initialise the memory manager once, then free the removed value
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            MemoryManager_Instance_cbuffer.Deallocate((void*)value.m128i_i64[1], 0);
                        }
                    }
                }
                break;
            }
            node = node->next;
        }
    }
    return result;
}
