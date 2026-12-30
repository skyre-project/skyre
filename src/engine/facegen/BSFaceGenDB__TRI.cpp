// BSFaceGenDB__TRI: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenDB__TRI.h
#include "types/BSFaceGenDB__TRI.h"
#include "types/Struct_140429670.h"
#include "types/Struct_140ec9c20.h"
#include "types/Struct_14042d8f0.h"
#include "types/Struct_140427d10.h"
#include "types/Struct_140428120.h"
#include "global_names.h"  // global names
extern "C" char BSResource_IEntryDB_ExistsIn(void* resourceHandle, void* resolved);
extern "C" char* BSResource_PrepareName(void* dst /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, const void* root /* src: GUESS (low) */);
extern "C" void* BSResource_ID_ctor(void* resolveOut /* src: GUESS (low) */, const void* arg /* src: GUESS (low) */);
extern "C" char DAT_1417f75e0[];
extern "C" long long DAT_1431e1180;
extern "C" unsigned long long BSResource_ResolveAndLoad(char* obj, long long a, void* pout, unsigned char flag, unsigned u, long long p6);
extern "C" void BSResource_Entry_DecRef(Struct_14042d8f0* entry);
namespace {
// Struct_140427dc0_fileMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140427dc0_fileMgr {
    unsigned char _pad_0[0xD0];
    unsigned char loadQueue[0x40];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char entryTable[0x8];          // 110  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140427dc0_fileMgr) == 0x118, "Struct_140427dc0_fileMgr layout");
}
extern "C" char str_1417f75e0[];
extern "C" bool ReturnFalse_cdbb0();
extern "C" unsigned long long BSResource_WaitForEntryState(void*, void*, unsigned char);
extern "C" void* BSResource_EntryDB_GetOrCreateEntry_2bbb0(void*, const void*);
extern "C" unsigned int BSResourceManager_AcquireResourceSlot(void*, void*, void*, void*, void*);

// sub_140427cb0  name: BSFaceGenDB::TRI::ExistsIn  // src: FO4_PDB (BSFaceGenDB::TRI::ExistsIn, grow rv6 G3)
// static
char BSFaceGenDB__TRI::ExistsIn(char* Source /* src: GUESS (high) */) {
    SKD_FN(140427cb0);
    // splitlocal_fix: retail stack record rsp+0x30..0x140 {Destination +0x0, v7 +0x108} as ONE object (were separate locals)
    alignas(16) unsigned char slf_Destination[0x0 + 0x110];
    using slf_Destination_t0 = char[264];
    slf_Destination_t0& Destination = *reinterpret_cast<slf_Destination_t0*>(slf_Destination + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_Destination_t0) <= 0x108, "splitlocal_fix: Destination overruns its retail slot");
    using slf_Destination_t1 = volatile long long;
    slf_Destination_t1& resolvedSlot = *reinterpret_cast<slf_Destination_t1*>(slf_Destination + 0x0 + 0x108);  // src: GUESS (low)
    static_assert(sizeof(slf_Destination_t1) <= 0x8, "splitlocal_fix: resolvedSlot overruns its retail slot");
    long long resolveOut[2];  // src: GUESS (low)
    const char* meshPath = BSResource_PrepareName(Destination, 0x104, Source, DAT_1417f75e0);  // src: GUESS (medium)
    Struct_140429670* resourceHandle = (Struct_140429670*)g_BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (low)
    resolvedSlot = (long long)meshPath;
    Struct_140ec9c20* resolved = (Struct_140ec9c20*)BSResource_ID_ctor(resolveOut, meshPath);  // src: GUESS (low)
    return BSResource_IEntryDB_ExistsIn(resourceHandle, resolved);
}

// sub_140427d10  name: BSFaceGenDB::TRI::Request  // src: FO4_PDB (BSFaceGenDB::TRI::Request, Diaphora partial match (Same constants related matches, ratio 0.707), agrees with candidate rank 1)
// sub_140427d10: resolves a "meshes\\"-prefixed path and calls the mesh loader; clears *out and releases on success.
// static
unsigned BSFaceGenDB__TRI::Request(char* apNameText /* name src: FO4_PDB */, Struct_140427d10* arResult /* name src: FO4_PDB */, Struct_140428120* arArgs /* name src: FO4_PDB */, unsigned auiPriority /* name src: FO4_PDB */) {
    SKD_FN(140427d10);
    if (!apNameText || !*apNameText)
        return 1;
    char prefixedPath[264];  // MAX_PATH-sized buffer (src: GUESS (low))
    const char* prefixedPtr = ((char* (*)(char* dst, unsigned long long size, char* a, char* b))BSResource_PrepareName)(prefixedPath, 0x104, apNameText, "meshes\\");  // src: GUESS (medium)
    unsigned result = BSResource_ResolveAndLoad((*(char**)&g_BSResource_EntryDB_BSFaceGenDB_pInstance), (long long)prefixedPtr, arResult, 1, auiPriority, (long long)arArgs);  // src: GUESS (medium)
    if (result && result != 6) {
        if (arResult->entry) {
            Struct_14042d8f0* released = arResult->entry;  // src: GUESS (medium)
            arResult->entry = 0;
            BSResource_Entry_DecRef(released);  // retail 0x140427d7f: rcx = old *a2 (ref released)
            return result;
        }
    }
    return result;
}

// sub_140427dc0  name: BSFaceGenDB::TRI::Demand  // src: FO4_PDB (order: between 140427d10 and 140428a20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 329, here 300)
// sub_140427dc0 -- load a mesh by path: build "meshes\<path>", then go through the file-manager sync or async load path
// static
unsigned long long BSFaceGenDB__TRI::Demand(const char* path /* src: GUESS (high) */, Struct_140427d10* pout /* src: GUESS (medium) */, Struct_140428120* request /* src: GUESS (low) */) {
    SKD_FN(140427dc0);
    unsigned long long result = 1;  // src: GUESS (medium)
    if (pout->entry != nullptr) {
        Struct_14042d8f0* oldObj = pout->entry;  // src: GUESS (medium)
        pout->entry = 0;
        ((void (*)(void*))BSResource_Entry_DecRef)(oldObj);
    }
    if (path != 0 && *path != 0) {
        char pathBuf[0x104];  // src: GUESS (medium)
        long long resolved = ((long long (*)(char*, unsigned long long, const char*, const char*))BSResource_PrepareName)(pathBuf, 0x104, path, str_Meshes);  // src: GUESS (medium)
        if (ReturnFalse_cdbb0()) {
            result = ((unsigned long long (*)(void*, long long, void*, unsigned char, unsigned int, void*))BSResource_ResolveAndLoad)((*(char**)&g_BSResource_EntryDB_BSFaceGenDB_pInstance), resolved, pout, 1, 1, request);
            if ((int)result == 6) result = BSResource_WaitForEntryState((*(char**)&g_BSResource_EntryDB_BSFaceGenDB_pInstance), pout, 0);
        } else {
            Struct_140427dc0_fileMgr* fileMgr = (Struct_140427dc0_fileMgr*)(*(char**)&g_BSResource_EntryDB_BSFaceGenDB_pInstance);  // src: GUESS (medium)
            char tmpBuf[24];  // src: GUESS (low)
            long long key = ((long long (*)(void*, long long))BSResource_ID_ctor)(tmpBuf, resolved);  // src: GUESS (low)
            Struct_14042d8f0* found = (Struct_14042d8f0*)BSResource_EntryDB_GetOrCreateEntry_2bbb0(&fileMgr->entryTable, (const void*)key);  // src: GUESS (low)
            if (found != 0) result = BSResourceManager_AcquireResourceSlot(&fileMgr->loadQueue, (void*)resolved, found, pout, request);
        }
    }
    return result;
}
