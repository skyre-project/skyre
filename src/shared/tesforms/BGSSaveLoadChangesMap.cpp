// BGSSaveLoadChangesMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadChangesMap.h
#include "mem_context.h"
#include "types/BGSSaveLoadChangesMap.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <windows.h>
#include "mem_tag_high_counted_ref_rwlock.h"
#include <stdint.h>
#include "hash_map.h"
#include "bs_read_write_lock.h"
#include "scatter_body.h"
#include "global_names.h"  // global names
#include <stddef.h>
#include "free_global_block.h"
// Constructor: zero fields, set vtable-like ptr at +0x18, construct member at +0x30, return this.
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
struct Map;
}
// 140ce3520: BSReadWriteLock::UnlockForWrite
namespace {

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

}
// 140ce3510
// 140ce3510: BSReadWriteLock::UnlockForRead
// 140ce3510
struct TESDataHandler;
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
                    FreeGameBlock(ptr);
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

namespace {
// What changed about one form since the last save; the values of BGSSaveLoadChangesMap::changes.
struct Change {
    unsigned flags;             // 00  src: GUESS (medium)
    unsigned unk04;             // 04
    unsigned long long buffer;  // 08  src: GUESS (medium)
};
}

// sub_140613570  name: BGSSaveLoadChangesMap::AddChangeFlags  // src: LE_MAP (?AddChangeFlags@BGSSaveLoadChangesMap@@QAEXIVBGSChangeFlags@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140613570 -- OR flag bits into the value keyed by `key` in the hash map at self+8 (buckets +0x28, mask +0xc, sentinel +0x18, 0x20-byte
// entries: key@0, value@8..0x18, next@0x18), under the TLS tag 0x5b and the lock at self+0x30 (sub_140ce32d0 / sub_140ce3520).
// If found with a non-null value pointer, nothing to do; else insert/update {existing|flags, 0} via sub_140613a40.
void BGSSaveLoadChangesMap::AddChangeFlags(int key /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140613570);
    AutoMemContext tag(MC_GAME_SAVELOAD);  // TLS tag held for the whole map operation (src: GUESS (low))
    LockN lk((char*)&this->rwLock);  // map lock, released on scope exit (src: GUESS (medium))
    Change change;
    change.buffer = 0;
    unsigned before = 0;  // src: GUESS (medium)
    if (hash_map::TableOf<int, Change>(this->changes).Find(key, change)) {
        if (change.buffer)
            return;
        before = change.flags;
    }
    change.flags = before | flags;
    unsigned inserted;
    BSTScatterTable_Insert_140613a40(SCATTER_BODY(&this->changes), &key, &change, &inserted);  // src: GUESS (low)
}

// sub_1406136a0  name: BGSSaveLoadChangesMap::SetChangeFlags  // src: FO4_PDB (?SetChangeFlags@BGSSaveLoadChangesMap@@QEAAXIVBGSChangeFlags@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 14.1, 2.7 above the next one)
// sub_1406136a0: update/insert u32-keyed scatter-table entry under lock and TLS tag 0x5B
void BGSSaveLoadChangesMap::SetChangeFlags(unsigned key /* src: GUESS (medium) */, unsigned value /* src: GUESS (low) */) {
    SKD_FN(1406136a0);
    AutoMemContext tag(MC_GAME_SAVELOAD);  // TLS allocation tag for this scope; src: GUESS (medium)
    LockScope lock((char*)&this->rwLock);  // scope lock on the table; src: GUESS (medium)
    Change change;
    change.buffer = 0;
    hash_map::TableOf<uint32_t, Change>(this->changes).Find(key, change);
    change.flags = value;
    unsigned inserted;
    BSTScatterTable_Insert_140613a40(SCATTER_BODY(&this->changes), &key, &change, &inserted);
}

// sub_140613330  name: BGSSaveLoadChangesMap::GetChangeFlags  // src: FO4_PDB (order: between 1406132c0 and 140613400; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 190, here 191)
// sub_140613330: locked lookup in a scatter table {u32 key -> 16-byte value} (entries 0x20 bytes: key +0, value +8,
// next +0x18; capacity +0x0C, sentinel +0x18, entries +0x28, read/write lock +0x30): *out = first dword of the value,
// or 0 when the key is absent.
unsigned* BGSSaveLoadChangesMap::GetChangeFlags(unsigned* out /* src: GUESS (high) */, unsigned key /* src: GUESS (high) */) {
    SKD_FN(140613330);
    rwlock::ScopedRead lock(&this->rwLock);
    Change change;
    if (hash_map::TableOf<uint32_t, Change>(this->changes).Find(key, change)) {
        *out = change.flags;
        return out;
    }
    *out = 0;
    return out;
}

// sub_140613400  name: BGSSaveLoadChangesMap::CheckChangeFlags  // src: FO4_PDB (order: between 1406132c0 and 140613850; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 189, here 154)
// Locked hash-bucket lookup at this+0x30: returns (node->flags & mask) != 0 for key, else false.
bool BGSSaveLoadChangesMap::CheckChangeFlags(unsigned key /* src: GUESS (medium) */, int flagMask /* src: GUESS (medium) */) {
    SKD_FN(140613400);
    rwlock::ScopedRead lock(&this->rwLock);
    bool changed = false;
    Change change;
    if (hash_map::TableOf<uint32_t, Change>(this->changes).Find(key, change))
        changed = (change.flags & (unsigned)flagMask) != 0;
    return changed;
}

// sub_1406134a0  name: BGSSaveLoadChangesMap::GetChangeBuffer  // src: FO4_PDB (order: between 140613400 and 140613850; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 192, here 194)
// Locked hash-table lookup: copies the value for key into *outValue (0 if absent), then releases the lock at self+0x30.
unsigned long long* BGSSaveLoadChangesMap::GetChangeBuffer(unsigned long long* outValue /* src: GUESS (medium) */, unsigned key /* src: GUESS (high) */) {
    SKD_FN(1406134a0);
    rwlock::ScopedRead lock(&this->rwLock);
    Change change;
    if (hash_map::TableOf<uint32_t, Change>(this->changes).Find(key, change)) {
        *outValue = change.buffer;  // src: GUESS (low)
        return outValue;
    }
    *outValue = 0;
    return outValue;  // src: GUESS (low)
}

// sub_140613900  name: BGSSaveLoadChangesMap::RemoveChangeFlags  // src: FO4_PDB (BGSSaveLoadChangesMap::RemoveChangeFlags, confidence: high; stands at the same place in 2 paired functions; 3 neighbours of the same source file paired; size 0.68; callees same 2, other 1)
// sub_140613900 -- under the lock at this+0x30: look up key in the hash map at this+0x00 (node = 32 bytes: key, 16-byte
// value, next); if its pending mask minus mask becomes empty and the owner no longer holds it, run the removal path.
unsigned char BGSSaveLoadChangesMap::RemoveChangeFlags(unsigned key /* src: GUESS (high) */, int mask /* src: GUESS (medium) */) {
    SKD_FN(140613900);
    Lock lk(&this->rwLock);  // src: GUESS (medium) -- RAII guard for the lock at +0x30
    unsigned char result = 0;  // src: GUESS (medium) -- set to 1 when the removal path is taken
    Change change;
    if (hash_map::TableOf<uint32_t, Change>(this->changes).Find(key, change) && !change.buffer) {
        change.flags &= ~mask;
        if (change.flags || TESDataHandler_IsFormIDCreated(g_pTESDataHandler, key)) {
            unsigned inserted;
            BSTScatterTable_Insert_140613a40(SCATTER_BODY(&this->changes), &key, &change, &inserted);
        } else {
            result = 1;
            if (BSTHashMap_Remove_13ff0(&this->changes, &key, &change))
                MemoryManager::Instance().Deallocate((void*)change.buffer, 0);
        }
    }
    return result;
}
