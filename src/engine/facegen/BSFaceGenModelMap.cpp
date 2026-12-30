// BSFaceGenModelMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenModelMap.h
#include "types/NiRefObject.h"
#include "types/BSFaceGenModelMap.h"
#include <intrin.h>
#include "mem_tag_smart_ptr_rwlock.h"
#include <windows.h>
#include "types/_nested.h"

namespace {
struct Struct_140436700_next;
}

namespace {
// Struct_140436700_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140436700_next {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* mappedRef;                        // 08  src: GUESS (low)
    Struct_140436700_next* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140436700_next) == 0x18, "Struct_140436700_next layout");
}

namespace {
// Struct_1404365a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404365a0_entry {
    long long key;                    // 00  src: GUESS (medium)
    long long entry;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404365a0_entry) == 0x18, "Struct_1404365a0_entry layout");
}
struct BSStringPool__Entry;
extern "C" void BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" __declspec(dllimport) unsigned long GetTickCount(void);
namespace {
struct Key {
    long long x;
    Key(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    ~Key() { BSFixedString_Release((clib::BSFixedString*)this); }
};
struct Ref {
    long long* obj;  // src: GUESS (low) refcounted object pointer
    ~Ref() {
        if (obj) {
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)obj)->_refCount, -1) == 1)
                ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
namespace {
struct G {
    char* p;
    G(char* q) {
        p = q;
        BSReadWriteLock_LockForRead(q);
    }
    ~G() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
namespace {
struct LockGuard {
    char* p;  // src: GUESS (medium)
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
__forceinline void release_obj(char* obj /* src: GUESS (medium) */) {
    if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}
}
namespace {
// Struct_140436690_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140436690_self {
    unsigned char _pad_0[0x8];
    unsigned char map[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];            // 30  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSFaceGenModelMap::Lock)
};
static_assert(sizeof(Struct_140436690_self) == 0x38, "Struct_140436690_self layout");
}
// Lock-guarded forwarder: acquires this+0x30, calls sub_140436870(this+8,...), releases lock.
// Opaque_140436690_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140436690_arg2;
extern "C" char BSTScatterTable_Insert_36870(void*, void*, void*, void*);

// sub_140435ff0  name: FaceGenCache::FindEntry  // src: GUESS (confidence: low) (builds a BSFixedString key, looks up a named entry, stamps GetTickCount, swaps a refcounted pointer )
// sub_140435ff0 -- look up named entry via helper (temp key object); on hit stamp its tick count, copy its smart-pointer member to *out, set flag at +0x38; returns hit.
bool BSFaceGenModelMap::FindEntry(const char* name /* src: GUESS (high) entry name key */, long long** out /* src: GUESS (medium) output smart-pointer slot */) {
    SKD_FN(140435ff0);
    bool hit = false;  // src: GUESS (medium) return value
    if (name && *name) {
        Ref entry;  // src: GUESS (medium) holds looked-up object
        entry.obj = 0;
        bool found;  // src: GUESS (medium) lookup succeeded
        {
            Key key(name);  // src: GUESS (high) temp lookup key
            // retail 0x140436035: rdx = name (untouched since entry)
            found = this->FindAndAssign((long long*)&key, &entry.obj) != 0;
        }
        if (found) {
            unsigned long tick = GetTickCount();  // src: GUESS (high) stored as entry timestamp
            _InterlockedCompareExchange64(&entry.obj[3], tick, entry.obj[3]);
            long long* oldObj = *out;  // src: GUESS (medium) previous value of *out
            long long* newObj = (long long*)entry.obj[2];  // src: GUESS (medium) new value of *out
            if (oldObj != newObj) {
                if (newObj) _InterlockedIncrement((long*)&((NiRefObject*)newObj)->_refCount);
                *out = newObj;
                if (oldObj) {
                    if (_InterlockedDecrement((long*)&((NiRefObject*)oldObj)->_refCount) == 0)
                        ((NiRefObject*)oldObj)->DeleteThis();
                }
            }
            this->hasFaceGenData = true;
            hit = true;
        }
    }
    return hit;  // src: GUESS (low)
}

// sub_1404365a0  name: BSFaceGenModelMap::FindAndAssign  // src: GUESS (confidence: medium) (read-locks this+0x30, hashes key, walks bucket chain, swaps AddRef'd value into *pout; caller is Loo)
// sub_1404365a0 -- under lock (this+0x30) look *pkey up in the chained hash table (entries@+0x28); on hit assign the AddRef'd value to *pout
bool BSFaceGenModelMap::FindAndAssign(long long* pkey, long long** pout) {
    SKD_FN(1404365a0);
    G g((char*)&this->lock);
    unsigned hash;  // src: GUESS (medium) (key hash computed by sub_140ce25f0)
    BSCRC32_CRC_8Bytes(&hash, *pkey);
    bool found = false;  // src: GUESS (medium) (set true on hit)
    char* buckets = (char*)this->map.entries;  // src: GUESS (medium) (bucket array at +0x28)
    if (buckets != 0) {
        Struct_1404365a0_entry* entry = &((Struct_1404365a0_entry*)buckets)[(unsigned long long)(((int)this->map.capacity - 1u) & hash)];  // src: GUESS (medium) (bucket index masked by size-1 at +0xc)
        if (entry->next != 0) {
            do {
                if (entry->key == *pkey) {
                    long long* prevValue = *pout;  // src: GUESS (medium) (old value being replaced)
                    long long* newValue = (long long*)entry->entry;  // src: GUESS (medium) (value stored in entry)
                    if (prevValue != newValue) {
                        if (newValue != 0) _InterlockedIncrement((volatile long*)(newValue + 1));
                        *pout = newValue;
                        if (prevValue != 0) {
                            // drop the reference on the replaced value; destroy on last release
                            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)prevValue)->_refCount, -1) == 1) ((NiRefObject*)prevValue)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
                        }
                    }
                    found = true;
                    break;
                }
                entry = (Struct_1404365a0_entry*)entry->next;
            } while ((long long*)entry != (long long*)this->map.sentinel);
        }
    }
    return found;  // src: GUESS (low)
}

// sub_140436700  name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (locks self+0x30, hashes key, walks bucket chain, unlinks matching node, decrements count at +0x10)
bool BSFaceGenModelMap::Erase(unsigned long long* key /* src: GUESS (high) */) {
    SKD_FN(140436700);
    LockGuard g{(char*)&this->lock};  // src: GUESS (medium)
    BSReadWriteLock_LockForWrite(&this->lock);
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    bool result = false;  // src: GUESS (medium)
    char* buckets = (char*)this->map.entries;  // src: GUESS (medium)
    if (buckets) {
        size_t idx = (size_t)(unsigned)((int)this->map.capacity - 1) & (size_t)hash;  // src: GUESS (medium)
        Struct_140436700_next* node = (Struct_140436700_next*)(buckets + idx * 0x18);  // src: GUESS (medium)
        if (node->next) {
            Struct_140436700_next* prev = nullptr;  // src: GUESS (medium)
            bool keyFound = false;  // src: GUESS (medium)
            for (;;) {
                if (node->key == *key) {
                    keyFound = true;
                    break;
                }
                prev = node;
                node = node->next;
                if ((char*)node == (char*)this->map.sentinel) break;  // stop at the list sentinel
            }
            if (keyFound) {
                result = true;
                Struct_140436700_next* next = node->next;  // src: GUESS (medium)
                char* sentinel = (char*)this->map.sentinel;  // src: GUESS (medium)
                if ((char*)next == sentinel) {
                    if (prev) *(char**)&prev->next = sentinel;
                    node->next = nullptr;
                    release_obj((char*)node->mappedRef);
                    BSFixedString_Release ? BSFixedString_Release((clib::BSFixedString*)node) : (void)0;
                } else {
                    node->next = nullptr;
                    release_obj((char*)node->mappedRef);
                    BSFixedString_Release((clib::BSFixedString*)node);
                    if (next) {
                        _mm_storeu_ps((float*)node, _mm_loadu_ps((float*)next));
                        node->next = next->next;
                    } else {
                        node->key = 0;
                        node->mappedRef = 0;
                        node->next = 0;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    next->next = 0;
                }
                ++*(int*)&this->map.free;  // element count
            }
        }
    }
    return result;
}

// sub_140436690  name: BSFaceGenModelMap::SetAt  // src: FO4_PDB (?SetAt@BSFaceGenModelMap@@AEAA_NAEBVBSFixedString@@AEBV?$NiPointer@VEntry@BSFaceGenModelMap@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 3.7)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned char BSFaceGenModelMap::SetAt_140436690(void* arg2__p, volatile long** entryRef /* src: GUESS (low) */) {
    SKD_FN(140436690);
    Struct_140436690_self* self /* src: GUESS (medium) */ = (Struct_140436690_self*)this;
    Opaque_140436690_arg2* keyName /* src: GUESS (low) */ = (Opaque_140436690_arg2*)arg2__p;
    char* lock = (char*)&self->lock;  // src: GUESS (medium)
    char unusedOut;  // src: GUESS (low) out-param passed to forwarder, value never read
    unsigned char result;  // src: GUESS (medium)
    try {
        BSReadWriteLock_LockForWrite(lock);
        result = BSTScatterTable_Insert_36870(&self->map, keyName, entryRef, &unusedOut);
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    } catch (...) {
        throw;
    }
    return result;
}
