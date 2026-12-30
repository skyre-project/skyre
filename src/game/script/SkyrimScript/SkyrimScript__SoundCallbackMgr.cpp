// SkyrimScript__SoundCallbackMgr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__SoundCallbackMgr.h
#include "types/SkyrimScript__SoundCallbackMgr.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/BSAudioManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BSMemStorage.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409ce300_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ce300_this {
    unsigned char _pad_0[0x20];
    unsigned char callbacks[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ce300_this) == 0x28, "Struct_1409ce300_this layout");
}
extern "C" char DAT_14198cd18[];
extern "C" char DAT_143259130[];
extern "C" void EmptyFunction_ce440(void*, void*);  // 1409ce440
extern "C" void SkyrimScript_SoundCallbackMgr_ClearCallbacks(void* p, void* f, bool b) throw(...);  // 1409cdfd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1409cd360_nodeData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cd360_nodeData {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cd360_nodeData) == 0x18, "Struct_1409cd360_nodeData layout");
}
namespace {
// Struct_1409cd360_nodeRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cd360_nodeRef {
    unsigned char _pad_0[0x8];
    unsigned char callbacks[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cd360_nodeRef) == 0x10, "Struct_1409cd360_nodeRef layout");
}
namespace {
// Struct_1409cd360_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cd360_table {
    unsigned char _pad_0[0xC];
    unsigned int lock;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char lookupMap[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char insertMap[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409cd360_table) == 0x28, "Struct_1409cd360_table layout");
}
namespace {
// Struct_1409cd360_prevGuard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cd360_prevGuard {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char callbacks[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cd360_prevGuard) == 0x10, "Struct_1409cd360_prevGuard layout");
}
namespace {
// Struct_1409cd360_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cd360_guard {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char callbacks[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cd360_guard) == 0x1C, "Struct_1409cd360_guard layout");
}
namespace {
// Struct_1409cd360_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cd360_node {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1409cd360_node) == 0x8, "Struct_1409cd360_node layout");
}
namespace {
// Struct_1409cd360_tlsOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cd360_tlsOwner {
    int ownerThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cd360_tlsOwner) == 0x8, "Struct_1409cd360_tlsOwner layout");
}
struct IAllocatorFunctor;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1417e16e8[];
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void ReleaseAllEntries(void* self);  // 1409cad00
extern "C" bool BSTHashMap_Lookup_ce370(void* map, void* key, void* outPtr);  // 1409ce370
extern "C" char BSTHashMap_InsertOrUpdate_ce0d0(void* a1, void* a2, void* a3, void* a4);  // 1409ce0d0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_SetCompletionCallback(BSAudioManager* a, int b, void* c, int d);  // 140ccc6c0
struct BSAudioManager;
struct MemoryManager;
extern "C" void sub_1409cdd70(char* a, char* b);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
// 1415a743c
namespace {
__forceinline void free_obj(void* p, unsigned sz) {
    ((void (*)(void* block, unsigned int size))operator_delete_sized)(p, sz);
}
}
struct BSMemStorage;
namespace {
// Struct_1409cd720_bufData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cd720_bufData {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cd720_bufData) == 0x18, "Struct_1409cd720_bufData layout");
}
namespace {
// Struct_1409cd720_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cd720_self {
    unsigned char _pad_0[0x20];
    unsigned char callbackMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409cd720_self) == 0x28, "Struct_1409cd720_self layout");
}
namespace {
// Struct_1409cd720_oldBuf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cd720_oldBuf {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409cd720_oldBuf) == 0x10, "Struct_1409cd720_oldBuf layout");
}
namespace {
// Struct_1409cd720_prevBuf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cd720_prevBuf {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409cd720_prevBuf) == 0x10, "Struct_1409cd720_prevBuf layout");
}
extern "C" bool SkyrimScript_LoadKeyedPointerArray(BSMemStorage* a, void* b);  // 1409cf510
namespace {
// Struct_1409cd610_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cd610_self_2 {
    unsigned char _pad_0[0xC];
    unsigned char lock[0x14];          // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callbackTable[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cd610_self_2) == 0x28, "Struct_1409cd610_self_2 layout");
}
namespace {
// Struct_1409cd610_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cd610_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409cd610_unk00) == 0x30, "Struct_1409cd610_unk00 layout");
}
namespace {
// Struct_1409cd610_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cd610_self {
    unsigned char _pad_0[0x24];
    unsigned int capacity;                 // 24  src: GUESS (medium)
    unsigned int freeCount;                 // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cd610_self) == 0x2C, "Struct_1409cd610_self layout");
}
namespace {
struct Struct_1409cd610_buf;
}
namespace {
// Struct_1409cd610_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cd610_buf {
    unsigned char _pad_0[0x10];
    void* writePos;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cd610_buf) == 0x18, "Struct_1409cd610_buf layout");
}
namespace {
// Struct_1409cd610_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cd610_s {
    Struct_1409cd610_unk00* unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned char swapBytes;  // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
    Struct_1409cd610_buf* buffer;        // 10  src: GUESS (low)
    unsigned char useStreamBuffer;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1409cd610_s) == 0x20, "Struct_1409cd610_s layout");
}
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" int sub_1409cde70(void* table, void* writer);
namespace {

struct SpinLock {
    volatile unsigned long owner;
    volatile long count;
};

struct LockGuard {
    SpinLock* lock;

    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }

    __forceinline ~LockGuard() {
        SpinLock* p = lock;
        if (p) {
            _mm_lfence();
            if (p->owner == GetCurrentThreadId()) {
                if (p->count == 1) {
                    p->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&p->count, 0, 1);
                } else {
                    _InterlockedDecrement(&p->count);
                }
            }
        }
    }
};

struct SaveVisitor {
    unsigned char ok;
    Stream* stream;
};

}

// sub_1409ce300  name: SkyrimScript::SoundCallbackMgr::`scalar deleting destructor'  // src: LE_MAP (??_GSoundCallbackMgr@SkyrimScript@@UAEPAXI@Z, matched by vtable slot 0x0 of SkyrimScript::SoundCallbackMgr)
// ctor for object with vptr 0x14198cd18 + base at +0x20; optional free (size 0x48) when flags&1
SkyrimScript__SoundCallbackMgr* SkyrimScript__SoundCallbackMgr::Destruct_1409ce300(unsigned int flags /* src: GUESS (medium) (bit 0 selects the free path) */) noexcept {
    SKD_FN(1409ce300);
    *(void**)this = SkyrimScript_SoundCallbackMgr_vftable;
    // ReleaseSlotRefs: tears down the embedded base at +0x20
    SkyrimScript_SoundCallbackMgr_ClearCallbacks(((Struct_1409ce300_this*)this)->callbacks, (void*)EmptyFunction_ce440, true);
    *(void**)GameScript_SoundCallbackMgr_pInstance = 0;
    if (flags & 1)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_1409cd360  name: SkyrimScript::SoundCallbackMgr::WaitForSoundFinished  // src: LE_MAP (?WaitForSoundFinished@SoundCallbackMgr@SkyrimScript@@QAE_NIIPAVIVirtualMachine@BSScript@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.8)
// sub_1409cd360: locked table insert of (a3,a4) with refcounted guard release; returns success flag.
bool SkyrimScript__SoundCallbackMgr::WaitForSoundFinished(unsigned key /* src: GUESS (medium) */, int tag /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* owner /* src: GUESS (low) */) {
    SKD_FN(1409cd360);
    Struct_1409cd360_table* table /* src: GUESS (medium) */ = (Struct_1409cd360_table*)this;
    bool result = false;  // src: GUESS (medium)
    unsigned keyCopy = key;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x30..0x40 {v24 +0x0, v25 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v24[0x0 + 0x10];
    using slf_v24_t0 = void*;
    slf_v24_t0& lockGuard = *reinterpret_cast<slf_v24_t0*>(slf_v24 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v24_t0) <= 0x8, "splitlocal_fix: v24 overruns its retail slot");
    using slf_v24_t1 = int*;
    slf_v24_t1& tlsEntry = *reinterpret_cast<slf_v24_t1*>(slf_v24 + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v24_t1) <= 0x8, "splitlocal_fix: v25 overruns its retail slot");
    tlsEntry = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
    int savedTls = *tlsEntry;  // src: GUESS (low)
    *tlsEntry = 0x14;
    lockGuard = nullptr;
    BSAutoLock_BSSpinLock_ctor(&lockGuard, &table->lock);
    volatile Struct_1409cd360_guard* guard = nullptr;  // src: GUESS (medium)
    void* allocArgs[2];  // src: GUESS (low)
    Struct_1409cd360_node* nodeOut = nullptr;  // src: GUESS (medium)

    if (!(BSTHashMap_Lookup_ce370(&table->lookupMap, &keyCopy, &guard) && guard)) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* node = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        Struct_1409cd360_nodeRef* nodeRef = (Struct_1409cd360_nodeRef*)node;  // src: GUESS (medium)
        nodeOut = (Struct_1409cd360_node*)node;
        if (node) {
            *(int*)node = 0;
            Struct_1409cd360_nodeData* nodeData = (Struct_1409cd360_nodeData*)(node + 8);  // src: GUESS (medium)
            allocArgs[0] = nodeData;
            BSTArrayHeapAllocator_ctor(nodeData);
            BSTArrayBase_ctor(&nodeData->count);
        } else {
            nodeRef = nullptr;
        }
        if (nodeRef)
            _InterlockedIncrement((volatile long*)nodeRef);
        volatile Struct_1409cd360_prevGuard* prevGuard = (Struct_1409cd360_prevGuard*)&guard->refCount;  // src: GUESS (medium)
        if ((volatile long*)nodeRef != &guard->refCount) {
            if (nodeRef)
                _InterlockedIncrement((volatile long*)nodeRef);
            guard = (Struct_1409cd360_guard*)nodeRef;
            if (prevGuard && _InterlockedExchangeAdd(&prevGuard->refCount, -1) == 1) {
                ReleaseAllEntries((void**)&prevGuard->callbacks);
                free_obj((void*)prevGuard, 0x20);
            }
        }
        if (nodeRef && _InterlockedExchangeAdd((volatile long*)nodeRef, -1) == 1) {
            ReleaseAllEntries(&nodeRef->callbacks);
            free_obj(nodeRef, 0x20);
        }
        BSTHashMap_InsertOrUpdate_ce0d0(&table->insertMap, &keyCopy, &guard, &nodeOut);
    }

    if (guard) {
        result = true;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->_refCount);
        char* listHead = (char*)&guard->callbacks;  // src: GUESS (medium)
        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = listHead;
        unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)&guard->count, allocArgs,
                                                      guard->capacity, 0x10);  // src: GUESS (medium)
        char* bucket = *(char**)listHead;  // src: GUESS (medium)
        unsigned index2 = 2 * slot;  // src: GUESS (low)
        *(int*)(bucket + 8 * (unsigned long long)index2) = tag;
        *(void**)(bucket + 8 * (unsigned long long)index2 + 8) = owner;
        if (owner) {
            _InterlockedIncrement((volatile long*)&owner->_refCount);
            if (_InterlockedExchangeAdd((volatile long*)&owner->_refCount, -1) == 1)
                ((void (*)(void*, int))(*(BSScript__Internal__VirtualMachine_vtbl**)owner)->__vecDelDtor)(owner, 1);
        }
        unsigned key2 = keyCopy;  // src: GUESS (low)
        BSAudioManager* singleton = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
        BSAudioManager_SetCompletionCallback(singleton, key2, (void*)sub_1409cdd70, key2);
    }

    if (guard && _InterlockedExchangeAdd(&guard->refCount, -1) == 1) {
        ReleaseAllEntries((void**)&guard->callbacks);
        free_obj((void*)guard, 0x1e);
    }

    Struct_1409cd360_tlsOwner* tlsOwner = (Struct_1409cd360_tlsOwner*)lockGuard;  // src: GUESS (medium)
    if (tlsOwner) {
        _mm_lfence();
        if (tlsOwner->ownerThread == (int)GetCurrentThreadId()) {
            if (tlsOwner->lockCount == 1) {
                tlsOwner->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&tlsOwner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&tlsOwner->lockCount);
            }
        }
    }

    *tlsEntry = savedTls;
    return result;
}

// sub_1409cd720  name: SkyrimScript::SoundCallbackMgr::LoadGame  // src: LE_MAP (?LoadGame@SoundCallbackMgr@SkyrimScript@@QAE_NABVBSStorage@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 3.4)
// Reads a big-endian-aware count and entries from a stream; manages a refcounted shared buffer per entry.
long long SkyrimScript__SoundCallbackMgr::LoadGame(BSMemStorage* stream /* src: GUESS (medium) */) {
    SKD_FN(1409cd720);
    unsigned int count;  // src: GUESS (medium)
    unsigned int entryCount;  // src: GUESS (medium)
    long long slots[5];  // src: GUESS (low)
    unsigned char entryOut;  // src: GUESS (low)
    unsigned int total;  // src: GUESS (medium)
    unsigned int entryTotal;  // src: GUESS (medium)
    int readResult;  // src: GUESS (medium)
    bool readOk;  // src: GUESS (medium)
    unsigned char ok;  // src: GUESS (medium)
    volatile Struct_1409cd720_prevBuf* prevBuf;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (low)
    int entryReadResult;  // src: GUESS (medium)
    bool entryOk;  // src: GUESS (medium)
    volatile long* newBuf;  // src: GUESS (medium)
    volatile long* buf;  // src: GUESS (medium)
    Struct_1409cd720_bufData* bufData;  // src: GUESS (medium)
    volatile Struct_1409cd720_oldBuf* oldBuf;  // src: GUESS (medium)
    long long oldSlot;  // src: GUESS (medium)

    slots[1] = 0xFFFFFFFFFFFFFFFEull;
    total = 0;
    readResult = stream->Read(4, &count);
    readOk = readResult == 0;
    if (!readResult) {
        total = count;
        // stream->swapBytes: the stream is big-endian, so byte-swap the count
        if (stream->swapBytes)
            total = _byteswap_ulong(total);
        readOk = 1;
    }
    ok = readOk;
    prevBuf = nullptr;
    slots[0] = 0;
    entryTotal = 0;
    for (i = 0; i < total; ++i) {
        if (!ok)
            break;
        entryReadResult = stream->Read(4, &entryCount);
        entryOk = entryReadResult == 0;
        if (!entryReadResult) {
            entryTotal = entryCount;
            if (stream->swapBytes) {
                entryTotal = _byteswap_ulong(entryTotal);
                prevBuf = (Struct_1409cd720_prevBuf*)slots[0];
            }
            entryOk = 1;
        }
        ok = entryOk;
        if (!entryReadResult) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            newBuf = (volatile long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);
            buf = newBuf;
            slots[2] = (long long)newBuf;
            if (newBuf) {
                *(int*)newBuf = 0;
                bufData = (Struct_1409cd720_bufData*)(newBuf + 2);
                slots[3] = (long long)bufData;
                BSTArrayHeapAllocator_ctor(bufData);
                BSTArrayBase_ctor(&bufData->count);
            } else {
                buf = nullptr;
            }
            if (buf != &prevBuf->refCount) {
                oldBuf = (Struct_1409cd720_oldBuf*)&prevBuf->refCount;
                if (buf)
                    _InterlockedIncrement(buf);
                prevBuf = (Struct_1409cd720_prevBuf*)buf;
                slots[0] = (long long)buf;
                if (oldBuf) {
                    // last reference dropped: release the payload (sub_1409cad00 = ReleaseAllEntries)
                    if (_InterlockedExchangeAdd(&oldBuf->refCount, 0xFFFFFFFF) == 1) {
                        ReleaseAllEntries((void*)&oldBuf->entries);
                        operator_delete_sized((void*)oldBuf, 0x20);
                    }
                    prevBuf = (Struct_1409cd720_prevBuf*)slots[0];
                }
            }
            ok = SkyrimScript_LoadKeyedPointerArray(stream, (char*)&prevBuf->entries);  // src: GUESS (low)
            // sub_1409ce0d0 = BSTHashMap_InsertOrUpdate
            if (ok)
                BSTHashMap_InsertOrUpdate_ce0d0(((Struct_1409cd720_self*)this)->callbackMap, &entryTotal, slots, &entryOut);
        }
    }
    if (prevBuf && _InterlockedExchangeAdd(&prevBuf->refCount, 0xFFFFFFFF) == 1) {
        oldSlot = slots[0];
        ReleaseAllEntries((void*)(slots[0] + 8));
        operator_delete_sized((void*)oldSlot, 0x20);
    }
    return ok;  // src: GUESS (low)
}

// sub_1409cd610  name: SkyrimScript::SoundCallbackMgr::SaveGame  // src: LE_MAP (?SaveGame@SoundCallbackMgr@SkyrimScript@@QBE_NAAVBSStorage@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 2.6 above the next one)
// sub_1409cd610: writes entry count and serializes table entries to a stream under a spin lock
bool SkyrimScript__SoundCallbackMgr::SaveGame(Stream* stream) {
    SKD_FN(1409cd610);
    Struct_1409cd610_self* self = (Struct_1409cd610_self*)this;
    LockGuard guard((volatile unsigned long*)((Struct_1409cd610_self_2*)self)->lock);

    unsigned int count = self->capacity - self->freeCount;
    Struct_1409cd610_s* s = (Struct_1409cd610_s*)stream;
    if (s->swapBytes) {
        count = _byteswap_ulong(count);
    }

    int err;
    if (s->useStreamBuffer && s->buffer) {
        err = BSStorage_PrepareStreamBuffer(stream, 4);
        if (!err) {
            Struct_1409cd610_buf* buf = s->buffer;
            *(unsigned int*)buf->writePos = count;
            *(char**)&buf->writePos += 4;
        }
    } else {
        typedef int (*WriteFn)(Stream*, unsigned long long, unsigned int*);
        WriteFn fn = *(WriteFn*)(s->unk00)->unk28;
        err = fn(stream, 4, &count);
    }

    bool res = (err == 0);
    if (!err) {
        SaveVisitor vis;
        vis.ok = 1;
        vis.stream = stream;
        sub_1409cde70(((Struct_1409cd610_self_2*)self)->callbackTable, &vis);
        res = vis.ok != 0;
    }

    return res;
}
