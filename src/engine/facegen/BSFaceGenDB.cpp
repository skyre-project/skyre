// BSFaceGenDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenDB.h
#include "types/BSFaceGenDB.h"
#include "polymorphic_object.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_140429020_DAT_1431e1178: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140429020_DAT_1431e1178 {
    unsigned char _pad_0[0xD0];
    unsigned char entryTable[0x128];         // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char releaseQueue[0x8];          // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140429020_DAT_1431e1178) == 0x200, "Struct_140429020_DAT_1431e1178 layout");
}
// Opaque_140429020_queue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140429020_queue;
// Opaque_140429020_tablePtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140429020_tablePtr;
struct Queue;
struct Table;
extern "C" unsigned int BSResource_RemoveEntryByKey(unsigned int, void*);
extern "C" void BSResource_RetireQueue_Drain(void* q /* src: GUESS (low) */, void* ptab /* src: GUESS (low) */);
extern "C" void BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_FlushReleases_2d4a0(void* target /* src: GUESS (low) */, char drainFlag /* src: GUESS (low) */);
extern "C" unsigned int DAT_1431e115c;
extern "C" unsigned int DAT_1431e116c;
extern "C" void* DAT_1431e1180;
extern "C" void* DAT_1431e1178;
// sub_140429170: spills a1, forwards &buf via void** to sub_140429670 and returns sub_1404294b0(...).
// Opaque_140429170_outPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140429170_outPtr;
extern "C" long long sub_140429670(void* self, void* out);
extern "C" long long BSResource_EntryDB_DumpActiveEntries(void* self, void** out);

// sub_140429020  name: BSFaceGenDB::KillSDM  // src: LE_MAP (?KillSDM@BSFaceGenDB@@YAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140429020: release two global objects via vtable slot 0 around a two-pass queue/table update.
// static
void BSFaceGenDB::KillSDM() {
    SKD_FN(140429020);
    unsigned long long lockState;  // src: GUESS (low) (qword out-param of sub_140ece880)
    Opaque_140429020_tablePtr* tablePtr;  // src: GUESS (medium) (cursor advanced into the table object)
    BSResource_RemoveEntryByKey(g_BSResource_RegisterEntryDBs_int, &lockState);
    BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_FlushReleases_2d4a0(g_BSResource_EntryDB_BSFaceGenDB_pInstance, 1);
    if (g_BSResource_EntryDB_BSFaceGenDB_pInstance) {
        ((PolymorphicObject*)g_BSResource_EntryDB_BSFaceGenDB_pInstance)->DeletingDtor(0);
        g_BSResource_EntryDB_BSFaceGenDB_pInstance = 0;
    }
    BSResource_RemoveEntryByKey(g_BSResource_RegisterEntryDBs_int_2, &lockState);
    int passesLeft = 2;  // src: GUESS (high) (loop runs exactly two passes)
    tablePtr = (Opaque_140429020_tablePtr*)((Struct_140429020_DAT_1431e1178*)BSResource_EntryDB_BSFaceGenDB_pInstance)->entryTable;
    Opaque_140429020_queue* queue = (Opaque_140429020_queue*)((Struct_140429020_DAT_1431e1178*)BSResource_EntryDB_BSFaceGenDB_pInstance)->releaseQueue;  // src: GUESS (medium) (second subobject of the same object)
    do {
        BSResource_RetireQueue_Drain(queue, &tablePtr);
        --passesLeft;
    } while (passesLeft);
    if (BSResource_EntryDB_BSFaceGenDB_pInstance) {
        ((PolymorphicObject*)BSResource_EntryDB_BSFaceGenDB_pInstance)->DeletingDtor(0);
        BSResource_EntryDB_BSFaceGenDB_pInstance = 0;
    }
}

// sub_1404290e0  name: BSFaceGenDB::FlushReleases  // src: LE_MAP (?FlushReleases@BSFaceGenDB@@YAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 4.8)
// static
void BSFaceGenDB::FlushReleases(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1404290e0);
    ((void (*)(void*, char))BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_FlushReleases_2d4a0)((*(char**)&g_BSResource_EntryDB_BSFaceGenDB_pInstance), flag);
    char* owner = (*(char**)&BSResource_EntryDB_BSFaceGenDB_pInstance);  // src: GUESS (low)
    char* request = owner + 0xd0;  // src: GUESS (low)
    if (flag) {
        s64 remaining = 2;  // src: GUESS (high)
        do {
            ((void (*)(void*, void*))BSResource_RetireQueue_Drain)(owner + 0x1f8, &request);
            remaining -= 1;
        } while (remaining != 0);
        return;
    }
    ((void (*)(void*, void*))BSResource_RetireQueue_Drain)(owner + 0x1f8, &request);
}

// sub_140429170  name: BSFaceGenDB::OutputCaches  // src: LE_MAP (?OutputCaches@BSFaceGenDB@@YAXPAVNiBinaryStream@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 3.9)
// static
long long BSFaceGenDB::OutputCaches(s64 value /* src: GUESS (low) */) {
    SKD_FN(140429170);
    // splitlocal_fix: retail stack record rsp+0x20..0x230 {v2 +0x0, v3 +0x208} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v2[0x0 + 0x210];
    using slf_v2_t0 = char[520];
    slf_v2_t0& buf = *reinterpret_cast<slf_v2_t0*>(slf_v2 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v2_t0) <= 0x208, "splitlocal_fix: v2 overruns its retail slot");
    using slf_v2_t1 = volatile long long;
    slf_v2_t1& spill = *reinterpret_cast<slf_v2_t1*>(slf_v2 + 0x0 + 0x208);  // src: GUESS (medium)
    static_assert(sizeof(slf_v2_t1) <= 0x8, "splitlocal_fix: v3 overruns its retail slot");
    spill = value;
    Opaque_140429170_outPtr* outPtr = (Opaque_140429170_outPtr*)buf;  // src: GUESS (medium)
    sub_140429670((*(char**)&g_BSResource_EntryDB_BSFaceGenDB_pInstance) + 0x110, &outPtr);
    outPtr = (Opaque_140429170_outPtr*)buf;
    return BSResource_EntryDB_DumpActiveEntries((*(char**)&BSResource_EntryDB_BSFaceGenDB_pInstance) + 0x110, (void**)&outPtr);
}
