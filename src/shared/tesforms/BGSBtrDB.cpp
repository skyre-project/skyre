// BGSBtrDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBtrDB.h
#include "types/BGSBtrDB.h"
#include "types/BSResource__IEntryDB.h"
#include "polymorphic_object.h"
#include "types/QueuedTerrainDowngradeLink.h"
#include "types/TESForm.h"
#include "types/Struct_1405108c0.h"
#include "types/Struct_140510210.h"
#include "types/Struct_140ec9c20.h"
#include <windows.h>
#include "global_names.h"  // global names
// sub_140510660: cloned from sub_140504d50 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140510660: spills (a1, a2) into a large stack frame and calls sub_140511e10(g_ctx+0x110, &v5) with v5=&v3.
// Opaque_140510660_valuePtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140510660_valuePtr;
extern "C" char* DAT_1431fd0e8;
extern "C" __int64 BGSBtrDB_OutputModelInfoFunctor_call(void* a, void* b);
// 140511e10
namespace {
// the message the function builds: first argument at 00, int at 18C
struct Message140510660 {
    void* first;  // 00
    unsigned int unk08[97];  // 08..18B, not touched by the compared function
    int value18C;  // 18C
};
static_assert(sizeof(Message140510660) == 0x190, "Message140510660 layout");
}
extern "C" unsigned int BSResource_RemoveEntryByKey(unsigned int id, void* out);
extern "C" char BSStripedWorkQueue_DrainLanes(void* obj, char drain);
extern "C" unsigned int DAT_1431fd0ac;
struct BGSTerrainNode;
struct NiRefObject;
struct QueuedTerrainDowngradeLink;
namespace {
// Struct_1405108c0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405108c0_mgr {
    unsigned char _pad_0[0xD0];
    unsigned char entryDatabase[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405108c0_mgr) == 0xD8, "Struct_1405108c0_mgr layout");
}
namespace {
// Struct_1405108c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405108c0_unk00 {
    unsigned char _pad_0[0x8];
    void* worldSpace;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405108c0_unk00) == 0x10, "Struct_1405108c0_unk00 layout");
}
extern "C" int BGSTerrainUtils_BuildMeshFileName(void* buf, unsigned int size, const char* p, short a4, short a5, int a3);
extern "C" void* BGSBtrDB_DBTraits_ArgsType_ctor(void* out, BGSTerrainNode* owner, int a3, short a4, short a5);
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);
extern "C" bool BSResource_EntryDB_GetEntry(void* self, void* p, void* out, bool flag);
extern "C" int sub_1405152e0(void* self, const char* buf, void* v, void* holderRef, int zero, const void* taskHandle);
extern "C" void ReleasePooledNodeRef(NiRefObject* node);
extern "C" void BSResource_ReleaseEntryRef_14e00(QueuedTerrainDowngradeLink* entry);
extern "C" void* DAT_142079500;
namespace {
struct Frame {
    char outBuf[16];  // src: GUESS (low)
    void* nodeA;  // src: GUESS (low)
    void* nodeB;  // src: GUESS (low)
    char tmpRef[24];  // src: GUESS (low)
    char scratch[5];  // src: GUESS (low)
    char path[267];  // src: GUESS (low)
};
}

// sub_140510660  name: BGSBtrDB::OutputCache  // src: LE_MAP (?OutputCache@BGSBtrDB@@YAXPAVNiBinaryStream@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140510660: cloned from sub_140504d50 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140510660: spills (a1, a2) into a large stack frame and calls sub_140511e10(g_ctx+0x110, &v5) with v5=&v3.
// static
// body: MUDCRAB (unmapped/support/Owner510660_510660.cpp)
void BGSBtrDB::OutputCache(__int64 value /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    SKD_FN(140510660);
    Message140510660 message;
    message.first = (void*)value;
    message.value18C = flags;
    void* pending = &message;
    BGSBtrDB_OutputModelInfoFunctor_call(BSResource_EntryDB_BGSBtrDB_DB_pInstance + 0x110, &pending);
}

// sub_140510860  name: BGSBtrDB::InitSDM  // src: FO4_PDB (?InitSDM@BGSBtrDB@@YAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 3.0 above the next one)
// sub_140510860: fetch via sub_140ece880, vfunc+8 on global, drain via sub_140513f00, release global via vfunc[0] and null it.
// static
void BGSBtrDB::InitSDM() {
    SKD_FN(140510860);
    unsigned long long fetched;  // sub_140ece880 (BSResource_RemoveEntryByKey) stores a qword // src: GUESS (medium)
    BSResource_RemoveEntryByKey(g_TES_InitGlobalTable_int, &fetched);
    ((BSResource__IEntryDB*)(*(void**)&BSResource_EntryDB_BGSBtrDB_DB_pInstance))->CancelLoads();  // class: GUESS (confidence: medium) (read, not recorded)
    BSStripedWorkQueue_DrainLanes((*(void**)&BSResource_EntryDB_BGSBtrDB_DB_pInstance), 1);  // BSStripedWorkQueue::DrainLanes on the global object
    if ((*(void**)&BSResource_EntryDB_BGSBtrDB_DB_pInstance)) {
        ((PolymorphicObject*)(*(void**)&BSResource_EntryDB_BGSBtrDB_DB_pInstance))->DeletingDtor(0);  // release
        (*(void**)&BSResource_EntryDB_BGSBtrDB_DB_pInstance) = 0;
    }
}

// sub_1405108c0  name: BGSBtrDB::Request  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; BGSBtrDB::Request: builds the file name of a terrain mesh from the world, level and coordinates and asks the resource database for it)
// sub_1405108c0: resolves a child via vcall, builds two temporaries, runs the lookup chain, and clears *a1 on success path.
// static
unsigned int BGSBtrDB::Request(Struct_1405108c0* outRef /* src: GUESS (medium) */, Struct_140510210* srcRef /* src: GUESS (medium) */, int ctx /* src: GUESS (low) */, unsigned short kind /* src: GUESS (low) */, short extra /* src: GUESS (low) */) {
    SKD_FN(1405108c0);
    Frame frame;  // src: GUESS (low)
    long long lookupOut;  // src: GUESS (medium)
    unsigned int result;  // src: GUESS (high)

    TESForm* node = (TESForm*)((Struct_1405108c0_unk00*)srcRef->terrainManager)->worldSpace;  // src: GUESS (low)
    void* resolved = (void*)node->GetFormEditorID();  // src: GUESS (medium)
    BGSTerrainUtils_BuildMeshFileName(frame.scratch, 0x104, (const char*)resolved, kind, extra, ctx);
    void* resolveCtx = BGSBtrDB_DBTraits_ArgsType_ctor(frame.outBuf, (BGSTerrainNode*)srcRef, ctx, kind, extra);  // src: GUESS (low)
    Struct_1405108c0_mgr* mgr = (Struct_1405108c0_mgr*)BSResource_EntryDB_BGSBtrDB_DB_pInstance;  // src: GUESS (medium)
    Struct_140ec9c20* key = (Struct_140ec9c20*)BSResource_ID_ctor(frame.tmpRef, frame.path);  // src: GUESS (medium)
    result = 1;
    lookupOut = 0;
    if (BSResource_EntryDB_GetEntry(&mgr->entryDatabase, key, &lookupOut, 0)) {
        result = sub_1405152e0(&mgr->entryDatabase, frame.path, (void*)lookupOut, outRef, 0, resolveCtx);
        if (result == 6)
            ((void (*)())BSResource_IEntryDB_QRequestQueuedCB_instance)();
    }
    ReleasePooledNodeRef((NiRefObject*)frame.nodeB);
    ReleasePooledNodeRef((NiRefObject*)frame.nodeA);
    // Result 6 is handled above; only a successful non-6 result releases the old ref.
    if (result && result != 6 && outRef->heldEntry) {
        QueuedTerrainDowngradeLink* released = (QueuedTerrainDowngradeLink*)outRef->heldEntry;  // src: GUESS (medium)
        outRef->heldEntry = 0;
        BSResource_ReleaseEntryRef_14e00(released);  // retail 0x1405109d9: rcx = old *a1 (ref released)
    }
    return result;
}
