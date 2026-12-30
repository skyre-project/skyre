// name: LipSynchAnimDB::Demand  // src: FO4_PDB (?Demand@LipSynchAnimDB@@YA?AW4ErrorCode@BSResource@@PEBDAEAV?$RHandleType@V?$Entry@PEAVLipSynchAnim@@UCArgs@?$EntryDBTraits@UDBTraits@LipSynchAnimDB@@V?$EntryDB@UDBTraits@LipSynchAnimDB@@@BSResource@@@BSResource@@@BSResource@@V?$EntryDB@UDBTraits@LipSynchAnimDB@@@2@@3@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.6, gap 12.1)
// sub_140242bf0 -- like 242910 but builds the "sound\" key from a name first and uses the 5-arg dispatcher
#include "global_names.h"  // global names

namespace {
// Struct_140242bf0_mgrA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140242bf0_mgrA {
    unsigned char _pad_0[0xD0];
    unsigned char entryDatabase[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140242bf0_mgrA) == 0xD8, "Struct_140242bf0_mgrA layout");
}

namespace {
// Struct_140242bf0_mgrB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140242bf0_mgrB {
    unsigned char _pad_0[0xD0];
    unsigned char entryDatabase[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140242bf0_mgrB) == 0xD8, "Struct_140242bf0_mgrB layout");
}

// Opaque_140242bf0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140242bf0_arg;

// Opaque_140242bf0_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140242bf0_out;
extern "C" char* BSResource_PrepareName(void*, unsigned long long, const char*, const void*);  // 140ecdeb0
extern "C" void* BSResource_ID_ctor(void*, const void*);  // 140ed3e80
extern "C" void BSResource_FileID_ctor_d3d40(void*, unsigned, int);  // 140ed3d40
extern "C" bool BSResource_GlobalTree_GetOrLoadEntry(void*, void*, void*, char);  // 1402464f0
extern "C" unsigned int BSIStream_ProcessJob(void*, long long, void*, void*, void*);  // 140245e00
extern "C" char DAT_142079f28;
extern "C" char* DAT_1431a4300;
extern "C" int DAT_1431a430c;
extern "C" int DAT_1431a431c;
struct Key12 {
    char opaque[8];
    unsigned v;
};
struct Id16 {
    unsigned id;
    unsigned pad;
    unsigned v;
    unsigned pad2;
};

extern "C" int sub_140242bf0(void* name /* src: GUESS (medium) */, Opaque_140242bf0_arg* arg /* src: GUESS (low) */) {
    char soundPathBuf[0x104];  // src: GUESS (medium) scratch buffer for the built path
    Id16 formIds;  // src: GUESS (medium) id/value pair filled from the sound key
    // sub_140ecdeb0 is likely BSResource_JoinPathDedup: joins "sound\" with the name
    const char* soundKey = BSResource_PrepareName(soundPathBuf, 0x104, (const char*)name, "sound\\");  // src: GUESS (medium)
    BSResource_ID_ctor(&formIds, soundKey);
    int result = 1;  // src: GUESS (medium)
    Opaque_140242bf0_out* out;  // src: GUESS (medium) lookup result pointer
    char dispatchTmp[8];  // src: GUESS (low)
    if (bEnableLipLookup) {
        Key12 key;  // src: GUESS (medium)
        unsigned keyVal = formIds.v;  // src: GUESS (medium)
        BSResource_FileID_ctor_d3d40(&key, formIds.id, g_LipSynchAnimDB_int);
        Struct_140242bf0_mgrA* mgrA = (Struct_140242bf0_mgrA*)BSResource_EntryDB_LipSynchAnim_pInstance;  // src: GUESS (medium) manager instance
        key.v = keyVal;
        out = 0;
        int innerResult = 1;  // src: GUESS (low)
        if (BSResource_GlobalTree_GetOrLoadEntry(&mgrA->entryDatabase, &key, &out, 0)) {
            innerResult = BSIStream_ProcessJob(&mgrA->entryDatabase, 0, out, arg, dispatchTmp);
        }
        if (innerResult != 1) return innerResult;
    }
    Key12 key2;  // src: GUESS (medium)
    unsigned keyVal2 = formIds.v;  // src: GUESS (medium)
    BSResource_FileID_ctor_d3d40(&key2, formIds.id, g_LipSynchAnimDB_int_2);
    Struct_140242bf0_mgrB* mgrB = (Struct_140242bf0_mgrB*)BSResource_EntryDB_LipSynchAnim_pInstance;  // src: GUESS (medium) manager instance
    key2.v = keyVal2;
    out = 0;
    if (BSResource_GlobalTree_GetOrLoadEntry(&mgrB->entryDatabase, &key2, &out, 0)) {
        result = BSIStream_ProcessJob(&mgrB->entryDatabase, 0, out, arg, dispatchTmp);
    }
    return result;
}
