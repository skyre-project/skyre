// BSResource__CacheArchiveOp: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__CacheArchiveOp.h
#include "types/BSResource__CacheDrive__Op.h"
#include "types/BSResource__CacheArchiveOp.h"
#include <intrin.h>

namespace {
struct Struct_140ecc310_cache;
}
namespace {
// Struct_140ecc310_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecc310_unk58 {
    unsigned char _pad_0[0x18];
    Struct_140ecc310_cache* cache;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecc310_unk58) == 0x20, "Struct_140ecc310_unk58 layout");
}

namespace {
// Struct_140ecc310_entryObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecc310_entryObj {
    unsigned char _pad_0[0x10];
    int flags;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ecc310_entryObj) == 0x14, "Struct_140ecc310_entryObj layout");
}

// Opaque_140ecc310_pendingEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecc310_pendingEntry;

namespace {
// Struct_140ecc310_newEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecc310_newEntry {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ecc310_newEntry) == 0x18, "Struct_140ecc310_newEntry layout");
}

namespace {
// Struct_140ecc310_cache: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecc310_cache {
    unsigned char _pad_0[0x4];
    long lock;                         // 04  src: GUESS (medium)
    Struct_140ecc310_newEntry* currentEntry;   // 08  src: GUESS (medium)
    void* pendingEntry;                        // 10  src: GUESS (low)
    void* cacheDrive;                        // 18  src: GUESS (low)
    long long unk20;                    // 20
    void* activeEntry;                        // 28  src: GUESS (low)
    long long unk30;                    // 30
    long long unk38;                    // 38
    long long unk40;                    // 40
    int cacheRank;                          // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
    long long unk50;                    // 50
    int unk58;                          // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140ecc310_cache) == 0x60, "Struct_140ecc310_cache layout");
}
extern "C" char vtbl_141a43e38[];
extern "C" void BSResource_ReleaseArchiveReaderRef(void*);  // 140660810
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
namespace {
__forceinline void decref(char* obj /* src: GUESS (medium) */) {
    long curRef = *(long*)(obj + 0x10);  // src: GUESS (low)
    long expected, newRef;  // src: GUESS (low)
    do {
        expected = curRef;
        newRef = curRef - 0x1000;
        curRef = _InterlockedCompareExchange((volatile long*)(obj + 0x10), curRef - 0x1000, curRef);
    } while (curRef != expected);
    if ((newRef & 0xFFFFF000) == 0) (**(void (***)(char*, int))obj)(obj, 1);
}
struct EntryRef {
    char* p;  // src: GUESS (low)
    ~EntryRef() {
        char* held = p;  // src: GUESS (low)
        if (held) decref(held);
    }
};
}

// sub_140eca1d0  name: BSResource::CacheArchiveOp::~CacheArchiveOp  // src: GUESS (confidence: high) (resets vtable, destroys member at +0x58, then chains to base destructor)
// sub_140eca1d0 -- BSResource::CacheArchiveOp destructor body: set vtable, destroy member at
// +0x58, chain to the base destructor.
void BSResource__CacheArchiveOp::Destruct_140eca1d0() {
    SKD_FN(140eca1d0);
    *((void**)this) = vtbl_141a43e38;
    BSResource_ReleaseArchiveReaderRef((char*)this + 0x58);
    this->Destruct_14063cab0();
}

// sub_140eca770  name: BSResource::CacheArchiveOp::~CacheArchiveOp  // src: GUESS (confidence: high) (sets the vtable, tears down members, frees 0x60 bytes when flags bit0 is set)
// sub_140eca770 -- BSResource::CacheArchiveOp scalar deleting destructor (frees 0x60 bytes on bit0)
BSResource__CacheArchiveOp* BSResource__CacheArchiveOp::Destruct_140eca770(unsigned flags /* src: GUESS (high) */) {
    SKD_FN(140eca770);
    *((void**)this) = vtbl_141a43e38;
    BSResource_ReleaseArchiveReaderRef((void**)this + 0xb);  // src: GUESS (low)
    this->Destruct_14063cab0();  // src: GUESS (low)
    // bit0 set: deleting variant, free the object after teardown
    if ((flags & 1) != 0) operator_delete_sized(this, 0x60);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140ecc310  name: BSResource::CacheArchiveOp::OnValid  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSResource::CacheDrive::Op; the LE vtable of the class has the same number of slots and this function there)
// sub_140ecc310 - fetch an archive-entry object via the stream vfn, make it the current cached entry.
void BSResource__CacheArchiveOp::SetCachedEntry(char* stream /* src: GUESS (medium) */) {
    SKD_FN(140ecc310);
    EntryRef entry;  // src: GUESS (medium)
    long long entryTag;  // src: GUESS (low)
    entry.p = 0;
    entryTag = 0;
    char* streamKey = this->path.data;  // src: GUESS (low)
    if (streamKey) {
        if (!(*(unsigned int (**)(char*, char*, EntryRef*, long long*, char))(*(char**)stream + 0x18))(stream, streamKey, &entry, &entryTag, 0)) {
            Struct_140ecc310_entryObj* entryObj = (Struct_140ecc310_entryObj*)entry.p;  // src: GUESS (medium)
            long oldFlags;  // src: GUESS (low)
            _m_prefetchw(&entryObj->flags);
            do oldFlags = entryObj->flags;
            while (oldFlags != _InterlockedCompareExchange((volatile long*)&entryObj->flags, oldFlags | 8, oldFlags));  // src: GUESS (low)
            if (!(*(unsigned int (**)(char*))(*(char**)entryObj + 8))((char*)entryObj)) {
                Struct_140ecc310_cache* cache = ((Struct_140ecc310_unk58*)this->unk58)->cache;  // src: GUESS (medium)
                volatile long* volatile spinLock = &cache->lock;  // src: GUESS (medium)
                while (_InterlockedCompareExchange(spinLock, 1, 0)) Sleep(0);
                _mm_mfence();
                Struct_140ecc310_newEntry* prevEntry = cache->currentEntry;  // src: GUESS (medium)
                Struct_140ecc310_newEntry* newEntry = (Struct_140ecc310_newEntry*)entry.p;  // src: GUESS (medium)
                if (newEntry != prevEntry) {
                    if (newEntry) {
                        long cur = newEntry->refCount;  // src: GUESS (low)
                        long prev;  // src: GUESS (low)
                        do {
                            prev = cur;
                            cur = _InterlockedCompareExchange((volatile long*)&newEntry->refCount, cur + 0x1000, cur);
                        } while (cur != prev);
                    }
                    cache->currentEntry = newEntry;
                    if (prevEntry) decref((char*)prevEntry);
                }
                Opaque_140ecc310_pendingEntry* pendingEntry = (Opaque_140ecc310_pendingEntry*)cache->pendingEntry;  // src: GUESS (low)
                if (pendingEntry) {
                    cache->pendingEntry = 0;
                    decref((char*)pendingEntry);
                }
                int cacheRank = (*(int (**)(char*))(*(char**)cache->cacheDrive + 0x50))((char*)cache->cacheDrive);  // src: GUESS (low)
                long long savedField = cache->unk20;  // src: GUESS (low)
                cache->activeEntry = entry.p;
                cache->unk30 = 0;
                cache->unk38 = 0;
                cache->unk40 = 0;
                cache->cacheRank = cacheRank;
                cache->unk50 = savedField;
                cache->unk58 = 0;
                if (spinLock) {
                    *spinLock = 0;
                    _mm_mfence();
                }
            }
        }
    }
}
