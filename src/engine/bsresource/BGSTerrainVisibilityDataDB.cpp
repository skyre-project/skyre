// BGSTerrainVisibilityDataDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTerrainVisibilityDataDB.h
#include "types/BGSTerrainVisibilityDataDB.h"
#include "types/Struct_14051e690.h"
#include "types/Struct_140ec9c20.h"
#include <windows.h>
#include "global_names.h"  // global names
namespace {
// Struct_14051d750_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051d750_root {
    unsigned char _pad_0[0xD0];
    unsigned char streamQueue[0x40];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entryMap[0x8];          // 110  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14051d750_root) == 0x118, "Struct_14051d750_root layout");
}
// Opaque_14051d750_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14051d750_out;
extern "C" char* BSResource_PrepareName(void* dst, unsigned long long size, const char* a, const void* b);
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);
extern "C" void* BSResource_GetOrCreateEntry(void* self, const void* arg);
extern "C" int BSResource_StreamQueue_Enqueue(void* self, const char* a, void* b, void* c, int d, void* e);
extern "C" char* DAT_1432035e8;
extern "C" void (*DAT_142079500)(void);

// sub_14051d750  name: BGSTerrainVisibilityDataDB::Request  // src: FO4_PDB (?Request@BGSTerrainVisibilityDataDB@@YA?AW4ErrorCode@BSResource@@PEBDAEAV?$RHandleType@V?$Entry@PEAVBGSTerrainVisibilityData@@UCArgs@?$EntryDBTraits@UDBTraits@BGSTerrainVisibilityDataDB@@V?$EntryDB@UDBTraits@BGSTerrainVisibilityDataDB@@@BSResource@@@BSResource@@@BSResource@@V?$EntryDB@UDBTraits@BGSTerrainVisibilityDataDB@@@2@@3@AEBUArgsType@DBTraits@1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 13.5, 2.9 above the next one)
// Builds "<base>vis\" path, looks up a record, forwards to sub_140520460; calls off_142079500 when result is 6.
// static
int BGSTerrainVisibilityDataDB::Request(char* basePath /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, void* out__p) {
    SKD_FN(14051d750);
    Opaque_14051d750_out* out /* src: GUESS (low) */ = (Opaque_14051d750_out*)out__p;
    char keyBuf[24];  // src: GUESS (medium) scratch buffer for the lookup key
    char visPathBuf[264];  // src: GUESS (medium) receives "<base>vis\"
    char* visPath = BSResource_PrepareName(visPathBuf, 0x104, basePath, "vis\\");  // src: GUESS (medium) "<base>vis\" string
    Struct_14051d750_root* root = (Struct_14051d750_root*)g_pBSResource_EntryDB;  // src: GUESS (low) global manager object
    Struct_140ec9c20* key = (Struct_140ec9c20*)BSResource_ID_ctor(keyBuf, visPath);  // src: GUESS (low) BSResource::ID built from path
    Struct_14051e690* record = (Struct_14051e690*)BSResource_GetOrCreateEntry(&root->entryMap, key);  // src: GUESS (low) entry lookup by key
    if (!record)
        return 1;
    int status = BSResource_StreamQueue_Enqueue(&root->streamQueue, visPath, record, (void*)ctx, 1, out);  // src: GUESS (low) loader result
    if (status == 6) {
        BSResource_IEntryDB_QRequestQueuedCB_instance();  // status 6 hook, per the function's known behaviour
        return 6;
    }
    return status;  // src: GUESS (low) loader status passed through
}
