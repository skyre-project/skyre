// BSModelDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSModelDB.h
#include "types/BSModelDB.h"
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"
#include "polymorphic_object.h"
#include "types/BSResource__IEntryDB.h"
#include "types/Struct_140152970.h"
#include <windows.h>
#include <intrin.h>
#include "types/Struct_140ec9c20.h"
#include "mem_tag_field_vcall.h"
#include "types/NiRefObject.h"
#include "types/BSResourceEntry.h"
#include "types/Struct_140152b50.h"
#include "types/Struct_140fcb560.h"
#include "global_names.h"  // global names

namespace {
// Struct_VALID_o: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VALID_o {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
}

namespace {
// Struct_140152b50_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140152b50_unk10 {
    unsigned char _pad_0[0x8];
    signed char unk08;  // 08
};
}

namespace {
// Struct_140fc9dd0_arHandle: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140fc9dd0_arHandle {
    unsigned char _pad_0[0x10];
    unsigned char loadState[0x8];  // 10  src: GUESS (medium)
};
}
struct BSResource__IEntryDB;
namespace {
// Struct_140fc8b40_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc8b40_table {
    unsigned char _pad_0[0x230];
    void* locationRoot;  // 230  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc8b40_table) == 0x238, "Struct_140fc8b40_table layout");
}
extern "C" void* BSResource_GetLocationRoot(void* out, char v);  // 140ece4c0
extern "C" long long BSResource_RegisterDBForExtension(int a, void* b);  // 140ece7f0
extern "C" BSResource__IEntryDB* IEntryDB_ctor(void* self);  // 140ecd450
extern "C" void* BSResource_DAP_Allocate(unsigned int size);  // 140ecf950
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void sub_140fca370(void* p);
extern "C" void BSResource_GlobalTableEntry_DebugFill_0x18(void* p);  // 140fca390
extern "C" void EmptyFunction_caa10(void* p);  // 140fcaa10
extern "C" void EmptyFunction_caa40(void* p);  // 140fcaa40
extern "C" void* DAT_14219dee8;
extern "C" char DAT_14331f5b0[];
extern "C" char DAT_14331f59c[];
extern "C" char DAT_14331f68c[];
extern "C" char DAT_14331f694[];
extern "C" char DAT_1420cf6a0[];
extern "C" char DAT_14331f698[];
extern "C" char DAT_14331f6a8[];
extern "C" char DAT_14331f6b0[];
extern "C" char DAT_14331f6c0[];
extern "C" char DAT_14331f6c8[];
extern "C" char DAT_14331f6d0[];
extern "C" char DAT_14331f6d8[];
extern "C" char DAT_14331f6e0[];
extern "C" char DAT_14331f7a0[];
extern "C" char DAT_14331f7a8[];
extern "C" char DAT_14331f7d8[];
extern "C" char DAT_14331f7e0[];
extern "C" char DAT_14331f7e8[];
extern "C" char DAT_1433277e8[];
extern "C" char DAT_1433257e8[];
extern "C" char DAT_1433277f0[];
extern "C" char DAT_141a696d0[];
namespace {
struct Hold {
    void* p;
    ~Hold() {}
};
}
namespace {
// Struct_140fc8cf0_singletonCopy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc8cf0_singletonCopy {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int releasedCount;                // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140fc8cf0_singletonCopy) == 0x22C, "Struct_140fc8cf0_singletonCopy layout");
}
namespace {
// Struct_140fc8cf0_entryPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc8cf0_entryPtr {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc8cf0_entryPtr) == 0x10, "Struct_140fc8cf0_entryPtr layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_142077698[];
extern "C" unsigned int BSResource_RemoveEntryByKey(unsigned int, void*);  // 140ece880
extern "C" char sub_140fcb2f0(void*, char);
extern "C" void BSResource_EntryDB_QueueReleasedEntry(void* base, void* val, unsigned int param3);  // 14019d710
// Opaque_140fc8e80_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc8e80_found;
namespace {
// Struct_140fc8e80_manager: a record only this function uses (the resource manager at DAT_14219dee8; its loader is embedded at +0xD0); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140fc8e80_manager {
    unsigned char _pad_0[0xD0];
    unsigned char entryDatabase[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc8e80_manager) == 0xD8, "Struct_140fc8e80_manager layout");
}
extern "C" char* BSResource_PrepareName(void*, unsigned long long, const char*, const void*);  // 140ecdeb0
extern "C" void* BSResource_ID_ctor(void*, const void*);  // 140ed3e80
extern "C" char DAT_14331f588;
extern "C" int sub_140fcb6b0(void*, void*, void*, void*, char, unsigned, void*);
extern "C" bool BSResource_EntryDB_GetOrCreateEntry_0bd20(void*, void*, void*, char);  // 14020bd20
extern "C" int MeshRequestQueue_QueueRequest(void*, void*, void*, void*, int, void*);  // 14020ca20
extern "C" void (*DAT_142079500)();
extern "C" void BSModelDB_Prepare(void*, void*);  // 140fc9dd0
extern "C" char str_1417f75e0[];
namespace {
// Struct_140fc92c0_HandleGuard_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fc92c0_HandleGuard_base {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_140fc92c0_HandleGuard_base) == 0x34, "Struct_140fc92c0_HandleGuard_base layout");
}
namespace {
// Struct_140fc92c0_handle: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc92c0_handle {
    unsigned char _pad_0[0x28];
    void* model;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc92c0_handle) == 0x30, "Struct_140fc92c0_handle layout");
}
extern "C" int BSModelDB_Demand_c8fe0(const char* param_1, void* param_2, const void* param_3);  // 140fc8fe0
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct HandleGuard {
    char* handle;  // src: GUESS (medium)
    HandleGuard() : handle(nullptr) {}
    ~HandleGuard() {
        BSResourceEntry* obj = (BSResourceEntry*)handle;  // src: GUESS (medium)
        if (obj) {
            char* singleton = (*(char**)&BSResource_EntryDB_BSModelDB_D_pInstance);  // src: GUESS (low)
            long v = obj->refCount;
            // CAS loop: last reference (0x30000001) queues the slot, otherwise decrement
            for (;;) {
                long prev = v;
                if (v == 0x30000001) {
                    v = _InterlockedCompareExchange((volatile long*)&obj->refCount, 0x40000000, v);
                    if (v == prev) {
                        char* base = singleton + 0x1f8;
                        BSResource_EntryDB_QueueReleasedEntry(base, handle, *(unsigned int*)&((Struct_140fc92c0_HandleGuard_base*)base)->unk30 + 1);
                        break;
                    }
                } else {
                    v = _InterlockedCompareExchange((volatile long*)&obj->refCount, v - 1, v);
                    if (v == prev) {
                        break;
                    }
                }
            }
        }
    }
};
}
namespace {
// Struct_140fc93d0_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc93d0_tbl {
    unsigned char _pad_0[0x14];
    int hitCount;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    unsigned char lock[0x4];  // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc93d0_tbl) == 0x20, "Struct_140fc93d0_tbl layout");
}
namespace {
// Struct_140fc93d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc93d0_slot {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc93d0_slot) == 0x8, "Struct_140fc93d0_slot layout");
}
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" long long BSScatterTable_FindKeyOrFreeSlot(void* table, void* key, void* sentinel);  // 14020cde0
extern "C" void BSModelDB_ReleaseEntry(void* old);  // 14020c650
extern "C" unsigned int sub_140fcb560(void*, void*, void*, void*, bool);
extern "C" __int64 BSModelDB_OutputModelInfoFunctor_call(char* self, __int64** args);  // 140fc9ec0
namespace {
// Struct_140fc9dd0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc9dd0_obj {
    unsigned char _pad_0[0x10];
    int loadState;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc9dd0_obj) == 0x14, "Struct_140fc9dd0_obj layout");
}
#define VALID(o) ((((((Struct_VALID_o*)o)->unk0C & 0x70000000u) + 0xd0000000u) & 0xefffffffu) == 0)
namespace {
// Struct_140fc9560_EntryGuard_mgr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fc9560_EntryGuard_mgr {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_140fc9560_EntryGuard_mgr) == 0x34, "Struct_140fc9560_EntryGuard_mgr layout");
}
namespace {
// Struct_140fc9560_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc9560_newObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc9560_newObj) == 0xC, "Struct_140fc9560_newObj layout");
}
namespace {
// Struct_140fc9560_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc9560_p {
    unsigned char _pad_0[0x28];
    Struct_140fc9560_newObj* modelNode;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc9560_p) == 0x30, "Struct_140fc9560_p layout");
}
namespace {
// Struct_140fc9560_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc9560_table {
    unsigned char _pad_0[0x14];
    unsigned int hitCount;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    unsigned char lock[0x4];  // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc9560_table) == 0x20, "Struct_140fc9560_table layout");
}
namespace {
struct Struct_140fc9560_found;
}
namespace {
// Struct_140fc9560_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc9560_outPtr {
    void* node;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc9560_outPtr) == 0x8, "Struct_140fc9560_outPtr layout");
}
namespace {
// Struct_140fc9560_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc9560_slot {
    Struct_140fc9560_found* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc9560_slot) == 0x8, "Struct_140fc9560_slot layout");
}
namespace {
// Struct_140fc9560_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc9560_entry {
    unsigned int fileHash;                 // 00  src: GUESS (medium)
    unsigned int extension;                 // 04  src: GUESS (medium)
    unsigned int directoryHash;                 // 08  src: GUESS (medium)
    unsigned int state;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140fc9560_entry) == 0x10, "Struct_140fc9560_entry layout");
}
namespace {
struct EntryGuard {
    char* p;  // src: GUESS (medium) (entry pointed to by the lookup, released on exit)
    __forceinline EntryGuard() : p(nullptr) {}
    __forceinline ~EntryGuard() {
        BSResourceEntry* c = (BSResourceEntry*)p;  // src: GUESS (medium) (copy of guarded entry)
        if (c) {
            char* base = (*(char**)&BSResource_EntryDB_BSModelDB_D_pInstance);  // src: GUESS (medium) (global resource manager)
            long v = c->refCount;  // src: GUESS (medium) (entry state word)
            for (;;) {
                long prev = v;  // src: GUESS (low) (state before CAS)
                if (v == 0x30000001) {
                    v = _InterlockedCompareExchange((volatile long*)&c->refCount, 0x40000000, 0x30000001);
                    if (v == 0x30000001) {
                        char* mgr = base + 0x1F8;  // src: GUESS (medium) (manager sub-object)
                        unsigned int arg3 = *(unsigned int*)&((Struct_140fc9560_EntryGuard_mgr*)mgr)->unk30 + 1;  // src: GUESS (low) (next counter value)
                        ((void (*)(char* base, char* val, unsigned int param3))BSResource_EntryDB_QueueReleasedEntry)(mgr, (char*)c, arg3);
                        break;
                    }
                } else {
                    v = _InterlockedCompareExchange((volatile long*)&c->refCount, v - 1, v);
                    if (v == prev) {
                        break;
                    }
                }
            }
        }
    }
};
}

// sub_140fc8b40  name: BSModelDB::InitSDM  // src: LE_MAP (?InitSDM@BSModelDB@@YAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 8.7 above the next one)
// sub_140fc8b40: lazy one-time init of the global table block, then stores the held value and calls the finaliser.
// static
long long BSModelDB::InitSDM() {
    SKD_FN(140fc8b40);
    Hold held;  // src: GUESS (low) RAII holder whose p receives the value stored at +0x230
    BSResource_GetLocationRoot(&held.p, 0);
    Struct_140fc8b40_table* table = (Struct_140fc8b40_table*)BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (medium) global table block, NULL until first init
    if (!table) {
        table = (Struct_140fc8b40_table*)g_BSResource_EntryDB_BSModelDB_DBTraits;
        IEntryDB_ctor(g_BSResource_EntryDB_BSModelDB_DBTraits);
        *(void**)g_BSModelDB_InitSDM_ptr = 0;
        *(unsigned*)g_BSModelDB_InitSDM_int = 0;
        *(void**)g_BSModelDB_InitSDM_ptr_2 = g_BSModelDB_InitSDM_data;
        *(void**)g_BSModelDB_InitSDM_ptr_3 = 0;
        *(unsigned*)g_BSModelDB_InitSDM_int_2 = 0;
        *(void**)g_BSModelDB_InitSDM_ptr_4 = BSResource_DAP_Allocate(0x200);
        *(unsigned long long*)g_BSModelDB_InitSDM_ptr_5 = 0x40;
        *(void**)g_BSModelDB_InitSDM_ptr_6 = 0;
        *(void**)g_BSModelDB_InitSDM_ptr_7 = 0;
        memset(*(void**)g_BSModelDB_InitSDM_ptr_4, 0, 0x200u);
        EHVectorConstructorIterator(g_BSModelDB_InitSDM_data_2, 0x18, 8, sub_140fca370, EmptyFunction_caa10);
        *(unsigned*)g_BSModelDB_InitSDM_int_3 = 0;
        EHVectorConstructorIterator(g_BSModelDB_InitSDM_data_3, 0x18, 2, sub_140fca370, EmptyFunction_caa10);
        *(unsigned*)g_BSModelDB_InitSDM_int_4 = 0;
        *(void**)g_pBSResource_Location_8 = 0;
        char* entry = g_BSModelDB_InitSDM_data_4;  // src: GUESS (low) first 0x18-byte element of the array
        u64 remaining = 0x400;  // src: GUESS (medium) element count
        EHVectorConstructorIterator(g_BSModelDB_InitSDM_data_4, 0x18, 0x400, BSResource_GlobalTableEntry_DebugFill_0x18, EmptyFunction_caa40);
        *(unsigned*)g_BSModelDB_InitSDM_int_5 = 0x400;
        char** slot = (char**)g_BSModelDB_InitSDM_data_5;  // src: GUESS (low) write cursor into pointer table
        // fills the pointer table with the address of each 0x18-byte element
        do {
            *slot = entry;
            entry += 0x18;
            ++slot;
            --remaining;
        } while (remaining);
        *(void**)g_BSModelDB_InitSDM_ptr_8 = 0;
        *(void**)g_BSResource_EntryDB_BSModelDB_DBTraits = BSResource_EntryDB_BSModelDB_DBTraits_vftable;
        BSResource_EntryDB_BSModelDB_D_pInstance = table;
    }
    table->locationRoot = held.p;
    return BSResource_RegisterDBForExtension(*(unsigned*)g_BSModelDB_int, BSResource_EntryDB_BSModelDB_D_pInstance);
}

// sub_140fc8cf0  name: BSModelDB::KillSDM  // src: FO4_PDB (?KillSDM@BSModelDB@@YAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 7.2 above the next one)
// static
void BSModelDB::KillSDM() {
    SKD_FN(140fc8cf0);
    s64 removedKey;  // src: GUESS (low)
    Struct_140152970* singleton;  // src: GUESS (medium)
    char* processingFlag;  // src: GUESS (medium)
    Struct_140152970* mgr;  // src: GUESS (medium)
    Struct_140fc8cf0_entryPtr* entryPtr;  // src: GUESS (medium)
    Struct_140fc8cf0_entryPtr* heldEntry;  // src: GUESS (medium)
    Struct_140fc8cf0_singletonCopy* singletonCopy;  // src: GUESS (medium)
    unsigned int observed;  // src: GUESS (medium)
    unsigned int expected;  // src: GUESS (medium)
    unsigned int index;  // src: GUESS (medium)

    BSResource_RemoveEntryByKey((*(unsigned int*)&g_BSModelDB_int), &removedKey);
    ((BSResource__IEntryDB*)(*(char**)&BSResource_EntryDB_BSModelDB_D_pInstance))->CancelLoads();  // class: GUESS (confidence: medium) (read, not recorded)
    singleton = (Struct_140152970*)(*(char**)&BSResource_EntryDB_BSModelDB_D_pInstance);
    // per-thread flag set while the singleton is being processed
    processingFlag = ((char**)__readgsqword(0x58))[g_tls_index] + 0x9E4;
    *processingFlag = 1;
    sub_140fcb2f0(singleton, true);
    *processingFlag = 0;
    mgr = (Struct_140152970*)(*(char**)&BSResource_EntryDB_BSModelDB_D_pInstance);
    observed = mgr->tableLock;
    do {
        expected = observed & 0x7FFFFFFF;
        observed = _InterlockedCompareExchange((volatile long*)&mgr->tableLock,
                                               (observed & 0x7FFFFFFF) + 1,
                                               observed & 0x7FFFFFFF);
    } while (expected != observed);
    for (index = 0; index < mgr->unk118; index = index + 1) {
        entryPtr = (Struct_140fc8cf0_entryPtr*)((char**)mgr->entries)[(size_t)index];
        if (entryPtr) {
            if ((char*)entryPtr != g_BSResource_EntryDB_FindOrCreateEntry_0b450_pEntry) {
                if (((entryPtr->flags) & 0x70000000u) - 0x30000000u == 0 ||
                    ((((entryPtr->flags) & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) == 0) {
                    heldEntry = (Struct_140fc8cf0_entryPtr*)((char**)mgr->entries)[(size_t)index];
                    _InterlockedIncrement((volatile long*)&heldEntry->flags);
                    if (heldEntry) {
                        singletonCopy = (Struct_140fc8cf0_singletonCopy*)(*(char**)&BSResource_EntryDB_BSModelDB_D_pInstance);
                        observed = heldEntry->flags;
                        do {
                            for (;;) {
                                expected = observed;
                                if (observed == 0x30000001) break;
                                observed = _InterlockedCompareExchange((volatile long*)&heldEntry->flags,
                                                                       observed - 1,
                                                                       observed);
                                if (observed == expected) goto LABEL_12;
                            }
                            observed = _InterlockedCompareExchange((volatile long*)&heldEntry->flags,
                                                                   0x40000000,
                                                                   0x30000001);
                        } while (observed != 0x30000001);
                        BSResource_EntryDB_QueueReleasedEntry(&singletonCopy->releaseQueue, heldEntry, singletonCopy->releasedCount + 1);
                    }
                }
            }
        }
    LABEL_12:;
    }
    _InterlockedDecrement((volatile long*)&mgr->tableLock);
    _mm_mfence();
    if ((*(char**)&BSResource_EntryDB_BSModelDB_D_pInstance)) {
        ((PolymorphicObject*)(*(char**)&BSResource_EntryDB_BSModelDB_D_pInstance))->DeletingDtor(0);
        (*(char**)&BSResource_EntryDB_BSModelDB_D_pInstance) = 0;
    }
}

// sub_140fc8e80  name: BSModelDB::Request  // src: FO4_PDB (BSModelDB::Request, tufill sim 0.93)
// sub_140fc8e80 -- queue-load a mesh by name: if !name || !*name return 1; path = prefix+name (sub_140ecdeb0 into a 0x104 buffer),
// canonical key (sub_140ed3e80); if DAT_14331f588 take the new-style path sub_140fcb6b0(mgr+0xd0,...) else lookup sub_14020bd20 and
// load via sub_14020ca20(mgr+0xd0, 0, found, a, c, b); status 6 -> call DAT_142079500; status 0 -> sub_140fc9dd0(a, b); returns status. (src: GUESS (low))
// static
int BSModelDB::Request(const char* name /* src: GUESS (high) */, void** loadCtx /* src: GUESS (low) (first load argument, passed through) */, void* loadOwner /* src: GUESS (low) (second load argument, passed through) */, unsigned loadFlags /* src: GUESS (low) (flags passed to the loader) */) {
    SKD_FN(140fc8e80);
    int status = 1;  // src: GUESS (medium) (return value of the load path)
    if (name == 0) return 1;
    if (*name == 0) return 1;
    char pathBuf[0x108];  // src: GUESS (medium) (0x104-byte path buffer)
    char key1[16];  // src: GUESS (medium) (canonical key)
    char key2[16];  // src: GUESS (medium) (key for new-style path)
    const char* path = BSResource_PrepareName(pathBuf, 0x104, name, str_Meshes);  // src: GUESS (medium) prefix + name, in pathBuf (text)
    BSResource_ID_ctor(key1, path);
    char useNewPath = BSModelDB_bCreateIfNotExist;  // src: GUESS (medium) (global mode flag)
    Struct_140fc8e80_manager* manager = (Struct_140fc8e80_manager*)(*(char**)&BSResource_EntryDB_BSModelDB_D_pInstance);  // src: GUESS (medium) (resource manager; +0xd0 is its loader)
    if (useNewPath == 0) {
        Opaque_140fc8e80_found* found = 0;  // src: GUESS (medium) (cache entry output)
        if (!BSResource_EntryDB_GetOrCreateEntry_0bd20(manager->entryDatabase, key1, &found, 0)) goto skip;
        status = MeshRequestQueue_QueueRequest(manager->entryDatabase, 0, found, loadCtx, loadFlags, loadOwner);  // src: GUESS (low)
    } else {
        Struct_140ec9c20* key2Val = (Struct_140ec9c20*)BSResource_ID_ctor(key2, path);  // src: GUESS (low) (second key value)
        status = sub_140fcb6b0(manager->entryDatabase, (void*)path, key2Val, loadCtx, useNewPath, loadFlags, loadOwner);  // src: GUESS (low)
    }
    if (status == 6) BSResource_IEntryDB_QRequestQueuedCB_instance();
skip:
    if (status == 0) BSModelDB_Prepare(loadCtx, loadOwner);  // src: GUESS (low)
    return status;  // src: GUESS (low)
}

// sub_140fc92c0  name: BSModelDB::Demand  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140fc92c0 -- look up a handle and assign its owner (+0x28) into *out
// static
int BSModelDB::Demand(char* modelDb /* src: GUESS (low) */, void* outOwner__p, long long lookupParam /* src: GUESS (low) */) {
    SKD_FN(140fc92c0);
    RefObj** outOwner /* src: GUESS (medium) */ = (RefObj**)outOwner__p;
    HandleGuard guard;  // src: GUESS (high)
    int status = BSModelDB_Demand_c8fe0(modelDb, &guard.handle, (const void*)lookupParam);  // src: GUESS (medium)
    if (status == 0) {
        RefObj* prevOwner = *outOwner;  // src: GUESS (medium)
        RefObj* newOwner = (RefObj*)((Struct_140fc92c0_handle*)guard.handle)->model;  // src: GUESS (medium)
        if (prevOwner != newOwner) {
            if (newOwner) {
                _InterlockedIncrement(&newOwner->refCount);
            }
            *outOwner = newOwner;
            if (prevOwner && _InterlockedExchangeAdd(&prevOwner->refCount, -1) == 1) {
                ((NiRefObject*)prevOwner)->DeleteThis();
            }
        }
    } else {
        RefObj* prevOwner = *outOwner;  // src: GUESS (medium)
        if (prevOwner) {
            *outOwner = nullptr;
            if (_InterlockedExchangeAdd(&prevOwner->refCount, -1) == 1) {
                ((NiRefObject*)prevOwner)->DeleteThis();
            }
        }
    }
    return status;  // src: GUESS (low)
}

// sub_140fc93d0  name: BSModelDB::GetCached  // src: FO4_PDB (BSModelDB::GetCached, tufill sim 0.94)
// sub_140fc93d0 -- look up the cached resource entry for "meshes\" + name in the table at DAT_14219dee8+0x110
// under its reader lock (lock word at +0x1c: bit31 = writer; readers CAS-increment it, Sleep(0) up to 0x2710
// spins then Sleep(1)).  An entry is accepted when its 12-byte key matches and its flag field is in state 3 or 4
// ((flags & 0x70000000) + 0xd0000000 has no bits outside 0x10000000); the accepted entry gets +1 ref (+0xc) and the
// table's hit counter (+0x14) is bumped.  The result replaces *slot (releasing the previous occupant through
// sub_14020c650 when it changed); returns whether a resource was found.
// static
bool BSModelDB::GetCached(const char* apNameText /* name src: FO4_PDB */, void* arResult__p) {
    SKD_FN(140fc93d0);
    Struct_140fc93d0_slot* arResult /* name src: FO4_PDB */ = (Struct_140fc93d0_slot*)arResult__p;
    if (!apNameText || *apNameText == 0)
        return false;
    char pathBuf[0x104];  // src: GUESS (medium) (scratch for the built path)
    char keyBuf[16];  // src: GUESS (medium) (scratch for the key wrapper)
    long long path = ((long long (*)(void*, unsigned long long, const char*, const char*))BSResource_PrepareName)(pathBuf, 0x104, apNameText, str_Meshes);
    Struct_140ec9c20* key = (Struct_140ec9c20*)BSResource_ID_ctor(keyBuf, (const void*)path);  // src: GUESS (medium) (12-byte lookup key)
    Struct_140fc93d0_tbl* tbl = (Struct_140fc93d0_tbl*)((*(char**)&BSResource_EntryDB_BSModelDB_D_pInstance) + 0x110);  // src: GUESS (medium) (resource table)
    volatile long* lock = (volatile long*)&tbl->lock;  // src: GUESS (high) (reader/writer lock word)
    unsigned spins = 0;  // src: GUESS (high) (back-off counter)
    unsigned seen = *lock;  // src: GUESS (medium) (last observed lock value)
    for (;;) {
        unsigned expect = seen & 0x7fffffffu;  // src: GUESS (high) (reader count without writer bit)
        seen = _InterlockedCompareExchange(lock, expect + 1, expect);
        if (seen == expect)
            break;
        if (spins >= 0x2710u) {
            Sleep(1);
        } else {
            spins++;
            Sleep(0);
        }
        seen = *lock;
    }
    void* found = 0;  // src: GUESS (high) (accepted entry or null)
    Struct_140fc93d0_slot* slotEntry = (Struct_140fc93d0_slot*)BSScatterTable_FindKeyOrFreeSlot(tbl, key, g_BSResource_EntryDB_FindOrCreateEntry_0b450_pEntry);  // src: GUESS (medium) (table probe result)
    if (slotEntry) {
        unsigned* entry = (unsigned*)slotEntry->entry;  // src: GUESS (medium) (candidate resource entry)
        if (entry && (char*)entry != g_BSResource_EntryDB_FindOrCreateEntry_0b450_pEntry && entry[2] == key->directoryHash &&
            (((unsigned long long)entry[1] << 32) | entry[0]) == (((unsigned long long)key->extension << 32) | key->fileHash) &&
            ((((entry[3] & 0x70000000u) + 0xd0000000u) & 0xefffffffu) == 0)) {
            _InterlockedIncrement((volatile long*)&entry[3]);  // take a reference on the accepted entry
            (tbl->hitCount)++;  // table hit counter
            found = entry;
        }
    }
    _mm_mfence();
    _InterlockedDecrement(lock);
    Struct_140152b50* old = (Struct_140152b50*)arResult->entry;  // src: GUESS (high) (previous occupant of *slot)
    if (found != old) {
        arResult->entry = found;
        BSModelDB_ReleaseEntry(old);
    }
    return found != 0;
}

// sub_140fc9780  name: BSModelDB::AddModel  // src: LE_MAP (?AddModel@BSModelDB@@YAXPBDABV?$NiPointer@VNiNode@@@@AAV?$BSTSmartPointer@V?$Entry@V?$NiPointer@VNiNode@@@@UCArgs@?$EntryDBTraits@UDBTraits@BSModelDB@@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BSModelDB@@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@@2@@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fc9780 -- if path non-empty: build "meshes\" + path in a 0x104 buffer (sub_140ecdeb0), wrap in a string temp (sub_140ed3e80),
// forward to sub_140fcb560(DAT_14219dee8+0xd0, tmp, a2, a3, a4).
// static
void BSModelDB::AddModel(const char* path, long long arg2 /* src: GUESS (low) */, Struct_140fcb560* cachedNode /* src: GUESS (low) */, bool arg4 /* src: GUESS (low) */) {
    SKD_FN(140fc9780);
    char tmp[16];  // src: GUESS (medium) string temp wrapping the built path
    char buf[264];  // src: GUESS (medium) 0x104-byte path buffer
    volatile long long r;  // src: GUESS (medium) result of path build
    if (path != 0 && *path != 0) {
        r = ((long long (*)(void*, int, const char*, const char*))BSResource_PrepareName)(buf, 0x104, path, str_Meshes);
        BSResource_ID_ctor(tmp, (const void*)r);
        sub_140fcb560((*(char**)&BSResource_EntryDB_BSModelDB_D_pInstance) + 0xd0, tmp, (void*)arg2, cachedNode, arg4);
    }
}

// sub_140fc9820  name: BSModelDB::OutputCache  // src: LE_MAP (?OutputCache@BSModelDB@@YAXPAVNiBinaryStream@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Thin wrapper: forwards (DAT_14219dee8+0x110, &a1-slot holding &v3) to sub_140fc9ec0.
// static
__int64 BSModelDB::OutputCache(__int64 value /* src: GUESS (low) */, int index /* src: GUESS (low) */) {
    SKD_FN(140fc9820);
    // splitlocal_fix: retail stack record rsp+0x20..0x1b0 {v3 +0x0, v4 +0x18c} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v3[0x0 + 0x190];  // src: GUESS (low)
    using slf_v3_t0 = __int64;
    slf_v3_t0& rec_value = *reinterpret_cast<slf_v3_t0*>(slf_v3 + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v3_t0) <= 0x18c, "splitlocal_fix: v3 overruns its retail slot");
    using slf_v3_t1 = int;
    slf_v3_t1& rec_index = *reinterpret_cast<slf_v3_t1*>(slf_v3 + 0x0 + 0x18c);  // src: GUESS (low)
    static_assert(sizeof(slf_v3_t1) <= 0x4, "splitlocal_fix: v4 overruns its retail slot");
    char pad[0x188];  // src: GUESS (low) (stack padding to keep the retail frame layout)
    rec_value = value;
    rec_index = index;
    *(__int64**)&value = &rec_value;
    return BSModelDB_OutputModelInfoFunctor_call((*(char**)&BSResource_EntryDB_BSModelDB_D_pInstance) + 0x110, (__int64**)&value);
}

// sub_140fc9dd0  name: BSModelDB::Prepare  // src: FO4_PDB (BSModelDB::Prepare, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.923), agrees with candidate rank 1)
// sub_140fc9dd0 -- state-machine wait/ack on *self->+0x10 (0 -> 1 -> 2) guarded by validity bits at +0xc; spin with Sleep
// static
void BSModelDB::Prepare(char** arHandle /* name src: FO4_PDB */, char* arArgs /* name src: FO4_PDB */) {
    SKD_FN(140fc9dd0);
    if (((Struct_140152b50_unk10*)arArgs)->unk08 == 0) return;
    char* obj = *arHandle;  // src: GUESS (medium)
    if (!VALID(obj)) return;
    unsigned spinCount = 0;  // src: GUESS (medium)
    int state;  // src: GUESS (high)
    do {
        // state word at +0x10: 0 = unclaimed, 1 = loading, 2 = ready
        state = ((Struct_140fc9dd0_obj*)obj)->loadState;
    again:
        while (state == 0) {
            if (!VALID(*arHandle)) goto fin;
            // claim the load: 0 -> 1 atomically
            state = _InterlockedCompareExchange((long*)&((Struct_140fc9dd0_arHandle*)(*arHandle))->loadState[0], 1, 0);
            if (state == 0) {
            fin:
                if (!VALID(*arHandle)) return;
                // publish ready: 1 -> 2, then fence so other threads see the loaded data
                _InterlockedCompareExchange((long*)&((Struct_140fc9dd0_arHandle*)(*arHandle))->loadState[0], 2, 1);
                _mm_mfence();
                return;
            }
        }
        if (state != 1) {
            if (state == 2) return;
            goto again;
        }
        // another thread is loading; back off with Sleep, longer after many spins
        bool longSpin = 9999 < spinCount;  // src: GUESS (low)
        if (!longSpin) spinCount++;
        Sleep(longSpin);
        obj = *arHandle;
    } while (VALID(obj));
    state = 0;
    goto again;
}

// sub_140fc9560  name: BSModelDB::Demand  // src: GUESS (confidence: medium) (prepends "meshes\\" to the path, looks up a keyed hash table under a reader lock, and refcounts the )
// Looks up a mesh entry by normalized path in the global resource table and assigns its node pointer.
// static
bool BSModelDB::Demand_140fc9560(char* source /* src: GUESS (medium) (normalized path input) */, void* outPtr__p) {
    SKD_FN(140fc9560);
    Struct_140fc9560_outPtr* outPtr /* src: GUESS (medium) (out node pointer slot) */ = (Struct_140fc9560_outPtr*)outPtr__p;
    unsigned int spinCount = 0;  // src: GUESS (high) (spin iterations before Sleep(1))
    EntryGuard guard;
    bool result = false;

    if (source && *source) {
        long long keyBuf[3];
        char pathBuf[264];
        char* normPath = ((char* (*)(char* dst, unsigned long long size, char* a, char* b))BSResource_PrepareName)(pathBuf, 0x104, source, "meshes\\");  // src: GUESS (medium) (path with "meshes\\" prefix)
        Struct_140152970* mgr = (Struct_140152970*)(*(char**)&BSResource_EntryDB_BSModelDB_D_pInstance);  // src: GUESS (medium) (global resource manager)
        Struct_140ec9c20* key = ((Struct_140ec9c20 * (*)(long long* self, const void* arg)) BSResource_ID_ctor)(keyBuf, normPath);  // src: GUESS (medium) (hashed key, 3 dwords)
        Struct_140fc9560_table* table = (Struct_140fc9560_table*)&mgr->entries;  // src: GUESS (medium) (resource table sub-object)
        char* found = nullptr;  // src: GUESS (high) (matched entry or null)

        long lockVal = *(volatile long*)&table->lock;  // src: GUESS (medium) (table lock word)
        for (;;) {
            long expected = lockVal & 0x7FFFFFFF;  // src: GUESS (low) (reader count from lock word)
            long prev = _InterlockedCompareExchange((volatile long*)&table->lock, expected + 1, expected);  // src: GUESS (low) (value before CAS)
            lockVal = prev;
            if (prev == expected)
                break;
            if (spinCount < 0x2710) {
                ++spinCount;
                Sleep(0);
            } else {
                Sleep(1);
            }
        }

        Struct_140fc9560_slot* slot = (Struct_140fc9560_slot*)((long long (*)(long long* t, unsigned* key, long long* sentinel))BSScatterTable_FindKeyOrFreeSlot)((long long*)table, (unsigned*)key, &(*(long long*)&g_BSResource_EntryDB_FindOrCreateEntry_0b450_pEntry));  // src: GUESS (medium) (bucket slot for key)
        if (slot) {
            Struct_140fc9560_entry* entry = (Struct_140fc9560_entry*)slot->entry;  // src: GUESS (medium) (entry in bucket)
            if (entry && (char*)entry != (char*)&(*(long long*)&g_BSResource_EntryDB_FindOrCreateEntry_0b450_pEntry)) {
                if (entry->directoryHash == key->directoryHash) {
                    unsigned long long eKey = ((unsigned long long)entry->extension << 32) | entry->fileHash;  // src: GUESS (medium) (entry key)
                    unsigned long long kKey = ((unsigned long long)key->extension << 32) | key->fileHash;  // src: GUESS (medium) (lookup key)
                    if (eKey == kKey) {
                        unsigned int state = entry->state;  // src: GUESS (medium) (entry state word)
                        if ((((state & 0x70000000) + 0xD0000000) & 0xEFFFFFFF) == 0) {
                            _InterlockedIncrement((volatile long*)&entry->state);
                            found = (char*)entry;
                            ++table->hitCount;
                        }
                    }
                }
            }
        }

        _mm_mfence();
        _InterlockedDecrement((volatile long*)&table->lock);

        if (found) {
            guard.p = found;
            ((void (*)(char* node))BSModelDB_ReleaseEntry)(nullptr);
        }
        result = (found != nullptr);
        if (found) {
            NiRefObject* oldObj = (NiRefObject*)outPtr->node;  // src: GUESS (medium) (previously held node)
            Struct_140fc9560_newObj* newObj = ((Struct_140fc9560_p*)guard.p)->modelNode;  // src: GUESS (medium) (node of found entry)
            if (((char*)oldObj) != (char*)newObj) {
                if (newObj) {
                    _InterlockedIncrement((volatile long*)&newObj->refCount);
                }
                outPtr->node = newObj;
                if (oldObj) {
                    if (_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1) {
                        oldObj->DeleteThis();
                    }
                }
            }
        }
    }

    return result;
}
