// BSFaceGenDB__FG: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenDB__FG.h
#include "types/BSFaceGenDB__FG.h"
#include "types/Struct_14042fb00.h"
#include "types/Struct_140ec9c20.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSResourceCachedMeshEntry.h"
#include "skd_ints.h"
#include "types/Struct_1404291e0.h"
#include "global_names.h"  // global names
namespace {
// Struct_1404286e0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404286e0_ptr {
    unsigned char _pad_0[0x28];
    void* loadedResource;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404286e0_ptr) == 0x30, "Struct_1404286e0_ptr layout");
}
namespace {
// Struct_1404286e0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404286e0_oldRef {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char fileName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char fanFile[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404286e0_oldRef) == 0x18, "Struct_1404286e0_oldRef layout");
}
namespace {
// Struct_1404286e0_entryData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404286e0_entryData {
    unsigned char _pad_0[0xC];
    unsigned int stateFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404286e0_entryData) == 0x10, "Struct_1404286e0_entryData layout");
}
extern "C" void sub_14020c310();
extern "C" void FanFgFileDataS_dtor(void* self);  // 14042b240
extern "C" void* BSResource_EntryDB_GetOrCreateEntry_2b810(void* self, void* arg);  // 14042b810
extern "C" unsigned int BSResource_EntryDB_LoadEntry_2c980(char* self, char* path, void* unk, void** outEntry, char* flag);  // 14042c980
extern "C" void sub_14042d600(void* self, void* entry);
extern "C" void BSResource_RetireQueue_Push(void* base, void* node, unsigned int idx);  // 14042edf0
extern "C" unsigned int sub_14042fb00(void* self, const char* path, void* unk, void* outEntry, unsigned int a5, void* flag);
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" int BSQueuedResourceCollection_ProcessDeferredJobs(long long* param_1, long long param_2);  // 140ecd910
extern "C" bool ReturnFalse_cdbb0();  // 140ecdbb0
extern "C" char* BSResource_PrepareName(void* dst, unsigned long long size, const char* a, const void* b);  // 140ecdeb0
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
extern "C" char* DAT_1431e1178;
extern "C" unsigned char DAT_14331b50c;
extern "C" void (*DAT_142079500)();
extern "C" unsigned int _tls_index;
namespace {

struct EntryHandle {
    char* ptr;

    __forceinline EntryHandle() : ptr(nullptr) {}

    // Releases one reference on the entry; the last release hands it back to the cache.
    __forceinline ~EntryHandle() {
        char* entryData = ptr;  // src: GUESS (medium)
        if (entryData) {
            char* cacheMgr = BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (medium)
            signed __int32 observed = *(volatile signed __int32*)(entryData + 0xC);  // src: GUESS (medium)
            for (;;) {
                signed __int32 expected = observed;  // src: GUESS (medium)
                if (observed == 0x30000001) {
                    observed = _InterlockedCompareExchange((volatile long*)(entryData + 0xC), 0x40000000, 0x30000001);
                    if (observed == 0x30000001) {
                        BSResource_RetireQueue_Push(cacheMgr + 0x1F8, ptr, *(unsigned int*)(cacheMgr + 0x228) + 1);
                        break;
                    }
                } else {
                    observed = _InterlockedCompareExchange((volatile long*)(entryData + 0xC), observed - 1, observed);
                    if (observed == expected) {
                        break;
                    }
                }
            }
        }
    }
};

}
extern "C" char BSResource_IEntryDB_ExistsIn(void* a, void* b);  // 140ecd760
extern "C" char str_1417f75e0[];
namespace {
// Struct_140428a80_cache: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140428a80_cache {
    unsigned char _pad_0[0x14];
    int hitCount;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    int expected;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140428a80_cache) == 0x20, "Struct_140428a80_cache layout");
}
extern "C" long long BSResource_FindEntrySlot(void* self, void* key, void* def);  // 140430500
extern "C" void BSResource_EntryDB_BSFaceGenDB_FG_DBTraits_Release(void* old);  // 14042f150
extern "C" char DAT_1420b06a0[];
extern "C" int sub_14042f9c0(void* mgr, char* path, Struct_1404291e0* out, bool flag, int prio, char* extra);

// sub_1404286e0  name: BSFaceGenDB::FG::Demand  // src: FO4_PDB (order: between 1404286d0 and 140428a20; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 731, here 821)
// sub_1404286e0: looks up/loads a mesh resource entry and assigns its refcounted data to *refSlot
// static
unsigned int BSFaceGenDB__FG::Demand(char* Source, volatile long** refSlot /* src: GUESS (medium) out ref slot */) {
    SKD_FN(1404286e0);
    if (!Source || !*Source)
        return 1;

    char Destination[264];
    char* fullPath = BSResource_PrepareName(Destination, 0x104u, Source, "meshes\\");  // src: GUESS (high) "meshes\\" prefix build

    EntryHandle entry;
    bool useWait = ReturnFalse_cdbb0();  // src: GUESS (low)
    char* path = fullPath;  // src: GUESS (medium)
    char* manager = BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (medium)
    unsigned int status;  // src: GUESS (medium) load result code, 6 = retry
    long long reqBuf1[2];  // src: GUESS (low)
    long long reqBuf2[2];  // src: GUESS (low)

    if (useWait) {
        char flagA = 0;  // src: GUESS (low)
        Struct_140ec9c20* request = (Struct_140ec9c20*)BSResource_ID_ctor(reqBuf1, fullPath);  // src: GUESS (medium)
        status = 1;
        Struct_14042fb00* node = (Struct_14042fb00*)BSResource_EntryDB_GetOrCreateEntry_2b810(manager + 0x110, request);  // src: GUESS (medium)
        if (node) {
            status = sub_14042fb00(manager + 0xD0, path, node, &entry.ptr, 1u, &flagA);  // src: GUESS (low)
            if (status == 6)
                BSResource_IEntryDB_QRequestQueuedCB_instance();
        }
        if (status == 6) {
            char* manager2 = BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (medium)
            status = 1;
            Struct_1404286e0_entryData* entryData = (Struct_1404286e0_entryData*)entry.ptr;  // src: GUESS (medium)
            if (entryData) {
                unsigned int state = *(volatile unsigned int*)&entryData->stateFlags & 0x70000000u;  // src: GUESS (medium)
                unsigned int spinCount = 0;  // src: GUESS (medium)
                int retries = 8;  // src: GUESS (medium)
                char** tlsSlot = (char**)__readgsqword(0x58) + _tls_index;
                for (;;) {
                    if (!state) {
                        status = 1;
                        break;
                    }
                    if (((state - 0x30000000u) & 0xEFFFFFFFu) == 0) {
                        status = 0;
                        break;
                    }
                    if (state == 0x50000000u) {
                        status = 1;
                        break;
                    }
                    if (!retries) {
                        sub_14042d600(manager2 + 0xD0, entry.ptr);
                        state = *(volatile unsigned int*)&entryData->stateFlags & 0x70000000u;
                        continue;
                    }
                    if (BSResource_IEntryDB_bPrimaryLoadingThreadActive) {
                        unsigned char (*fn)() = *(unsigned char (**)())(*tlsSlot + 0x888);
                        if (!fn()) {
                            if (spinCount >= 0x2710u) {
                                Sleep(1u);
                            } else {
                                ++spinCount;
                                Sleep(0);
                            }
                        }
                        state = *(volatile unsigned int*)&entryData->stateFlags & 0x70000000u;
                    } else {
                        BSQueuedResourceCollection_ProcessDeferredJobs((long long*)manager2, 0);
                        --retries;
                        state = *(volatile unsigned int*)&entryData->stateFlags & 0x70000000u;
                    }
                }
            }
        }
    } else {
        char flagB = 0;  // src: GUESS (low)
        Struct_140ec9c20* request2 = (Struct_140ec9c20*)BSResource_ID_ctor(reqBuf2, fullPath);  // src: GUESS (medium)
        status = 1;
        Struct_14042fb00* node2 = (Struct_14042fb00*)BSResource_EntryDB_GetOrCreateEntry_2b810(manager + 0x110, request2);  // src: GUESS (medium)
        if (node2)
            status = BSResource_EntryDB_LoadEntry_2c980(manager + 0xD0, path, node2, (void**)&entry.ptr, &flagB);  // src: GUESS (low)
    }

    volatile Struct_1404286e0_oldRef* oldRef = (Struct_1404286e0_oldRef*)*refSlot;  // src: GUESS (medium)
    if (status) {
        if (oldRef) {
            *refSlot = nullptr;
            if (oldRef && _InterlockedExchangeAdd(&oldRef->refCount, -1) == 1) {
                FanFgFileDataS_dtor((char*)&oldRef->fanFile);
                BSFixedString_Release((char*)&oldRef->fileName);
                operator_delete_sized((void*)oldRef, 0xC8u);
            }
        }
    } else {
        volatile long* newRef = *(volatile long**)&((Struct_1404286e0_ptr*)entry.ptr)->loadedResource;  // src: GUESS (medium)
        if (newRef != &oldRef->refCount) {
            if (newRef)
                _InterlockedIncrement(newRef);
            *refSlot = newRef;
            if (oldRef && _InterlockedExchangeAdd(&oldRef->refCount, -1) == 1) {
                FanFgFileDataS_dtor((char*)&oldRef->fanFile);
                BSFixedString_Release((char*)&oldRef->fileName);
                operator_delete_sized((void*)oldRef, 0xC8u);
            }
        }
    }

    return status;  // src: GUESS (low)
}

// sub_140428a20  name: BSFaceGenDB::FG::ExistsIn  // src: FO4_PDB (order: between 140427d10 and 14042d470; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 82, here 82)
// sub_140428a20: builds a "meshes\\"-prefixed path into a stack buffer, forwards it through two helpers, returns the final result.
// static
__int64 BSFaceGenDB__FG::ExistsIn(char* relPath /* src: GUESS (medium) */) {
    SKD_FN(140428a20);
    // splitlocal_fix: retail stack record rsp+0x30..0x140 {Destination +0x0, v7 +0x108} as ONE object (were separate locals)
    alignas(16) unsigned char slf_Destination[0x0 + 0x110];  // src: GUESS (low)
    using slf_Destination_t0 = char[264];  // src: GUESS (low)
    slf_Destination_t0& Destination = *reinterpret_cast<slf_Destination_t0*>(slf_Destination + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_Destination_t0) <= 0x108, "splitlocal_fix: Destination overruns its retail slot");
    using slf_Destination_t1 = volatile __int64;  // src: GUESS (low)
    slf_Destination_t1& savedPath = *reinterpret_cast<slf_Destination_t1*>(slf_Destination + 0x0 + 0x108);  // src: GUESS (low)
    static_assert(sizeof(slf_Destination_t1) <= 0x8, "splitlocal_fix: savedPath overruns its retail slot");
    long long pathState[2];  // src: GUESS (low)
    const char* prefixedPath = BSResource_PrepareName(Destination, 0x104, relPath, str_Meshes);  // src: GUESS (medium)
    long long helperArg = (*(long long*)&BSResource_EntryDB_BSFaceGenDB_pInstance);  // src: GUESS (low)
    savedPath = (__int64)prefixedPath;
    Struct_140ec9c20* helperResult = (Struct_140ec9c20*)BSResource_ID_ctor(pathState, prefixedPath);  // src: GUESS (low)
    return BSResource_IEntryDB_ExistsIn((void*)helperArg, helperResult);
}

// sub_140428a80  name: BSFaceGenDB::FG::GetCached  // src: FO4_PDB (?GetCached@FG@BSFaceGenDB@@YA_NPEBDAEAV?$RHandleType@V?$Entry@V?$BSTSmartPointer@VCoordData@FG@BSFaceGenDB@@UBSTSmartPointerIntrusiveRefCount@@@@UCArgs@?$EntryDBTraits@UDBTraits@FG@BSFaceGenDB@@V?$EntryDB@UDBTraits@FG@BSFaceGenDB@@@BSResource@@@BSResource@@@BSResource@@V?$EntryDB@UDBTraits@FG@BSFaceGenDB@@@2@@BSResource@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 6.4)
// Cache lookup under a spin lock (meshes\ path); updates *a2 and returns whether an entry was found.
// static
bool BSFaceGenDB__FG::GetCached(char* Source /* src: GUESS (high) */, s64* outEntry /* src: GUESS (medium) */) {
    SKD_FN(140428a80);
    if (!Source || !*Source)
        return 0;
    char Destination[264];
    char keyBuf[16];  // src: GUESS (medium) scratch buffer for the lookup key
    long long normalizedPath = (long long)BSResource_PrepareName(Destination, 0x104u, Source, "meshes\\");  // src: GUESS (medium) path returned by the normalizer
    Struct_140428a80_cache* cache = (Struct_140428a80_cache*)(BSResource_EntryDB_BSFaceGenDB_pInstance + 0x110);  // src: GUESS (medium) cache struct, lock word at +0x1C
    Struct_140ec9c20* key = (Struct_140ec9c20*)BSResource_ID_ctor(keyBuf, (const void*)normalizedPath);  // src: GUESS (medium) lookup key
    unsigned spinCount = 0;  // src: GUESS (medium) number of yields so far
    long long result = 0;  // src: GUESS (medium) entry found, or 0
    int expected = cache->expected;  // src: GUESS (medium) current lock value
    while (1) {
        int prev = _InterlockedCompareExchange((volatile long*)&cache->expected,  // src: GUESS (medium) previous lock value
                                               (expected & 0x7FFFFFFF) + 1, expected & 0x7FFFFFFF);
        bool swapped = (expected & 0x7FFFFFFF) == prev;  // src: GUESS (medium) CAS succeeded
        expected = prev;
        if (swapped)
            break;
        if (spinCount >= 0x2710) {
            Sleep(1u);
        } else {
            ++spinCount;
            Sleep(0);
        }
    }
    long long* slot = (long long*)BSResource_FindEntrySlot(cache, key, g_BSResource_EntryDB_GetOrCreateEntry_2b810_pNode);  // src: GUESS (medium) hash bucket slot
    if (slot) {
        BSResourceCachedMeshEntry* entry = (BSResourceCachedMeshEntry*)*slot;  // src: GUESS (medium) entry pointer in the bucket
        if (entry) {
            if ((char*)entry != g_BSResource_EntryDB_GetOrCreateEntry_2b810_pNode && entry->dirCRC == (int)key->directoryHash && (long long)entry->unk00 == *(long long*)key && (((entry->stateAndRefCount & 0x70000000) - 0x30000000) & 0xEFFFFFFF) == 0) {
                _InterlockedIncrement((volatile long*)&entry->stateAndRefCount);
                ++cache->hitCount;
                result = (long long)entry;
            }
        }
    }
    _mm_mfence();
    _InterlockedDecrement((volatile long*)&cache->expected);
    if (result != *outEntry) {
        *outEntry = result;
        BSResource_EntryDB_BSFaceGenDB_FG_DBTraits_Release((void*)(*outEntry));
    }
    return result != 0;
}

// sub_1404291e0  name: BSFaceGenDB::FG::Request  // src: FO4_PDB (?Request@FG@BSFaceGenDB@@YA?AW4ErrorCode@BSResource@@PEBDAEAV?$RHandleType@V?$Entry@V?$BSTSmartPointer@VCoordData@FG@BSFaceGenDB@@UBSTSmartPointerIntrusiveRefCount@@@@UCArgs@?$EntryDBTraits@UDBTraits@FG@BSFaceGenDB@@V?$EntryDB@UDBTraits@FG@BSFaceGenDB@@@BSResource@@@BSResource@@@BSResource@@V?$EntryDB@UDBTraits@FG@BSFaceGenDB@@@2@@4@_NI@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 6.6)
// sub_1404291e0: resolve a "meshes\\" relative path and call the loader; on failure, clear *a2 and release it
// static
int BSFaceGenDB__FG::Request(char* Source, Struct_1404291e0* outHandle /* src: GUESS (medium) */, char flagArg /* src: GUESS (low) */, int prio /* src: GUESS (medium) */) {
    SKD_FN(1404291e0);
    char Destination[264];
    if (!Source || !*Source)
        return 1;
    char* resolvedPath = ((char* (*)(char* dst, unsigned long long size, char* a, char* b))BSResource_PrepareName)(Destination, 0x104, Source, "meshes\\");  // src: GUESS (medium)
    int status = sub_14042f9c0((*(void**)&BSResource_EntryDB_BSFaceGenDB_pInstance), resolvedPath, outHandle, true, prio, &flagArg);  // src: GUESS (medium)
    if (status && status != 6) {
        Struct_14042fb00* old = outHandle->entry;  // src: GUESS (high)
        if (old) {
            outHandle->entry = 0;
            ((void (*)(Struct_14042fb00* p))BSResource_EntryDB_BSFaceGenDB_FG_DBTraits_Release)(old);
            return status;  // src: GUESS (low)
        }
    }
    return status;  // src: GUESS (low)
}
