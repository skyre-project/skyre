// LipSynchAnimDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LipSynchAnimDB.h
#include "types/LipSynchAnimDB.h"
#include "types/EntryDB.h"
#include "global_names.h"  // global names
extern "C" EntryDB* DAT_1431a4300;
extern "C" unsigned DAT_1431a430c;
extern "C" unsigned DAT_1431a431c;
extern "C" void BSResource_DrainQueue(void* obj /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */);
extern "C" unsigned int BSResource_RemoveEntryByKey(unsigned int value /* src: GUESS (low) */, void* dest /* src: GUESS (low) */);
namespace {
// Struct_140242910_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140242910_manager {
    unsigned char _pad_0[0xD0];
    unsigned char entryDatabase[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140242910_manager) == 0xD8, "Struct_140242910_manager layout");
}
namespace {
// Struct_140242910_managerB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140242910_managerB {
    unsigned char _pad_0[0xD0];
    unsigned char entryDatabase[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140242910_managerB) == 0xD8, "Struct_140242910_managerB layout");
}
// Opaque_140242910_outA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140242910_outA;
// Opaque_140242910_outB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140242910_outB;
extern "C" void BSResource_FileID_ctor_d3d40(void*, unsigned, int);
extern "C" bool BSResource_GlobalTree_GetOrLoadEntry(void*, void*, void*, char);
extern "C" unsigned int sub_1402474c0(void*, const char*, void*, void*, int, void*);
extern "C" char DAT_142079f28;
extern "C" void (*DAT_142079500)(void);
struct Key12 {
    char opaque[8];
    unsigned v;
};
extern "C" char* BSResource_PrepareName(void*, unsigned long long, const char*, const void*);
extern "C" void* BSResource_ID_ctor(void*, const void*);
extern "C" int LipSynchAnimDB_Request_42910(void*, void*);

// sub_1402428a0  name: LipSynchAnimDB::KillSDM  // src: FO4_PDB (?KillSDM@LipSynchAnimDB@@YAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 6.5)
// sub_1402428a0: calls vtbl+8 on the global object, sub_140246390(obj,1), two sub_140ece880 calls, then deletes the object via vtbl[0] and nulls the global.
// static
void LipSynchAnimDB::KillSDM() {
    SKD_FN(1402428a0);
    unsigned long long scratch;  // src: GUESS (low) sub_140ece880 stores a qword through rdx
    ((void (*)(void*))(*(EntryDB_vtbl**)BSResource_EntryDB_LipSynchAnim_pInstance)->CancelLoads)(BSResource_EntryDB_LipSynchAnim_pInstance);
    BSResource_DrainQueue(BSResource_EntryDB_LipSynchAnim_pInstance, 1);
    BSResource_RemoveEntryByKey(g_LipSynchAnimDB_int, &scratch);
    BSResource_RemoveEntryByKey(g_LipSynchAnimDB_int_2, &scratch);
    if (BSResource_EntryDB_LipSynchAnim_pInstance) {
        ((void (*)(void*, int))(*(EntryDB_vtbl**)BSResource_EntryDB_LipSynchAnim_pInstance)->__vecDelDtor)(BSResource_EntryDB_LipSynchAnim_pInstance, 0);
        BSResource_EntryDB_LipSynchAnim_pInstance = 0;
    }
}

// sub_140242910  name: LipSynchAnimDB::Request  // src: FO4_PDB (?Request@LipSynchAnimDB@@YA?AW4ErrorCode@BSResource@@AEBUID@3@AEAV?$RHandleType@V?$Entry@PEAVLipSynchAnim@@UCArgs@?$EntryDBTraits@UDBTraits@LipSynchAnimDB@@V?$EntryDB@UDBTraits@LipSynchAnimDB@@@BSResource@@@BSResource@@@BSResource@@V?$EntryDB@UDBTraits@LipSynchAnimDB@@@2@@3@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 6.7)
// sub_140242910 -- try lookup+dispatch under key set A (if enabled) then set B
// static
int LipSynchAnimDB::Request(unsigned* keyIds /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */) {
    SKD_FN(140242910);
    int result = 1;  // src: GUESS (medium)
    if (bEnableLipLookup) {
        Key12 keyA;  // src: GUESS (medium)
        char resultBufA[8];  // src: GUESS (medium)
        Opaque_140242910_outA* outA;  // src: GUESS (medium)
        unsigned valueA = keyIds[2];  // src: GUESS (medium)
        BSResource_FileID_ctor_d3d40(&keyA, keyIds[0], (*(int*)&g_LipSynchAnimDB_int));
        Struct_140242910_manager* manager = (Struct_140242910_manager*)(*(char**)&BSResource_EntryDB_LipSynchAnim_pInstance);  // src: GUESS (medium)
        outA = 0;
        int dispatchA = 1;  // src: GUESS (medium)
        keyA.v = valueA;
        if (BSResource_GlobalTree_GetOrLoadEntry(&manager->entryDatabase, &keyA, &outA, 0)) {
            dispatchA = sub_1402474c0(&manager->entryDatabase, 0, outA, ctx, 1, resultBufA);
            if (dispatchA == 6) BSResource_IEntryDB_QRequestQueuedCB_instance();
        }
        if (dispatchA != 1) return dispatchA;
    }
    Key12 keyB;  // src: GUESS (medium)
    char resultBufB[8];  // src: GUESS (medium)
    Opaque_140242910_outB* outB;  // src: GUESS (medium)
    unsigned valueB = keyIds[2];  // src: GUESS (medium)
    BSResource_FileID_ctor_d3d40(&keyB, keyIds[0], (*(int*)&g_LipSynchAnimDB_int_2));
    Struct_140242910_managerB* managerB = (Struct_140242910_managerB*)(*(char**)&BSResource_EntryDB_LipSynchAnim_pInstance);  // src: GUESS (medium)
    outB = 0;
    keyB.v = valueB;
    if (BSResource_GlobalTree_GetOrLoadEntry(&managerB->entryDatabase, &keyB, &outB, 0)) {
        result = sub_1402474c0(&managerB->entryDatabase, 0, outB, ctx, 1, resultBufB);
        if (result == 6) BSResource_IEntryDB_QRequestQueuedCB_instance();
    }
    return result;
}

// sub_140242a60  name: LipSynchAnimDB::Request  // src: FO4_PDB (?Request@LipSynchAnimDB@@YA?AW4ErrorCode@BSResource@@PEBDAEAV?$RHandleType@V?$Entry@PEAVLipSynchAnim@@UCArgs@?$EntryDBTraits@UDBTraits@LipSynchAnimDB@@V?$EntryDB@UDBTraits@LipSynchAnimDB@@@BSResource@@@BSResource@@@BSResource@@V?$EntryDB@UDBTraits@LipSynchAnimDB@@@2@@3@@Z, matched within its source file (tools: small pool), confidence: medium: score 24.4, gap 3.0)
// sub_140242a60 -- build "sound\" path key from name and dispatch lookup
// static
int LipSynchAnimDB::Request_140242a60(void* name /* src: GUESS (medium) (resource name appended after the "sound\" prefix) */, void* arg /* src: GUESS (low) (opaque context forwarded to the lookup) */) {
    SKD_FN(140242a60);
    char pathBuf[0x104];  // src: GUESS (high) (MAX_PATH-sized scratch buffer)
    unsigned pathKey[4];  // src: GUESS (medium) (hashed key filled from path)
    const char* soundPath = BSResource_PrepareName(pathBuf, 0x104, (const char*)name, "sound\\");  // src: GUESS (medium) (result of "sound\" prefix build)
    BSResource_ID_ctor(pathKey, soundPath);
    return LipSynchAnimDB_Request_42910(pathKey, arg);
}
