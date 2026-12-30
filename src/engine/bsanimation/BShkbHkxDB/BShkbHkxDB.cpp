// BShkbHkxDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbHkxDB.h
#include "types/BShkbHkxDB.h"
#include "polymorphic_object.h"
#include <windows.h>
#include "types/Struct_140bc6940.h"
#include "global_names.h"  // global names
#include "types/Struct_140546d20.h"
#include "types/Struct_140ec9c20.h"
extern "C" unsigned int BSResource_RemoveEntryByKey(unsigned int, void*);
extern "C" char sub_140bc7f40(void* self, char flag);
extern "C" unsigned int DAT_1432678bc;
extern "C" unsigned int DAT_1432678cc;
extern "C" void* DAT_1432045f0;
extern "C" char* BSResource_PrepareName(void* dst, unsigned long long size, const char* a, const void* b);
extern "C" int BSResource_EntryDB_BShkbHkxDB_DBTraits_Request(void* mgr, char* path, unsigned long long* out, unsigned char b, int c, long long d);
extern "C" void BSResource_DecRefAndRelease(void* a1);
extern "C" void* DAT_1420c5a40;
namespace {
// Struct_140bc5230_id: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc5230_id {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140bc5230_id) == 0x10, "Struct_140bc5230_id layout");
}
extern "C" long long sub_140bc8cc0(void*, void*, void*, void*, unsigned char, int, void*);
extern "C" void (*DAT_142079500)();
namespace {
// Struct_140bc52e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc52e0_self {
    unsigned char _pad_0[0xD0];
    unsigned char entryCache[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc52e0_self) == 0xD8, "Struct_140bc52e0_self layout");
}
// Opaque_140bc52e0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc52e0_ctx;
extern "C" unsigned int sub_140bc7900(void* loaderBase /* src: GUESS (low) */, void* path /* src: GUESS (low) */, void* resolvedId /* src: GUESS (low) */, void* outHandle /* src: GUESS (low) */, bool flag /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */);
extern "C" int sub_140bc94a0(void* self /* src: GUESS (low) */, void* pp /* src: GUESS (low) */, bool flag /* src: GUESS (low) */);
extern "C" bool ReturnFalse_cdbb0();
extern "C" void* BSResource_ID_ctor(void* idOut /* src: GUESS (medium) */, const void* path /* src: GUESS (medium) */);

// sub_140bc5100  name: BShkbHkxDB::KillSDM  // src: FO4_PDB (?KillSDM@BShkbHkxDB@@YAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 7.8)
// static
char BShkbHkxDB::KillSDM() {
    SKD_FN(140bc5100);
    unsigned long long value;  // sub_140ece880 stores a qword // src: GUESS (low)
    BSResource_RemoveEntryByKey(g_InitializeGlobalTables_int, &value);
    BSResource_RemoveEntryByKey(g_InitializeGlobalTables_int_2, &value);
    char status = sub_140bc7f40(BSResource_EntryDB_BShkbHkxDB_pInstance, 1);  // src: GUESS (low)
    if (BSResource_EntryDB_BShkbHkxDB_pInstance) {
        // slot 0 of the held object's vtable, called with 0, then the global is cleared
        status = (char)((PolymorphicObject*)BSResource_EntryDB_BShkbHkxDB_pInstance)->DeletingDtor(0);
        BSResource_EntryDB_BShkbHkxDB_pInstance = 0;
    }
    return status;  // src: GUESS (low)
}

// sub_140bc5170  name: BShkbHkxDB::Request  // src: FO4_PDB (order: between 140bc4f00 and 140bc5a40; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 233, here 171)
// sub_140bc5170: validate Source, resolve it into a local buffer, call sub_140bc8c30, and on failure clear *a2 and call sub_140bc8780.
// static
int BShkbHkxDB::Request(char* Source /* src: GUESS (medium) */, Struct_140bc6940** out /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (low) */, int c /* src: GUESS (low) */, long long d /* src: GUESS (low) */) {
    SKD_FN(140bc5170);
    if (!Source || !*Source)
        return 1;
    char Destination[264];  // src: GUESS (medium) (260-byte resolved path buffer, 0x104 size passed to resolver)
    char* resolvedPath = BSResource_PrepareName(Destination, 0x104, Source, (char*)sHkxDBNameContextPrefix_Animation);  // src: GUESS (low)
    int result = BSResource_EntryDB_BShkbHkxDB_DBTraits_Request(BSResource_EntryDB_BShkbHkxDB_pInstance, resolvedPath, (unsigned long long*)out, flags, c, d);  // src: GUESS (low)
    unsigned int resultBits = result;  // src: GUESS (medium)
    if (result && result != 6) {
        if ((*out)) {
            Struct_140bc6940* oldValue = *out;  // retail: rcx = the old *out  // src: GUESS (medium)
            *out = 0;
            BSResource_DecRefAndRelease(oldValue);
            return resultBits;
        }
    }
    return result;
}

// sub_140bc5230  name: BShkbHkxDB::Request  // src: FO4_PDB (order: between 140bc4f00 and 140bc5a40; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 145, here 155)
// sub_140bc5230 -- dispatch through the global service (DAT_1432045f0+0xd0) via sub_140bc8cc0; no-op (returns 1) when the id is
// empty; a result of 6 calls the global hook, and on any other failure the output handle is cleared and released.
// static
int BShkbHkxDB::Request_140bc5230(void* id__p, Struct_140bc6940** out /* src: GUESS (medium) */, unsigned char flag, unsigned prio /* src: GUESS (medium) */, long long arg5) {
    SKD_FN(140bc5230);
    Struct_140bc5230_id* id /* src: GUESS (medium) */ = (Struct_140bc5230_id*)id__p;
    if (id->unk00 == 0 && (int)id->unk08 == 0) return 1;
    int status = sub_140bc8cc0((*(char**)&BSResource_EntryDB_BShkbHkxDB_pInstance) + 0xd0, 0, id, out, flag, prio, (void*)arg5);  // src: GUESS (medium)
    if (status == 6) BSResource_IEntryDB_QRequestQueuedCB_instance();
    if (status != 0 && status != 6) {
        Struct_140bc6940* handle = *out;  // src: GUESS (medium)
        if (handle != 0) {
            *out = 0;
            BSResource_DecRefAndRelease(handle);
        }
    }
    return status;  // src: GUESS (low)
}

// sub_140bc52e0  name: BShkbHkxDB::Demand  // src: LE_MAP (?Demand@BShkbHkxDB@@YA?AW4ErrorCode@BSResource@@PBDAAV?$BSTSmartPointer@V?$Entry@PAVDBData@BShkbHkxDB@@UCArgs@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@2@@@_NABVArgsType@DBTraits@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140bc52e0: resolve a path into a 264-byte buffer, dispatch load/fallback, clear *out and clean up on failure.
// static
unsigned int BShkbHkxDB::Demand(char* Source, Struct_140bc6940** outPath /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */, void* ctx__p) {
    SKD_FN(140bc52e0);
    Opaque_140bc52e0_ctx* ctx /* src: GUESS (low) */ = (Opaque_140bc52e0_ctx*)ctx__p;
    unsigned int loadResult;  // src: GUESS (medium)
    long long idBuf[2];  // src: GUESS (low)
    char resolvedBuf[264];  // src: GUESS (medium)
    char* resolvedPath;  // src: GUESS (medium)
    if (!Source || !*Source)
        return 1;
    resolvedPath = ((char* (*)(void* dst /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, const void* defaultDir /* src: GUESS (medium) */))BSResource_PrepareName)(resolvedBuf, 0x104, Source, sHkxDBNameContextPrefix_Animation);
    if (ReturnFalse_cdbb0()) {
        loadResult = ((long long (*)(void* loader /* src: GUESS (low) */, void* path /* src: GUESS (low) */, void* outPath /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */, int mode /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */))BSResource_EntryDB_BShkbHkxDB_DBTraits_Request)(BSResource_EntryDB_BShkbHkxDB_pInstance, resolvedPath, outPath, flag, 1, ctx);  // src: GUESS (low)
        // fall back to the secondary loader when the first returns 6
        if (loadResult == 6)
            loadResult = (unsigned char)sub_140bc94a0(BSResource_EntryDB_BShkbHkxDB_pInstance, outPath, false);  // src: GUESS (low)
    } else {
        Struct_140546d20* self = (Struct_140546d20*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium) (global loader object)
        Struct_140ec9c20* resolvedId = (Struct_140ec9c20*)BSResource_ID_ctor(idBuf, resolvedPath);  // src: GUESS (medium) (id produced from resolved path)
        loadResult = sub_140bc7900(((Struct_140bc52e0_self*)self)->entryCache, resolvedPath, resolvedId, outPath, flag, ctx);  // src: GUESS (low)
    }
    // on failure, release and clear the output pointer
    if (loadResult) {
        Struct_140bc6940* oldPath = *outPath;  // src: GUESS (medium) (previously stored output)
        if (oldPath) {
            *outPath = 0;
            BSResource_DecRefAndRelease(oldPath);
        }
    }
    return loadResult;  // src: GUESS (low)
}
