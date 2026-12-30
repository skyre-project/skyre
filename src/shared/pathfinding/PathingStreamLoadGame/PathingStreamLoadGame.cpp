// PathingStreamLoadGame: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingStreamLoadGame.h
#include "polymorphic_object.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include "types/PathingStreamLoadGame.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include <stddef.h>
#include "types/NiRefObject.h"

namespace {
// Struct_1407abe20_tlsBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407abe20_tlsBase {
    unsigned char _pad_0[0x690];
    void* pathingStreamScrapMaps;  // 690  // src: LE_MAP (PathingStreamScrapMaps::pInstance)
};
static_assert(sizeof(Struct_1407abe20_tlsBase) == 0x698, "Struct_1407abe20_tlsBase layout");
}

namespace {
// Struct_1407ac130_cache: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ac130_cache {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
    unsigned long long entryArray;           // 48  src: GUESS (low)
    unsigned char _pad_50[0x8];
    unsigned int entryCount;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1407ac130_cache) == 0x60, "Struct_1407ac130_cache layout");
}
extern "C" unsigned DAT_14324feb4;
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" char sub_1407acbf0(PathingStreamLoadGame* self, void** outPtr);
extern "C" void PathingDataMap_SetValue(void* cache, uint64_t* key, void** value);  // 1407acf60
extern "C" unsigned int _tls_index;
namespace {
struct RefObj {
    void (**vtbl)(RefObj*, uint32_t);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            p->vtbl[0](p, 1);
        }
    }
};

struct CacheEntry {
    uint64_t key;
    RefObj* val;
};

struct CacheArray {
    void* pad00;
    CacheEntry* data;
    void* pad10;
    uint32_t size;
};
}
extern "C" char sub_1407acda0(PathingStreamLoadGame* self, void** outRef);
extern "C" void sub_1407ad0c0(void* cache, uint64_t* key, void** refPtr);
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
namespace {
struct RefObjB0 {
    volatile long refCount;
    char pad[0xAC];
    ~RefObjB0() {
        BSPathingSolution_dtor((char*)this);
    }
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};

struct SmartPtrB0 {
    RefObjB0* p;
    __forceinline SmartPtrB0() : p(nullptr) {}
    __forceinline ~SmartPtrB0() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            delete p;
        }
    }
};

struct CacheEntryB0 {
    uint64_t key;
    RefObjB0* val;
};

struct CacheHolder {
    char pad00[0x20];
    void* sub20;
    CacheEntryB0* data;
    void* pad30;
    uint32_t size;
};
}
extern "C" unsigned int DAT_14369a278;
extern "C" void PathingCache_GetOrAddEntry(char* self, long long* key, long long* out);  // 1407ad240
extern "C" char DAT_1418d9768[];
extern "C" char DAT_141932798[];
namespace {
// Struct_1407acbf0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407acbf0_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* factory;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407acbf0_entry) == 0x18, "Struct_1407acbf0_entry layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void* crt_memset(void* dst, int val, unsigned long long n);
extern "C" void sub_14178dd40(void);
extern "C" int DAT_1431ee5a8;
extern "C" long long DAT_1431edf8c;
extern "C" int DAT_1431edf94;
extern "C" void* DAT_1431edf98;
extern "C" void* DAT_1431ee5a0;
extern "C" char DAT_1431edf88[];
extern "C" char DAT_1420b32b8[];
namespace {
// src: SHAPE (vtable of the entry object: slot 1 creates the resource)
struct Struct_1407acbf0_factoryVtbl {
    void* unk00;
    void* (*unk08)(void*, void*);
};
// src: SHAPE (vtable of the resource object: slot 4 attaches it to its owner)
struct Struct_1407acbf0_resVtbl {
    unsigned char _pad_0[0x20];
    void (*unk20)(void*, void*);
};
}

// sub_1407abb20  name: PathingStreamLoadGame::GetType  // src: FO4_PDB (PathingStreamLoadGame::GetType, vtable sim 0.87)
unsigned PathingStreamLoadGame::GetStreamId() {
    SKD_FN(1407abb20);
    unsigned cachedId = PathingStreamLoadGame_GetClassType_icrc;  // src: GUESS (medium) (cached id, 0 until first lookup)
    if (!cachedId) {
        // First call: resolve the id by name and store it in the global cache.
        BSCRC32_GenerateCRC_e2240(&PathingStreamLoadGame_GetClassType_icrc, "PathingStreamLoadGame", 0);
        return PathingStreamLoadGame_GetClassType_icrc;
    }
    return cachedId;  // src: GUESS (low)
}

// sub_1407abbb0  name: PathingStreamLoadGame::GetDynamicDataVersionNumber  // src: FO4_PDB (PathingStreamLoadGame::GetDynamicDataVersionNumber, vtable sim 1.00)
// sub_1407abbb0: calls vtable slot 1 of the object at a1->+8 and returns its byte result zero-extended.
unsigned int PathingStreamLoadGame::ReadByte() {
    SKD_FN(1407abbb0);
    BGSLoadGameBuffer* obj = this->loadGameBuffer;  // src: GUESS (medium) object held at +0x08, class unknown
    return (unsigned char)(unsigned char)obj->GetVersion();
}

// sub_1407abbd0  name: PathingStreamLoadGame::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xa of BSPathingStreamRead; Fallout 4's class has the same number of slots and this function there, and LE's vtable has it too)
// sub_1407abbd0: calls sub_140637e70(*(a1+8), a2, 1) and returns 1.
char PathingStreamLoadGame::DoRead_1407abbd0(void* buffer /* src: GUESS (medium) destination passed to LoadDataEndian */) {
    SKD_FN(1407abbd0);
    this->loadGameBuffer->LoadDataEndian(buffer, 1u);
    return 1;
}

// sub_1407abc00  name: PathingStreamLoadGame::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x9 of BSPathingStreamRead; Fallout 4's class has the same number of slots and this function there, and LE's vtable has it too)
// sub_1407abc00: forwards this->field8 and dst to sub_140637e70 with n=1; returns 1
char PathingStreamLoadGame::LoadByte(void* dst /* src: GUESS (medium) */) {
    SKD_FN(1407abc00);
    this->loadGameBuffer->LoadDataEndian(dst, 1u);
    return 1;
}

// sub_1407abc30  name: PathingStreamLoadGame::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x8 of BSPathingStreamRead; Fallout 4's class has the same number of slots and this function there, and LE's vtable has it too)
// sub_1407abc30: forwards *(a1+8), a2, count 1 to sub_140637e70; returns 1
char PathingStreamLoadGame::LoadData(void* dst /* src: GUESS (medium) */) {
    SKD_FN(1407abc30);
    // Read one unit from the load buffer stored at this->unk08 into dst.
    this->loadGameBuffer->LoadDataEndian(dst, 1u);
    return 1;
}

// sub_1407abc60  name: PathingStreamLoadGame::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x7 of BSPathingStreamRead; Fallout 4's class has the same number of slots and this function there, and LE's vtable has it too)
// sub_1407abc60: forwards *(a1+8), a2 and 2 to sub_140637e70, returns 1
char PathingStreamLoadGame::ReadWord(void* dst /* src: GUESS (medium) */) {
    SKD_FN(1407abc60);
    this->loadGameBuffer->LoadDataEndian(dst, 2u);
    return 1;
}

// sub_1407abc90  name: PathingStreamLoadGame::DoRead  // src: FO4_PDB (PathingStreamLoadGame::DoRead, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
// sub_1407abc90: calls sub_140637e70(*(self+8), a2, 2) and returns 1
char PathingStreamLoadGame::LoadU16(void* dst /* src: GUESS (medium) */) {
    SKD_FN(1407abc90);
    // Read 2 bytes from the load buffer at this->unk08 into dst.
    this->loadGameBuffer->LoadDataEndian(dst, 2u);
    return 1;
}

// sub_1407abcc0  name: PathingStreamLoadGame::DoRead  // src: FO4_PDB (PathingStreamLoadGame::DoRead, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
// sub_1407abcc0: forwards (*(a1+8), a2, 4) to sub_140637e70 and returns 1.
char PathingStreamLoadGame::ReadUInt32(void* dst /* src: GUESS (medium) */) {
    SKD_FN(1407abcc0);
    // Copies a 4-byte value from the load buffer stored at +0x08 into dst.
    this->loadGameBuffer->LoadDataEndian(dst, 4u);
    return 1;
}

// sub_1407abcf0  name: PathingStreamLoadGame::DoRead  // src: FO4_PDB (PathingStreamLoadGame::DoRead, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
// sub_1407abcf0: forwards *(a1+8), a2, 4 to sub_140637e70 and returns true
char PathingStreamLoadGame::DoRead_1407abcf0(void* dst /* src: GUESS (medium) */) {
    SKD_FN(1407abcf0);
    this->loadGameBuffer->LoadDataEndian(dst, 4u);  // unk08 is the load buffer
    return 1;
}

// sub_1407abd20  name: PathingStreamLoadGame::DoRead  // src: FO4_PDB (PathingStreamLoadGame::DoRead, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
char PathingStreamLoadGame::DoRead_1407abd20(void* dst /* src: GUESS (medium) */) {
    SKD_FN(1407abd20);
    this->loadGameBuffer->LoadDataEndian(dst, 8u);
    return 1;
}

// sub_1407abd50  name: PathingStreamLoadGame::DoRead  // src: FO4_PDB (PathingStreamLoadGame::DoRead, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
// sub_1407abd50: copies 8 bytes from *(self+8) into a2 via sub_140637e70, returns true.
char PathingStreamLoadGame::DoRead_1407abd50(void* dst /* src: GUESS (high) */) {
    SKD_FN(1407abd50);
    this->loadGameBuffer->LoadDataEndian(dst, 8u);
    return 1;
}

// sub_1407abd80  name: PathingStreamLoadGame::DoRead  // src: FO4_PDB (PathingStreamLoadGame::DoRead, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
// sub_1407abd80: calls sub_140637e70(*(this+8), a2, 4) and returns true.
char PathingStreamLoadGame::LoadValue(void* dst /* src: GUESS (medium) */) {
    SKD_FN(1407abd80);
    // Reads a 4-byte value from the load buffer at unk08 into dst.
    this->loadGameBuffer->LoadDataEndian(dst, 4u);
    return 1;
}

// sub_1407abdb0  name: PathingStreamLoadGame::DoReadNumericID  // src: FO4_PDB (PathingStreamLoadGame::DoReadNumericID, grow rv6 G2 (name deferred to rv8: file was claimed by another lane))
// sub_1407abdb0: forwards this->+8 and out-pointer to sub_140637ab0, returns true
char PathingStreamLoadGame::DoReadNumericID(int* out /* src: GUESS (medium) */) {
    SKD_FN(1407abdb0);
    this->loadGameBuffer->ReadTag3(out);
    return 1;
}

// sub_1407abdd0  name: PathingStreamLoadGame::DoReadNumericID  // src: FO4_PDB (PathingStreamLoadGame::DoReadNumericID, grow rv6 G2 (name deferred to rv8: file was claimed by another lane))
char PathingStreamLoadGame::DoReadNumericID(int* out /* src: GUESS (medium) */, bool* ok /* src: GUESS (medium) */) {
    SKD_FN(1407abdd0);
    *ok = this->loadGameBuffer->ReadTag3(out);
    return 1;
}

// sub_1407abe00  name: PathingStreamLoadGame::DoRead  // src: FO4_PDB (order: between 1407abdd0 and 1407ac2d0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 20, here 20)
bool PathingStreamLoadGame::ReadPathString(void* outStr /* src: GUESS (medium) */) {
    SKD_FN(1407abe00);
    this->loadGameBuffer->LoadStringA_140637c30(outStr);
    return true;
}

// sub_1407abe20  name: PathingStreamLoadGame::DoReadPathingRequest  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xd of BSPathingStreamRead; Fallout 4's class has the same number of slots and this function there, and LE's vtable has it too)
// Looks up or loads a refcounted object from stream a1 via TLS cache at +0x690.
unsigned int PathingStreamLoadGame::DoReadPathingRequest(void** outObj /* src: GUESS (medium) */) {
    SKD_FN(1407abe20);
    Struct_1407abe20_tlsBase* tlsBase = (Struct_1407abe20_tlsBase*)*(uint64_t*)(__readgsqword(0x58) + 8ULL * _tls_index);  // src: GUESS (medium)
    CacheArray* cache = (CacheArray*)tlsBase->pathingStreamScrapMaps;  // src: GUESS (medium) per-thread lookup cache
    uint8_t loadOk = 1;  // src: GUESS (low) success flag returned in al

    uint32_t ver = ((uint32_t (*)(void*))(*(const PathingStreamLoadGame_vtbl**)this)->GetDynamicDataVersionNumber)(this);  // src: GUESS (medium) stream version
    uint64_t key64;  // src: GUESS (medium)
    uint32_t key32;  // src: GUESS (medium)
    size_t k;  // src: GUESS (medium) lookup key
    if (ver < 0x4B) {
        ((void (*)(void*, uint32_t*))(*(const PathingStreamLoadGame_vtbl**)this)->DoRead_4)(this, &key32);
        k = key32;
        key64 = k;
    } else {
        ((void (*)(void*, uint64_t*))(*(const PathingStreamLoadGame_vtbl**)this)->DoRead_2)(this, &key64);
        k = key64;
    }

    u64 keyCopy = k;  // src: GUESS (medium) stable copy of the key passed to the slow path
    SmartPtr sp;  // src: GUESS (medium) holds a reference to the cached object across the slow path
    RefObj* found = nullptr;  // src: GUESS (medium) cached object found for the key

    if (k) {
        uint32_t idx = 0xFFFFFFFF;  // src: GUESS (high) sentinel for "not found"
        uint32_t count = cache->size;  // src: GUESS (medium) number of cache entries
        uint32_t i = 0;  // src: GUESS (high) scan index
        if (!count)
            goto not_found;
        do {
            if (idx != 0xFFFFFFFF)
                break;
            if (k == cache->data[i].key)
                idx = i;
            ++i;
        } while (i < count);

        if (idx == 0xFFFFFFFF)
            goto not_found;

        RefObj* entryVal = cache->data[idx].val;  // src: GUESS (medium)
        if (entryVal) {
            found = entryVal;
            _InterlockedIncrement(&entryVal->refCount);
            sp.p = entryVal;
        }
    }

    {
        RefObj* old = (RefObj*)*outObj;  // src: GUESS (medium) object previously held by the out slot
        if (found != old) {
            if (found) {
                _InterlockedIncrement(&found->refCount);
                found = sp.p;
            }
            *outObj = found;
            if (old) {
                if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                    ((PolymorphicObject*)old)->DeletingDtor(1);
                }
            }
        }
        return (unsigned int)(unsigned char)(loadOk);
    }

not_found:
    loadOk = sub_1407acbf0(this, outObj);
    PathingDataMap_SetValue(cache, &keyCopy, outObj);
    return (unsigned int)(unsigned char)(loadOk);
}

// sub_1407abfa0  name: PathingStreamLoadGame::DoReadPathingSolution  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xe of BSPathingStreamRead; Fallout 4's class has the same number of slots and this function there, and LE's vtable has it too)
// Looks up or loads a 0xB0-byte refcounted object from stream a1 via TLS cache at +0x690 (+0x20).
unsigned int PathingStreamLoadGame::DoReadPathingSolution(void** outRef /* src: GUESS (medium) */) {
    SKD_FN(1407abfa0);
    Struct_1407abe20_tlsBase* tlsBase = (Struct_1407abe20_tlsBase*)*(uint64_t*)(__readgsqword(0x58) + 8ULL * _tls_index);  // src: GUESS (medium)
    CacheHolder* cache = (CacheHolder*)tlsBase->pathingStreamScrapMaps;  // src: GUESS (medium)
    uint8_t res = 1;  // src: GUESS (low)

    uint32_t version = ((uint32_t (*)(void*))(*(const PathingStreamLoadGame_vtbl**)this)->GetDynamicDataVersionNumber)(this);  // src: GUESS (medium)
    uint64_t key64;  // src: GUESS (medium)
    uint32_t key32;  // src: GUESS (medium)
    size_t k;  // src: GUESS (medium)
    if (version < 0x4B) {
        ((void (*)(void*, uint32_t*))(*(const PathingStreamLoadGame_vtbl**)this)->DoRead_4)(this, &key32);
        k = key32;
        key64 = k;
    } else {
        ((void (*)(void*, uint64_t*))(*(const PathingStreamLoadGame_vtbl**)this)->DoRead_2)(this, &key64);
        k = key64;
    }

    u64 keySlot = k;  // src: GUESS (medium)
    SmartPtrB0 sp;  // src: GUESS (medium)
    RefObjB0* found = nullptr;  // src: GUESS (medium)

    if (k) {
        uint32_t idx = 0xFFFFFFFF;  // src: GUESS (medium)
        uint32_t count = cache->size;  // src: GUESS (medium)
        uint32_t i = 0;  // src: GUESS (medium)
        if (!count)
            goto not_found;
        do {
            if (idx != 0xFFFFFFFF)
                break;
            if (k == cache->data[i].key)
                idx = i;
            ++i;
        } while (i < count);

        if (idx == 0xFFFFFFFF)
            goto not_found;

        RefObjB0* entryVal = cache->data[idx].val;  // src: GUESS (medium)
        if (entryVal) {
            found = entryVal;
            _InterlockedIncrement(&entryVal->refCount);
            sp.p = entryVal;
        }
    }

    {
        RefObjB0* old = (RefObjB0*)*outRef;  // src: GUESS (medium)
        if (found != old) {
            if (found) {
                _InterlockedIncrement(&found->refCount);
                found = sp.p;
            }
            *outRef = found;
            if (old) {
                if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                    delete old;
                }
            }
        }
        return (unsigned int)(unsigned char)(res);
    }

not_found:
    res = ::sub_1407acda0(this, outRef);
    sub_1407ad0c0(&cache->sub20, &keySlot, outRef);
    return (unsigned int)(unsigned char)(res);
}

// sub_1407ac130  name: PathingStreamLoadGame::DoReadPlayIdleResult  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xf of BSPathingStreamRead; Fallout 4's class has the same number of slots and this function there, and LE's vtable has it too)
// Resolves a cached object via TLS slot 0x690, swaps it into *outRef with refcounting, returns true.
char PathingStreamLoadGame::DoReadPlayIdleResult(long long* outRef /* src: GUESS (low) */) {
    SKD_FN(1407ac130);
    char* tlsBlock;  // src: GUESS (medium)
    Struct_1407ac130_cache* cache;  // src: GUESS (medium)
    unsigned int lowKey;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x60..0x70 {keyBuf +0x0, slotB +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_keyBuf[0x0 + 0x10];
    using slf_keyBuf_t0 = long long;  // src: GUESS (low)
    slf_keyBuf_t0& keyBuf = *reinterpret_cast<slf_keyBuf_t0*>(slf_keyBuf + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_keyBuf_t0) <= 0x8, "splitlocal_fix: keyBuf overruns its retail slot");
    using slf_keyBuf_t1 = volatile long long;  // src: GUESS (low)
    slf_keyBuf_t1& slotB = *reinterpret_cast<slf_keyBuf_t1*>(slf_keyBuf + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_keyBuf_t1) <= 0x8, "splitlocal_fix: slotB overruns its retail slot");
    long long keyPair[2];  // src: GUESS (medium)
    long long key;  // src: GUESS (medium)
    long long resolved;  // src: GUESS (medium)
    long long oldObj;  // src: GUESS (medium)
    unsigned int matchIdx;  // src: GUESS (medium)
    unsigned int entryCount;  // src: GUESS (medium)
    unsigned int scanIdx;  // src: GUESS (medium)
    long long entryArray;  // src: GUESS (medium)
    long long entryOff;  // src: GUESS (medium)
    PathingStreamLoadGame* entryObj;  // src: GUESS (medium) [retyped vcall PathingStreamLoadGame: GUESS (confidence: medium), read off the code]

    keyPair[1] = 0xFFFFFFFFFFFFFFFEULL;
    // per-thread cache lives in TLS slot DAT_14369a278 at offset 0x690
    tlsBlock = (char*)__readgsqword(0x58);
    cache = (Struct_1407ac130_cache*)*(char**)(*(char**)(tlsBlock + (unsigned long long)g_tls_index * 8) + 0x690);

    // src vtable slot 0x98 gives a numeric id; ids below 0x4B take the lowKey path
    if (((unsigned int (*)(void*))(*(const PathingStreamLoadGame_vtbl**)this)->GetDynamicDataVersionNumber)(this) < 0x4B) {
        ((void (*)(void*, unsigned int*))(*(const PathingStreamLoadGame_vtbl**)this)->DoRead_4)(this, &lowKey);
        key = lowKey;
        keyBuf = lowKey;
    } else {
        ((void (*)(void*, long long*))(*(const PathingStreamLoadGame_vtbl**)this)->DoRead_2)(this, &keyBuf);
        key = keyBuf;
    }

    keyPair[0] = key;
    resolved = 0;
    slotB = 0;
    if (key) {
        matchIdx = 0xFFFFFFFF;
        entryCount = cache->entryCount;
        scanIdx = 0;
        if (!entryCount) {
            PathingCache_GetOrAddEntry((char*)&cache->unk40, keyPair, outRef);
            goto LABEL_19;
        }
        // linear scan of the entry table for the key
        while (matchIdx == 0xFFFFFFFF) {
            if (key == *(long long*)(0x10ULL * scanIdx + cache->entryArray))
                matchIdx = scanIdx;
            if (++scanIdx >= entryCount) {
                if (matchIdx == 0xFFFFFFFF) {
                    PathingCache_GetOrAddEntry((char*)&cache->unk40, keyPair, outRef);
                    goto LABEL_19;
                }
                break;
            }
        }
        entryArray = cache->entryArray;
        entryOff = 0x10LL * matchIdx;
        entryObj = (PathingStreamLoadGame*)*(long long*)(entryOff + entryArray + 8);
        if (entryObj) {
            resolved = (long long)entryObj;
            // take a reference on the resolved object
            (*(void (**)(void*))(*(char**)entryObj + 0x10))(entryObj);  // the class of entryObj is not known (it is no stream)
            slotB = resolved;
        }
    }
    oldObj = *outRef;
    if (resolved != oldObj) {
        if (resolved)
            (*(void (**)(void*))(*(char**)resolved + 0x10))((void*)resolved);
        *outRef = resolved;
        // release the previous value if this was its last reference
        if (oldObj && !(*(unsigned int (**)(void*))(*(char**)oldObj + 0x18))((void*)oldObj))
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
LABEL_19:
    // drop the temporary reference taken above
    if (resolved && !(*(unsigned int (**)(void*))(*(char**)resolved + 0x18))((void*)resolved))
        ((PolymorphicObject*)resolved)->DeletingDtor(1);
    return 1;
}

// sub_1407acac0  name: PathingStreamLoadGame::`scalar deleting destructor'  // src: FO4_PDB (PathingStreamLoadGame::`scalar deleting destructor', vtable sim 0.73)
// sub_1407acac0: scalar deleting dtor for BSPathingStreamRead (vptr set, optional free of 16 bytes)
PathingStreamLoadGame* PathingStreamLoadGame::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407acac0);
    *(void**)this = BSPathingStreamRead_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 16u);
    return this;  // src: GUESS (low)
}

// sub_1407abb60  name: PathingStreamLoadGame::GetClassType  // src: FO4_PDB (PathingStreamLoadGame::GetClassType, tufill sim 0.87)
// sub_1407abb60: lazy-init PathingStreamLoadGame global id, returns it
// static
unsigned PathingStreamLoadGame::GetClassType() {
    SKD_FN(1407abb60);
    if (PathingStreamLoadGame_GetClassType_icrc == 0) {
        BSCRC32_GenerateCRC_e2240(&PathingStreamLoadGame_GetClassType_icrc, str_PathingStreamLoadGame, 0);
    }
    return PathingStreamLoadGame_GetClassType_icrc;
}

// sub_1407acbf0  name: PathingStreamLoadGame::LookupPathingRef  // src: GUESS (confidence: low) (vfunc-keyed TLS-guarded hash lookup swaps refcounted output pointer; sole caller is LoadRefFromStrea)
// sub_1407acbf0: vfunc-keyed lookup in a lazily initialised TLS-guarded table; swaps *a2 with the result (refcounted) and returns 1.
char PathingStreamLoadGame::LookupPathingRef(NiRefObject** outPtr /* src: GUESS (medium) */) {
    SKD_FN(1407acbf0);
    unsigned int key;  // src: GUESS (medium)
    int bucketHash;  // src: GUESS (low)
    this->DoRead_4(&key);
    if (key) {
        NiRefObject* result = 0;  // src: GUESS (medium)
        // lazy one-time table init, guarded per thread
        if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard > *(int*)(((char**)__readgsqword(0x58))[(unsigned)g_tls_index] + 0x2a08)) {
            crt_Init_thread_header(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
            if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard == -1) {
                crt_memset(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, 0, 0x620);
                AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_qword = 0;
                AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry = AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data;
                AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_int = 0;
                AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry_2 = 0;
                crt_atexit(sub_14178dd40);
                crt_Init_thread_footer(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
            }
        }
        BSCRC32_CRC_4Bytes(&bucketHash, key);
        if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry_2) {
            Struct_1407acbf0_entry* entry = (Struct_1407acbf0_entry*)((char*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry_2 + 0x18 * (bucketHash & (unsigned)((int)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_qword - 1)));  // src: GUESS (medium)
            if (entry->next) {
                while (entry->key != key) {
                    entry = (Struct_1407acbf0_entry*)entry->next;
                    if ((char*)entry == (char*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry)
                        goto LABEL_10;
                }
                void* obj = entry->factory;  // src: GUESS (medium)
                if (obj)
                    result = (NiRefObject*)(*(const Struct_1407acbf0_factoryVtbl**)obj)->unk08(obj, AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry);
            }
        }
    LABEL_10: {
        // swap the output reference, keeping refcounts balanced
        NiRefObject* old = *outPtr;  // src: GUESS (medium)
        if (result != old) {
            if (result)
                _InterlockedIncrement((volatile long*)&result->_refCount);
            *outPtr = result;
            if (old) {
                if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
                    (*(const NiRefObject_vtbl**)old)->__vecDelDtor(old, 1);
            }
        }
    }
        (*(const Struct_1407acbf0_resVtbl**)*outPtr)->unk20(*outPtr, this);
        return 1;
    } else {
        // no key: release whatever the output currently holds
        NiRefObject* prev = *outPtr;  // src: GUESS (medium)
        if (prev) {
            *outPtr = 0;
            if (!_InterlockedDecrement((volatile long*)&prev->_refCount))
                (*(const NiRefObject_vtbl**)prev)->__vecDelDtor(prev, 1);
        }
        return 1;
    }
}
