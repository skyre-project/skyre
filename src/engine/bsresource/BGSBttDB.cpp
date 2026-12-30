// BGSBttDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBttDB.h
#include "types/BGSBttDB.h"
#include "polymorphic_object.h"
#include "skd_ints.h"
#include "types/TESForm.h"
#include "types/Struct_140ec9c20.h"
#include "global_names.h"  // global names
extern "C" unsigned int BSResource_RemoveEntryByKey(unsigned int id, void* out);
extern "C" void BSResourceDeferredQueue_Flush(void* self, unsigned char flag);
extern "C" unsigned int DAT_1431f4e2c;
extern "C" char* DAT_1431f4e38;
namespace {
// Struct_14050aab0_resMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050aab0_resMgr {
    unsigned char _pad_0[0xD0];
    unsigned char entryDatabase[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14050aab0_resMgr) == 0xD8, "Struct_14050aab0_resMgr layout");
}
// Opaque_14050aab0_outBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050aab0_outBuf;
namespace {
// Struct_14050aab0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050aab0_obj {
    unsigned char _pad_0[0x8];
    void* baseForm;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050aab0_obj) == 0x10, "Struct_14050aab0_obj layout");
}
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);
extern "C" int BGSTerrainUtils_BuildTreeMeshFileName(void* buf, unsigned int n, const char* s, short a4, short a5, int a3);
extern "C" bool BSResource_GlobalTree_FindEntry(void* self, void* key, void* out, bool flag);
extern "C" unsigned int BSResource_EntryDB_AcquireEntry(void* self, const char* buf, void* v, void* a1, unsigned int zero, const void* ctx);
extern "C" void* BSTSmartPointer_Assign_0d940(void* slot, void* z);
extern "C" void (*DAT_142079500)();

// sub_14050aa60  name: BGSBttDB::InitSDM  // src: FO4_PDB (?InitSDM@BGSBttDB@@YAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 3.0 above the next one)
// static
void BGSBttDB::InitSDM() {
    SKD_FN(14050aa60);
    u64 handle;  // src: GUESS (low) qword written by sub_140ece880 through rdx
    BSResource_RemoveEntryByKey(g_BSResource_InitGlobalTables_int, &handle);
    BSResourceDeferredQueue_Flush(BSResource_EntryDB_BGSBttDB_DB_pInstance, 1);
    if (BSResource_EntryDB_BGSBttDB_DB_pInstance) {
        // virtual slot 0 on the global object, called with flag 0 (no type header available for a vtbl struct)
        ((PolymorphicObject*)BSResource_EntryDB_BGSBttDB_DB_pInstance)->DeletingDtor(0);
        BSResource_EntryDB_BGSBttDB_DB_pInstance = 0;
    }
}

// sub_14050aab0  name: BGSBttDB::Request  // src: LE_MAP (?Request@BGSBttDB@@YA?AW4ErrorCode@BSResource@@AAV?$BSTSmartPointer@V?$Entry@PAVBGSDistantTreeBlock@@UCArgs@?$EntryDBTraits@UDBTraits@BGSBttDB@@V?$EntryDB@UDBTraits@BGSBttDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTrait..., matched by call graph: the one unmatched caller of a matched callee)
// sub_14050aab0: resolve a name via vtable chain, format into buffer, look up and dispatch result.
// static
__int64 BGSBttDB::Request(void* outBuf__p, char* entry /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, unsigned short sizeHint /* src: GUESS (low) */, short slot /* src: GUESS (low) */) {
    SKD_FN(14050aab0);
    Opaque_14050aab0_outBuf* outBuf /* src: GUESS (low) */ = (Opaque_14050aab0_outBuf*)outBuf__p;
    Struct_14050aab0_obj* obj = (Struct_14050aab0_obj*)*(char**)entry;  // src: GUESS (medium) first field of entry is the owning object
    TESForm* inner = (TESForm*)obj->baseForm;  // src: GUESS (medium) sub-object at +8
    void* filePath = (void*)inner->GetFormEditorID();  // src: GUESS (medium) path string from the sub-object's vtable
    char pathBuf[0x110];  // src: GUESS (medium) receives the formatted TerrainTreeFilePath
    BGSTerrainUtils_BuildTreeMeshFileName(pathBuf, 0x104, (const char*)filePath, sizeHint, slot, mode);
    struct {
        char* p;
        int a;
    } ctx;  // src: GUESS (low) context passed to the lookup
    ctx.p = entry;
    ctx.a = mode;
    Struct_14050aab0_resMgr* resMgr = (Struct_14050aab0_resMgr*)BSResource_EntryDB_BGSBttDB_DB_pInstance;  // src: GUESS (medium) global manager whose +0xD0 holds the tree DB
    long long idBuf[2];  // src: GUESS (medium) storage for BSResource::ID
    Struct_140ec9c20* idPtr = (Struct_140ec9c20*)BSResource_ID_ctor(idBuf, pathBuf + 5);  // src: GUESS (medium) ID built from the path
    long long entryKey = 0;  // src: GUESS (low) out value from FindEntry
    unsigned int result = 1;  // src: GUESS (low) default result code
    if (BSResource_GlobalTree_FindEntry(&resMgr->entryDatabase, idPtr, &entryKey, 0)) {
        int lookupResult = BSResource_EntryDB_AcquireEntry(&resMgr->entryDatabase, pathBuf + 5, (void*)entryKey, outBuf, 0, &ctx);  // src: GUESS (medium) AcquireEntry status
        result = lookupResult;
        if (lookupResult == 6) {
            BSResource_IEntryDB_QRequestQueuedCB_instance();
            return result;
        }
        if (lookupResult == 0)
            return lookupResult;  // src: GUESS (low)
    }
    BSTSmartPointer_Assign_0d940(outBuf, 0);
    return result;
}
