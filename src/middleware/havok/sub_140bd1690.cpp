// name: BShkbAnimationGraph::LoadGame  // src: GUESS (confidence: high) (reads the graph's saved state: active nodes, state machines, variables, clip times, events and pose)
// sub_140bd1690: animation-graph save-game load (BShkbAnimationGraph). Reads the graph's saved state from the
// load stream `in` (vtable readers: +0x08 version, +0x10 0x30-byte block, +0x20 16-byte vector, +0x30 dword,
// +0x38 byte, +0x40 word, +0x48 word, +0x50 int, +0x58 u32 count, +0x60 BSFixedString) into a dozen temporary
// scrap-heap containers (scatter tables / arrays on the stack), restores variable values straight into the live
// behaviour graph, collects event-payload records, then hands everything to sub_140c3f3d0 (SaveDataRestore)
// and tears the temporaries down.
//
// All stack objects live in one frame buffer at their RETAIL rsp offsets (rbp = rsp + 0x100), so every
// container, the split BSFixedString/array structs and the home slots passed by address (rbp+0x3b0 holds `this`
// and is later overwritten by a hash, rbp+0x3c0 is a scratch slot) keep retail's exact layout and aliasing.
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbStringEventPayload.h"
#include "types/hkbBehaviorGraphData.h"
#include "types/MemoryManager.h"
#include "types/AnimationStreamLoadGame.h"
#include "types/BShkbAnimationGraph.h"
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names
#include "types/hkbVariableValueSet.h"

namespace {
// Struct_tableInit_1690_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_tableInit_1690_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];  // +08
    unsigned char unk0C[0x4];  // +0C
    unsigned char unk10[0x8];  // +10
    void* unk18;                        // 18
    unsigned char unk20[0x8];           // 20
};
}

namespace {
// Struct_140bd1690_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd1690_arr {
    unsigned char _pad_0[0x8];
    unsigned char storage[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd1690_arr) == 0x18, "Struct_140bd1690_arr layout");
}

namespace {
// Struct_140bd1690_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd1690_data_el {
    unsigned char _pad_0[0x4];
    signed char variableType;  // 04  src: GUESS (medium)
    unsigned char _pad_5[0x1];
};
static_assert(sizeof(Struct_140bd1690_data_el) == 0x6, "Struct_140bd1690_data_el layout");
}

namespace {
// Struct_140bd1690_fr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd1690_fr {
    unsigned char _pad_0[0x100];
    unsigned char unk100[0x8];  // 100  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bd1690_fr) == 0x108, "Struct_140bd1690_fr layout");
}

namespace {
// Struct_140bd1690_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd1690_self {
    unsigned char _pad_0[0x243];
    unsigned char isLoading[0x5];  // 243  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd1690_self) == 0x248, "Struct_140bd1690_self layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" char DAT_14369a810[];  // MemoryManager
extern "C" char DAT_14369ac98[];  // its init-once flag
extern "C" char DAT_14326fb48[];  // empty BSFixedString
extern "C" DWORD DAT_14325a844;  // Havok memory-router TLS index
extern "C" char DAT_1420c5c9c[];  // scatter-table sentinels
extern "C" char DAT_1420c5c98[];
extern "C" char DAT_1420c5c94[];
extern "C" char DAT_1420b3ba4[];
extern "C" char DAT_1420c5c90[];
extern "C" char DAT_1420c5c8c[];
extern "C" char DAT_1420c5c88[];
extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" char vtbl_141835d38[];  // BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<8>>
extern "C" char vtbl_1419dd3d8[];  // hkbStringEventPayload

extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(char* mm, const char* name);  // 140cdd7e0
extern "C" void* ScrapHeap_Allocate(void* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void** BSFixedString_ctor_b1040(void* dst, const void* src);  // 140eb1040
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" char** BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" long long BSFixedString_length(void* str);  // 140eb1380
extern "C" char BSScatterTable_Insert_d6030(void* table, void* key, void* val, void* ctx);  // 140bd6030
extern "C" char CacheTable_InsertOrUpdate(void* table, void* key, void* val, void* ctx);  // 140bd5c60
extern "C" bool BSTScatterTable_Insert_d6480(void* table, void* key, void* val, void* ctx);  // 140bd6480
extern "C" char ScatterTable_InsertOrAssign_d6210(void* table, void* key, void* val, void* ctx);  // 140bd6210
extern "C" void BSTScatterTable_BSFixedString_Value14_insert(void* table, void* key, void* val, void* ctx);  // 140bd5e60
extern "C" char* BSTScrapHashMap_Entry0x18_ctor(void* self, unsigned n);  // 140bd71a0
extern "C" void sub_140bd58f0(AnimationStreamLoadGame* in, void* map, unsigned n);
extern "C" void UserFlagTable_LoadFromSource(AnimationStreamLoadGame* in, void* map, unsigned n);  // 140bd59d0
extern "C" void* BShkbUtils_GetCurrentVariableSetFromGraph(void* graph);  // 140bdf360
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char BSTArrayBase_InitialReserve(void* size, void* functor, unsigned n, unsigned elemSize);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArray_16B_CopyFrom(void* src, void* dst);  // 140bd5160
extern "C" char* hkStringPtr_ctor_a76c0(void* a);  // 140aa76c0
extern "C" unsigned long long* hkStringPtr_ctor_a77f0(void* self, unsigned long long v);  // 140aa77f0
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* table, unsigned long long key, unsigned long long def);  // 140aa6960
extern "C" void hkbEventQueue_PushBack(void* self, void* item);  // 140bdc730
extern "C" void BShkbUtils_RestoreSaveData(void* self, void* lists);  // 140c3f3d0
extern "C" void sub_140bcedb0(void* self, void* opts, long long cameraPosition);
extern "C" void BShkbAnimationGraph_ResetRagdollState(BShkbAnimationGraph* self);  // 140bcd150
extern "C" void hkbEventQueue_enqueueAll(void* self, void* payloads);  // 140afdba0
extern "C" void BSTScrapHashMap_Entry0x28_dtor_d8210(void* self);  // 140bd8210
extern "C" void sub_140bdc7c0(void* self);
extern "C" void BSTScrapHashMap_Entry0xA8_dtor(void* self);  // 140bd8370
extern "C" void BSTScrapHashMap_Entry0x48_dtor(void* self);  // 140bd8410
extern "C" void BSTScrapHashMap_Entry0x18_dtor_d84b0(void* self);  // 140bd84b0
extern "C" void BSTScrapHashMap_BSFixedString_BSTTuple_float_bool_dtor(void* self);  // 140541200
extern "C" void BSTScrapHashMap_Entry0x50_dtor(void* self);  // 140bd8150
extern "C" void BSScrapArray_Record0x28_dtor(void* self);  // 140bd7d50
extern "C" void BSTScrapHashMap_Entry0x28_dtor_d82b0(void* self);  // 140bd82b0

namespace {

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;

#define U8(p) (*(u8*)(p))
#define U16(p) (*(u16*)(p))
#define U32(p) (*(u32*)(p))
#define I32(p) (*(int*)(p))
#define U64(p) (*(u64*)(p))
#define PTR(p) (*(char**)(p))

// in->vfunc(off)(in, dst)
inline void rd_1690(char* in, unsigned off, void* dst) {
    (*(void (**)(char*, void*))(*(char**)in + off))(in, dst);
}

// smallest power of two >= n (at most 31 doublings), 0 for n == 0
inline u32 pow2_dyn_1690(u32 n) {
    if (!n) return 0;
    u32 c = 1;
    int i = 0x1f;
    if (n > 1) {
        do {
            if (i-- == 0) break;
            c *= 2;
        } while (c < n);
    }
    return c;
}

inline u32 pow2_const_1690(u32 n) {
    u32 c = 1;
    int i = 0x1f;
    do {
        if (i-- == 0) break;
        c *= 2;
    } while (c < n);
    return c;
}

inline void* scrapHeap_1690() {
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2) ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    return MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager_Instance_cbuffer, 0);
}

// Inline BSTScatterTable ctor on the scrap heap: t+4/+8/+0xc = capacity/free/lastFree, +0x10 sentinel,
// +0x18 allocator, +0x20 entries (each entry's next pointer at +nextOff cleared).
inline void tableInit_1690(char* t, u32 cap, char* sentinel, u32 stride, u32 nextOff, bool alloc) {
    U32(t + 4) = cap;
    U32((char*)&((Struct_tableInit_1690_a0*)t)->unk08[0]) = cap;
    U32((char*)&((Struct_tableInit_1690_a0*)t)->unk0C[0]) = cap;
    PTR((char*)&((Struct_tableInit_1690_a0*)t)->unk10[0]) = sentinel;
    void* heap = scrapHeap_1690();
    ((Struct_tableInit_1690_a0*)t)->unk18 = heap;
    char* e = alloc ? (char*)ScrapHeap_Allocate(heap, (u64)stride * U32(t + 4), 8) : 0;
    PTR((char*)&((Struct_tableInit_1690_a0*)t)->unk20[0]) = e;
    if (alloc && e) {
        for (u32 n = U32(t + 4); n; --n) {
            U64(e + nextOff) = 0;
            e += stride;
        }
    }
}

// Lookup in a scatter table whose fields are at the given offsets; returns the entry or 0.
inline char* find_1690(char* entries, u32 cap, char* sentinel, u32 stride, u32 nextOff, u32 hash, u64 key) {
    if (!entries) return 0;
    char* e = entries + (u64)stride * ((cap - 1) & hash);
    if (!U64(e + nextOff)) return 0;
    while (U64(e) != key) {
        e = PTR(e + nextOff);
        if (e == sentinel) return 0;
    }
    return e;
}

inline void newString_1690(void* dst) { BSFixedString_ctor_b1040(dst, InputEvent_QUserEvent_7eed0()); }

}  // namespace

extern "C" char sub_140bd1690(BShkbAnimationGraph* self, AnimationStreamLoadGame* in) {
    alignas(16) u8 fr[0x4d0];
#define SP(o) ((char*)fr + (o))
#define R(o) ((char*)((Struct_140bd1690_fr*)fr)->unk100 + (o))
    PTR(R(0x3b0)) = (char*)self;  // home slot of rcx, passed by address below

    u32 savedTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x3a;
    U8((char*)((Struct_140bd1690_self*)self)->isLoading) = 1;

    // ---- table 1 (rbp+0x118): string -> {string, 3 dwords}
    U32(R(0x3c8)) = 0;
    rd_1690((char*)in, 0x58, R(0x3c8));
    u32 n = U32(R(0x3c8));
    tableInit_1690(R(0x118), pow2_dyn_1690(n), DAT_1420c5c9c, 0x28, 0x20, n != 0);

    newString_1690(R(-0x68));
    newString_1690(SP(0x40));
    U32(SP(0x48)) = 0xffffffff;
    U64(SP(0x4c)) = 0;
    newString_1690(R(0x30));
    U32(R(0x38)) = 0xffffffff;
    U64(R(0x3c)) = 0;
    for (u32 i = 0; i < U32(R(0x3c8)); ++i) {
        rd_1690((char*)in, 0x60, R(-0x68));
        rd_1690((char*)in, 0x50, SP(0x48));
        rd_1690((char*)in, 0x60, SP(0x40));
        rd_1690((char*)in, 0x58, SP(0x4c));
        rd_1690((char*)in, 0x58, SP(0x50));
        BSCRC32_CRC_8Bytes(SP(0x30), U64(R(-0x68)));
        char* e = find_1690(PTR(R(0x138)), U32(R(0x11c)), PTR(R(0x128)), 0x28, 0x20, U32(SP(0x30)), U64(R(-0x68)));
        if (e) {
            BSFixedString_assign_b11e0(R(0x30), e + 8);
            U32(R(0x38)) = U32(e + 0x10);
            U32(R(0x3c)) = U32(e + 0x14);
            U32(R(0x40)) = U32(e + 0x18);
        }
        BSScatterTable_Insert_d6030(R(0x118), R(-0x68), SP(0x40), R(0x3c0));
    }
    BSFixedString_Release(R(0x30));
    BSFixedString_Release(SP(0x40));
    BSFixedString_Release(R(-0x68));

    // ---- two string tables (rbp+0x320, rbp+0x2f0)
    U32(SP(0x70)) = 0;
    rd_1690((char*)in, 0x58, SP(0x70));
    BSTScrapHashMap_Entry0x18_ctor(R(0x320), U32(SP(0x70)));
    sub_140bd58f0(in, R(0x320), U32(SP(0x70)));
    U32(SP(0x74)) = 0;
    rd_1690((char*)in, 0x58, SP(0x74));
    BSTScrapHashMap_Entry0x18_ctor(R(0x2f0), U32(SP(0x74)));
    sub_140bd58f0(in, R(0x2f0), U32(SP(0x74)));

    // ---- copy the graph's initial variable values into the live set
    hkbBehaviorGraph* g = (hkbBehaviorGraph*)(PTR((char*)&self->behaviorGraph));
    if (g) {
        char* dst = (char*)g->variableValueSet.unk00;
        if (dst) {
            hkbBehaviorGraphData* data = (hkbBehaviorGraphData*)(g->data);
            if (data) {
                char* src = (char*)data->variableInitialValues;
                if (src) {
                    for (int i = 0; i < I32((char*)&((hkbVariableValueSet*)src)->wordVariableValues.size); ++i) {
                        signed char type = ((Struct_140bd1690_data_el*)data->variableInfos.data)[(u64)i].variableType;
                        if (type < 5) {
                            U32(PTR(dst + 0x10) + (u64)i * 4) = U32(PTR((char*)&((hkbVariableValueSet*)src)->wordVariableValues.data) + (u64)i * 4);
                        } else if (type > 5) {
                            long long s = I32(PTR((char*)&((hkbVariableValueSet*)src)->wordVariableValues.data) + (u64)i * 4);
                            long long d = I32(PTR(dst + 0x10) + (u64)i * 4);
                            memcpy(PTR(dst + 0x20) + d * 16, PTR((char*)&((hkbVariableValueSet*)src)->quadVariableValues.data) + s * 16, 16);
                        }
                    }
                }
            }
        }
    }

    // ---- saved variable values, by name, until the empty string
    BSFixedString_ctor_b1040(SP(0x38), g_strNoMoreVariables);
    U8(R(0x3b8)) = 1;
    rd_1690((char*)in, 0x60, SP(0x38));
    while (U64(SP(0x38)) != U64(g_strNoMoreVariables)) {
        rd_1690((char*)in, 0x38, R(0x3b8));
        if (U8(R(0x3b8))) {
            U32(R(0x3c0)) = 0;
            rd_1690((char*)in, 0x50, R(0x3c0));
            u32 value = U32(R(0x3c0));
            char* vars = (char*)BShkbUtils_GetCurrentVariableSetFromGraph(PTR((char*)&self->behaviorGraph));
            if (vars) {
                char* map = PTR((char*)&self->projectDBData);
                BSCRC32_CRC_8Bytes(SP(0x30), U64(SP(0x38)));
                char* e = find_1690(PTR(map + 0x98), U32(map + 0x7c), PTR(map + 0x88), 0x18, 0x10, U32(SP(0x30)),
                                    U64(SP(0x38)));
                if (e) {
                    int idx = I32(e + 8);
                    if (idx >= 0 && idx < I32(vars + 0x18)) U32(PTR(vars + 0x10) + (long long)idx * 4) = value;
                }
            }
        } else {
            rd_1690((char*)in, 0x20, R(-0x40));
            char* vars = (char*)BShkbUtils_GetCurrentVariableSetFromGraph(PTR((char*)&self->behaviorGraph));
            if (vars) {
                char* map = PTR((char*)&self->projectDBData);
                BSCRC32_CRC_8Bytes(R(-0x70), U64(SP(0x38)));
                char* e = find_1690(PTR(map + 0x98), U32(map + 0x7c), PTR(map + 0x88), 0x18, 0x10, U32(R(-0x70)),
                                    U64(SP(0x38)));
                if (e) {
                    long long q = I32(PTR(vars + 0x10) + (long long)I32(e + 8) * 4);
                    memcpy(PTR(vars + 0x20) + q * 16, R(-0x40), 16);
                }
            }
        }
        rd_1690((char*)in, 0x60, SP(0x38));
    }

    // ---- table 2 (rbp+0x250)
    U32(SP(0x78)) = 0;
    rd_1690((char*)in, 0x58, SP(0x78));
    n = U32(SP(0x78));
    tableInit_1690(R(0x250), pow2_dyn_1690(n), DAT_1420c5c98, 0x18, 0x10, n != 0);
    UserFlagTable_LoadFromSource(in, R(0x248), U32(SP(0x78)));

    // ---- scrap array of 0x28-byte records (rbp-0x30)
    U32(SP(0x28)) = 0;
    rd_1690((char*)in, 0x58, SP(0x28));
    u32 cnt = U32(SP(0x28));
    memset(R(-0x30), 0, 16);
    U32(R(-0x20)) = 0;
    BSTArrayBase_ctor(R(-0x18));
    U32(R(-0x18)) = 0;
    PTR(R(-0x68)) = vtbl_1417efb40;
    PTR(R(-0x60)) = R(-0x30);
    char ok = BSTArrayBase_InitialReserve(R(-0x18), R(-0x68), cnt, 0x28);
    PTR(R(-0x68)) = vtbl_1417e1408;
    if (ok && cnt) {
        char* p = PTR(R(-0x28)) + 0x10;
        for (u64 k = cnt; k; --k) {
            PTR(R(0x3c0)) = p - 0x10;
            newString_1690(p - 0x10);
            newString_1690(p - 8);
            newString_1690(p);
            p += 0x28;
        }
        U32(R(-0x18)) = cnt;
    }
    for (u32 i = 0; i < U32(SP(0x28)); ++i) {
        u64 o = (u64)i * 0x28;
        rd_1690((char*)in, 0x60, PTR(R(-0x28)) + o);
        rd_1690((char*)in, 0x60, PTR(R(-0x28)) + 8 + o);
        rd_1690((char*)in, 0x60, PTR(R(-0x28)) + 0x10 + o);
        rd_1690((char*)in, 0x30, PTR(R(-0x28)) + 0x1c + o);
        rd_1690((char*)in, 0x50, PTR(R(-0x28)) + 0x18 + o);
        rd_1690((char*)in, 0x40, PTR(R(-0x28)) + 0x20 + o);
        rd_1690((char*)in, 0x40, PTR(R(-0x28)) + 0x24 + o);
        rd_1690((char*)in, 0x48, PTR(R(-0x28)) + 0x22 + o);
        rd_1690((char*)in, 0x38, PTR(R(-0x28)) + 0x26 + o);
        rd_1690((char*)in, 0x38, PTR(R(-0x28)) + 0x27 + o);
    }

    // ---- string table (rbp+0x2c0)
    U32(SP(0x7c)) = 0;
    rd_1690((char*)in, 0x58, SP(0x7c));
    BSTScrapHashMap_Entry0x18_ctor(R(0x2c0), U32(SP(0x7c)));
    sub_140bd58f0(in, R(0x2c0), U32(SP(0x7c)));

    // ---- tables 3..6
    tableInit_1690(R(0xe8), pow2_const_1690(8), DAT_1420c5c94, 0x50, 0x48, true);
    tableInit_1690(R(0x220), pow2_const_1690(8), g_ReadClipGeneratorData_data, 0x18, 0x10, true);
    U64(R(0x294)) = 0;
    U32(R(0x29c)) = 0;
    PTR(R(0x2a0)) = DAT_1420c5c98;
    *(void**)(R(0x2a8)) = scrapHeap_1690();
    U64(R(0x2b0)) = 0;
    tableInit_1690(R(0xb8), pow2_const_1690(8), DAT_1420c5c90, 0x48, 0x40, true);

    U32(R(-0x58)) = 0;
    rd_1690((char*)in, 0x58, R(-0x58));
    sub_140bd58f0(in, R(0x218), U32(R(-0x58)));

    // ---- name -> two vector arrays (table 3)
    U32(R(-0x80)) = 0;
    rd_1690((char*)in, 0x58, R(-0x80));
    newString_1690(SP(0x20));
    for (u32 i = 0; i < U32(R(-0x80)); ++i) {
        rd_1690((char*)in, 0x60, SP(0x20));
        U32(R(-0x70)) = 0;
        U32(SP(0x30)) = 0;
        rd_1690((char*)in, 0x58, R(-0x70));
        rd_1690((char*)in, 0x58, SP(0x30));
        memset(R(-0x10), 0, 16);
        U32(R(0)) = 0;
        BSTArrayBase_ctor(R(8));
        memset(R(0x10), 0, 16);
        U32(R(0x20)) = 0;
        BSTArrayBase_ctor(R(0x28));
        memset(R(0x140), 0, 16);
        U32(R(0x150)) = 0;
        BSTArrayBase_ctor(R(0x158));
        memset(R(0x160), 0, 16);
        U32(R(0x170)) = 0;
        BSTArrayBase_ctor(R(0x178));
        for (u32 j = 0; j < U32(R(-0x70)); ++j) {
            rd_1690((char*)in, 0x20, R(0x30));
            u8 v[16];
            memcpy(v, R(0x30), 16);
            PTR(R(0x278)) = vtbl_1417efb40;
            PTR(R(0x280)) = R(-0x10);
            u32 at = BSTArrayBase_AddUninitialized(R(8), R(0x278), U32(R(0)), 0x10);
            PTR(R(0x278)) = vtbl_1417e1408;
            if (at != 0xffffffff) memcpy(PTR(R(-8)) + (u64)at * 16, v, 16);
        }
        for (u32 j = 0; j < U32(SP(0x30)); ++j) {
            rd_1690((char*)in, 0x20, SP(0x40));
            u8 v[16];
            memcpy(v, SP(0x40), 16);
            PTR(R(-0x40)) = vtbl_1417efb40;
            PTR(R(-0x38)) = R(0x10);
            u32 at = BSTArrayBase_AddUninitialized(R(0x28), R(-0x40), U32(R(0x20)), 0x10);
            PTR(R(-0x40)) = vtbl_1417e1408;
            if (at != 0xffffffff) memcpy(PTR(R(0x18)) + (u64)at * 16, v, 16);
        }
        BSCRC32_CRC_8Bytes(R(-0x68), U64(SP(0x20)));
        char* e = find_1690(PTR(R(0x108)), U32(R(0xec)), PTR(R(0xf8)), 0x50, 0x48, U32(R(-0x68)), U64(SP(0x20)));
        if (e) {
            BSTArray_16B_CopyFrom(e + 8, R(0x140));
            BSTArray_16B_CopyFrom(e + 0x28, R(0x160));
        }
        CacheTable_InsertOrUpdate(R(0xe8), SP(0x20), R(-0x10), R(0x3c0));
        if (U64(R(0x168))) {
            BSScrapArrayAllocator_Deallocate(R(0x160));
            U32(R(0x178)) = 0;
        }
        BSTArrayBase_dtor_e0ca0(R(0x178));
        if (U64(R(0x148))) {
            BSScrapArrayAllocator_Deallocate(R(0x140));
            U32(R(0x158)) = 0;
        }
        BSTArrayBase_dtor_e0ca0(R(0x158));
        if (U64(R(0x18))) {
            BSScrapArrayAllocator_Deallocate(R(0x10));
            U32(R(0x28)) = 0;
        }
        BSTArrayBase_dtor_e0ca0(R(0x28));
        if (U64(R(-8))) {
            BSScrapArrayAllocator_Deallocate(R(-0x10));
            U32(R(8)) = 0;
        }
        BSTArrayBase_dtor_e0ca0(R(8));
    }
    BSFixedString_Release(SP(0x20));

    // ---- table 5 (rbp+0x290)
    U32(R(-0x54)) = 0;
    rd_1690((char*)in, 0x58, R(-0x54));
    UserFlagTable_LoadFromSource(in, R(0x288), U32(R(-0x54)));

    // ---- name -> {0x30 block, 2 dwords} (table 6)
    U32(R(-0x7c)) = 0;
    rd_1690((char*)in, 0x58, R(-0x7c));
    U64(R(0x20)) = 0;
    for (u32 i = 0; i < U32(R(-0x7c)); ++i) {
        newString_1690(SP(0x20));
        rd_1690((char*)in, 0x60, SP(0x20));
        rd_1690((char*)in, 0x10, SP(0x40));
        memcpy(R(-0x10), SP(0x40), 0x30);
        rd_1690((char*)in, 0x30, R(0x20));
        rd_1690((char*)in, 0x30, R(0x24));
        BSCRC32_CRC_8Bytes(R(0x3c0), U64(SP(0x20)));
        find_1690(PTR(R(0xd8)), U32(R(0xbc)), PTR(R(0xc8)), 0x48, 0x40, U32(R(0x3c0)), U64(SP(0x20)));
        BSTScatterTable_Insert_d6480(R(0xb8), SP(0x20), R(-0x10), R(0x3b0));
        BSFixedString_Release(SP(0x20));
    }

    // ---- table 7 (rbp+0x88): name -> {3 x 0x30 block, dword, 2 bytes}
    tableInit_1690(R(0x88), pow2_const_1690(2), DAT_1420c5c8c, 0xa8, 0xa0, true);
    U32(R(-0x78)) = 0;
    rd_1690((char*)in, 0x58, R(-0x78));
    U32(R(0x1d0)) = 0;
    U16(R(0x1d4)) = 0;
    for (u32 i = 0; i < U32(R(-0x78)); ++i) {
        newString_1690(SP(0x20));
        rd_1690((char*)in, 0x60, SP(0x20));
        rd_1690((char*)in, 0x10, SP(0x40));
        memcpy(R(0x140), SP(0x40), 0x30);
        rd_1690((char*)in, 0x10, SP(0x40));
        memcpy(R(0x170), SP(0x40), 0x30);
        rd_1690((char*)in, 0x10, SP(0x40));
        memcpy(R(0x1a0), SP(0x40), 0x30);
        rd_1690((char*)in, 0x30, R(0x1d0));
        rd_1690((char*)in, 0x38, R(0x1d4));
        rd_1690((char*)in, 0x38, R(0x1d5));
        BSCRC32_CRC_8Bytes(R(0x3c0), U64(SP(0x20)));
        find_1690(PTR(R(0xa8)), U32(R(0x8c)), PTR(R(0x98)), 0xa8, 0xa0, U32(R(0x3c0)), U64(SP(0x20)));
        ScatterTable_InsertOrAssign_d6210(R(0x88), SP(0x20), R(0x140), R(0x3b0));
        BSFixedString_Release(SP(0x20));
    }

    // ---- queued string events -> payload list (rbp+0x1e0)
    U32(SP(0x2c)) = 0;
    rd_1690((char*)in, 0x58, SP(0x2c));
    U64(R(0x1e0)) = 0;
    memset(R(0x1e8), 0, 16);
    U64(R(0x1f8)) = 0;
    U8(R(0x200)) = 0;
    if (U32(SP(0x2c))) {
        newString_1690(SP(0x20));
        newString_1690(R(0x3c0));
        for (u32 i = 0; i < U32(SP(0x2c)); ++i) {
            rd_1690((char*)in, 0x60, SP(0x20));
            rd_1690((char*)in, 0x60, R(0x3c0));
            char* map = PTR((char*)&self->projectDBData);
            if (!map) continue;
            BSCRC32_CRC_8Bytes(R(0x3b0), U64(SP(0x20)));
            char* e = find_1690(PTR(map + 0xc8), U32(map + 0xac), PTR(map + 0xb8), 0x18, 0x10, U32(R(0x3b0)),
                                U64(SP(0x20)));
            if (!e) continue;
            int ev = I32(e + 8);
            hkbStringEventPayload* payload = 0;
            if ((int)BSFixedString_length(R(0x3c0))) {
                hkMemoryAllocator* router = (hkMemoryAllocator*)(*(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58));
                payload = (hkbStringEventPayload*)(char*)router->blockAlloc(0x18);
                PTR(SP(0x30)) = (char*)payload;
                *(u32*)&payload->memSizeAndFlags = 0x1ffff;
                PTR(payload) = vtbl_1419dd3d8;
                hkStringPtr_ctor_a76c0((char*)&payload->data);
                hkStringPtr_ctor_a77f0((char*)&payload->data, U64(R(0x3c0)));
                PTR(SP(0x30)) = (char*)payload;
                Struct_140bd1690_arr* arr = (Struct_140bd1690_arr*)&self->unk1A8;
                PTR(R(-0x40)) = vtbl_141835d38;
                PTR(R(-0x38)) = (char*)arr;
                u32 at = BSTArrayBase_AddUninitialized((char*)&arr->count, R(-0x40), U32(arr) & 0x7fffffff, 8);
                PTR(R(-0x40)) = vtbl_1417e1408;
                if (at != 0xffffffff) {
                    char* base = I32(arr) < 0 ? (char*)&arr->storage : *(char**)&arr->storage;
                    char** slot = &((char**)base)[(u64)at];
                    PTR(R(-0x68)) = (char*)slot;
                    PTR(R(-0x70)) = (char*)slot;
                    if (slot) {
                        payload->AddReference();
                        *slot = (char*)payload;
                    }
                    PTR(R(-0x68)) = (char*)(slot + 1);
                }
                hkReferencedObject_RemoveReference(payload);
            }
            PTR(SP(0x48)) = (char*)payload;
            U64(SP(0x50)) = 0;
            char* remap = PTR(R(0x1f8));
            if (remap) {
                if (U8(R(0x200))) {
                    if (ev >= 0) ev = I32(PTR(remap + 0x10) + ev * 4);
                } else if (ev >= 0) {
                    ev = (int)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(remap + 0x20, (u64)(long long)(int)(ev + 1), 0xffffffffffffffffULL);
                }
            }
            U32(SP(0x40)) = (u32)ev;
            hkbEventQueue_PushBack(R(0x1e0), SP(0x40));
        }
        BSFixedString_Release(R(0x3c0));
        BSFixedString_Release(SP(0x20));
    }

    // ---- table 8 (rbp+0x58): name -> {2 ints, dword, word, byte, dword}
    tableInit_1690(R(0x58), pow2_const_1690(2), DAT_1420c5c88, 0x28, 0x20, true);
    U32(R(-0x74)) = 0;
    rd_1690((char*)in, 0x58, R(-0x74));
    U64(SP(0x40)) = 0xffffffffffffffffULL;
    U64(SP(0x48)) = 0;
    U16(SP(0x50)) = 0;
    U8(SP(0x52)) = 0;
    for (u32 i = 0; i < U32(R(-0x74)); ++i) {
        newString_1690(SP(0x20));
        rd_1690((char*)in, 0x60, SP(0x20));
        rd_1690((char*)in, 0x40, SP(0x50));
        if (((u8(*)(char*))(*(AnimationStreamLoadGame_vtbl**)(in))->DoGetVersion)((char*)in) >= 0x20) {
            rd_1690((char*)in, 0x50, SP(0x44));
            rd_1690((char*)in, 0x50, SP(0x40));
            rd_1690((char*)in, 0x30, SP(0x4c));
            rd_1690((char*)in, 0x38, SP(0x52));
            rd_1690((char*)in, 0x30, SP(0x48));
        }
        BSCRC32_CRC_8Bytes(R(0x3c0), U64(SP(0x20)));
        find_1690(PTR(R(0x78)), U32(R(0x5c)), PTR(R(0x68)), 0x28, 0x20, U32(R(0x3c0)), U64(SP(0x20)));
        BSTScatterTable_BSFixedString_Value14_insert(R(0x58), SP(0x20), SP(0x40), R(0x3b0));
        BSFixedString_Release(SP(0x20));
    }

    // ---- hand everything to the graph
    if (PTR((char*)&self->behaviorGraph)) {
        PTR(R(0x140)) = R(0x110);
        PTR(R(0x148)) = R(0x320);
        PTR(R(0x150)) = R(0x2f0);
        PTR(R(0x158)) = R(0x248);
        PTR(R(0x160)) = R(-0x30);
        PTR(R(0x168)) = R(0x2c0);
        PTR(R(0x170)) = R(0x218);
        PTR(R(0x178)) = R(0xe0);
        PTR(R(0x180)) = R(0x288);
        PTR(R(0x188)) = R(0xb0);
        PTR(R(0x190)) = R(0x80);
        PTR(R(0x198)) = R(0x50);
        BShkbUtils_RestoreSaveData((char*)&self->characterInstance, R(0x140));
        U8(PTR((char*)&self->behaviorGraph) + 0x12e) = 1;
        U32(SP(0x40)) = 0;
        U64(SP(0x48)) = 0;
        memset(SP(0x50), 0, 16);
        U64(SP(0x60)) = 0;
        U16(SP(0x68)) = 0;
        U32(SP(0x6b)) = 0x1000101;
        U8(SP(0x6a)) = 1;
        sub_140bcedb0((char*)self, SP(0x40), 0);
    }
    U8((char*)((Struct_140bd1690_self*)self)->isLoading) = 0;
    BShkbAnimationGraph_ResetRagdollState(self);
    char* sink = (char*)self->characterInstance.unk80;
    if (sink && U32(R(0x1f4))) hkbEventQueue_enqueueAll(sink, R(0x1e0));

    // ---- destroy the temporaries
    BSTScrapHashMap_Entry0x28_dtor_d8210(R(0x58));
    U64(R(0x1f8)) = 0;
    U8(R(0x200)) = 0;
    sub_140bdc7c0(R(0x1e0));
    BSTScrapHashMap_Entry0xA8_dtor(R(0x88));
    BSTScrapHashMap_Entry0x48_dtor(R(0xb8));
    BSTScrapHashMap_Entry0x18_dtor_d84b0(R(0x290));
    BSTScrapHashMap_BSFixedString_BSTTuple_float_bool_dtor(R(0x220));
    BSTScrapHashMap_Entry0x50_dtor(R(0xe8));
    BSTScrapHashMap_BSFixedString_BSTTuple_float_bool_dtor(R(0x2c8));
    BSScrapArray_Record0x28_dtor(R(-0x30));
    BSTScrapHashMap_Entry0x18_dtor_d84b0(R(0x250));
    BSFixedString_Release(SP(0x38));
    BSTScrapHashMap_BSFixedString_BSTTuple_float_bool_dtor(R(0x2f8));
    BSTScrapHashMap_BSFixedString_BSTTuple_float_bool_dtor(R(0x328));
    BSTScrapHashMap_Entry0x28_dtor_d82b0(R(0x118));

    core1_tlsAllocTag = savedTag;
    return 1;
#undef SP
#undef R
}
