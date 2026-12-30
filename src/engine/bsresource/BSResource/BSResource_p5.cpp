// BSResource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with BSResource.cpp.
#include "types/BSResource.h"
#include "types/BSResourceCacheSlot.h"
#include "types/MemoryManager.h"
#include "types/BSShaderResourceManager.h"
#include "types/BGSDistantObjectBlock.h"
#include <stdint.h>
#include "types/BSWin32TaskletManager.h"
#include <intrin.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names
struct BSResourceNiBinaryStream;
struct BSStream;
struct MemoryManager;
struct NiBinaryStream;
struct NiStream;
namespace {
// Struct_140507880_streamObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140507880_streamObj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140507880_streamObj) == 0x8, "Struct_140507880_streamObj layout");
}
namespace {
// Struct_140507880_outTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140507880_outTarget {
    unsigned char _pad_0[0x28];
    void* block;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140507880_outTarget) == 0x30, "Struct_140507880_outTarget layout");
}
struct Stream {
    void* vftable;
    uint64_t pad[197];
};
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14331d7c0;
extern "C" void* vtbl_1417eedc8;
extern "C" void BSStream_dtor_9b3a0(void* self);  // 14019b3a0
extern "C" long long BSResource_WaitForStreamReady(void* a1, char a2);  // 14050a490
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiStream* NiStream_ctor(void* p);  // 140ee3980
extern "C" BSResourceNiBinaryStream* BSResourceNiBinaryStream_ctor_012f0(BSResourceNiBinaryStream* self, void* stream, char writeMode, char buffered);  // 140f012f0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(void* self);  // 140f014c0
extern "C" unsigned char BSStream_Load(BSStream* self, const char* path, NiBinaryStream* obj);  // 140fd1530
// 140fd1530
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct Holder14 {
    long long data[7];
    __forceinline Holder14(long long* a2) {
        BSResourceNiBinaryStream_ctor_012f0((BSResourceNiBinaryStream*)data, a2, 1, 0);
    }
    __forceinline ~Holder14() {
        BSResourceNiBinaryStream_dtor_014c0(data);
    }
};

struct StreamGuard {
    Stream s;
    __forceinline StreamGuard() {
        NiStream_ctor(&s.vftable);
        s.vftable = &vtbl_1417eedc8;
        s.pad[196] = 0;
        s.pad[195] = 0;
    }
    __forceinline ~StreamGuard() {
        BSStream_dtor_9b3a0(&s);
    }
};
}
namespace {
// Struct_140ece070_DAT_14331b680: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140ece070_DAT_14331b680 {
    unsigned char _pad_0[0x4];
    unsigned char lock[0xC];           // 04  src: GUESS (medium)
    unsigned char entryTable[0xC];           // 10  src: GUESS (low)
    unsigned char unk1C[0x8];           // 1C
    unsigned int unk24;                 // 24
    void* unk28;                        // 28
    unsigned char _pad_30[0xC00];
    unsigned long long unkC30;  // C30
};
static_assert(sizeof(Struct_140ece070_DAT_14331b680) == 0xC38, "Struct_140ece070_DAT_14331b680 layout");
}
namespace {
// Struct_140ece070_DAT_14331c330: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140ece070_DAT_14331c330 {
    unsigned char _pad_0[0x8];
    signed char unk08;  // 08
    unsigned char _pad_9[0xB];
    unsigned char lock[0xC];           // 14  src: GUESS (medium)
    unsigned char locationList[0x10];          // 20  src: GUESS (low)
    unsigned long long freeHead;           // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140ece070_DAT_14331c330) == 0x38, "Struct_140ece070_DAT_14331c330 layout");
}
namespace {
// Struct_140ece070_dn: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ece070_dn {
    void* vtbl;                        // 00  src: GUESS (medium)
    char unk08;                         // 08
    unsigned char _pad_9[0xF];
    unsigned long long firstNullStream;           // 18  src: GUESS (medium)
    unsigned long long secondNullStream;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ece070_dn) == 0x28, "Struct_140ece070_dn layout");
}
namespace {
// Struct_140ece070_tree: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ece070_tree {
    void* vtbl;                        // 00  src: GUESS (medium)
    char unk08;                         // 08
    unsigned char _pad_9[0xF];
    unsigned char entries[0x10];          // 18  src: GUESS (low)
    unsigned char entryCount[0x8];           // 28  src: GUESS (low)
    void* globalLocations;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ece070_tree) == 0x38, "Struct_140ece070_tree layout");
}
extern "C" void* DAT_14331b558;
extern "C" char DAT_14331c330[];
extern "C" void* DAT_14331b540;
extern "C" char DAT_14331b680[];
extern "C" void* DAT_14331b550;
extern "C" char DAT_14331c2f0[];
extern "C" void* DAT_14331b548;
extern "C" char DAT_14331c2c0[];
extern "C" void* DAT_14331b538;
extern "C" char DAT_14331b560[];
extern "C" void* DAT_14331b510;
extern "C" char vtbl_141a44c08[];
extern "C" char vtbl_141a44cd8[];
extern "C" char vtbl_141a44da8[];
extern "C" char vtbl_141a44d40[];
struct BSResource___A0xac99f91c__EventSources;
struct BSTaskletManager;
extern "C" char DAT_1420ced28[];
extern "C" void BSResource_InitEntryDB();  // 140ec7f70
extern "C" unsigned int* BSReadWriteLock_ctor(void*);  // 140ce3230
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSResource_Private_RegisterDefaultLocations(unsigned char);  // 140ed79f0
extern "C" void BSResource_InitReadAheadArena();  // 140edb770
extern "C" long long* BSTSmartPointer_BSResource_Stream_assign_ca460(void*, void*);  // 140eca460
extern "C" BSResource___A0xac99f91c__EventSources* BSResource_EventSources_ctor(BSResource___A0xac99f91c__EventSources*);  // 140ed0130
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance();  // 140ec3870
extern "C" char BSTaskletManager_CreateTaskGroup(BSTaskletManager*, void*);  // 140ec39f0
namespace {
struct TagScope_140ece070 {
    unsigned old;
    TagScope_140ece070(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140ece070() { core1_tlsAllocTag = old; }
};
struct NullStream {
    static void* operator new(size_t n) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    void* vt;
    void* x8;
    int kind;
    NullStream(int k) {
        x8 = 0;
        kind = k;
        vt = vtbl_141a44d40;
    }
};
}
extern "C" char DAT_14331c420[];
namespace {
// Struct_140edb770_DAT_14331c420: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140edb770_DAT_14331c420 {
    unsigned char _pad_0[0x8];
    void* arenaBegin;                        // 08  src: GUESS (medium)
    void* cursor;                        // 10  src: GUESS (medium)
    char* arenaEnd;                        // 18  src: GUESS (medium)
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140edb770_DAT_14331c420) == 0x30, "Struct_140edb770_DAT_14331c420 layout");
}
extern "C" char* DAT_14331c418;
namespace {
struct TagScope_140edb770 {  // src: GUESS (medium) (RAII swap of the thread-local alloc tag)
    unsigned old;  // src: GUESS (low) (saved previous tag)
    TagScope_140edb770(unsigned v /* src: GUESS (low) (new alloc tag value) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140edb770() { core1_tlsAllocTag = old; }
};
}

// sub_140507880  name: BSResource::LoadDistantObjectBlock  // src: GUESS (confidence: medium) (opens a BSStream by path, allocates 0x18 bytes, constructs via sub_140505220 named BGSDistantObjectB)
// Opens a BSStream from a path, allocates and constructs a 0x18-byte object from it, and cleans up stream state.
// static
void BSResource::LoadDistantObjectBlock(void* unusedArg /* src: GUESS (high) */, long long* resourceKey /* src: GUESS (low) */, const char* path /* src: GUESS (high) */, BSResourceCacheSlot* refs /* src: GUESS (low) */, void* outTarget__p) {
    SKD_FN(140507880);
    Struct_140507880_outTarget* outTarget /* src: GUESS (low) */ = (Struct_140507880_outTarget*)outTarget__p;
    (void)unusedArg;
    TagScope tag(0x58);
    Holder14 pathHolder(resourceKey);  // src: GUESS (low)
    StreamGuard guard;  // src: GUESS (low)
    BGSDistantObjectBlock* result = nullptr;  // src: GUESS (medium) [retyped result -> BGSDistantObjectBlock: GUESS (confidence: medium), read off the code]

    BSResource_WaitForStreamReady(&refs->payload, 1);
    BSResource_WaitForStreamReady(&refs->node, 1);

    if (BSStream_Load((BSStream*)&guard.s, path, (NiBinaryStream*)pathHolder.data)) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSDistantObjectBlock* rawMem = (BGSDistantObjectBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
        if (rawMem)
            result = rawMem->Ctor((Opaque_140505220_terrainNode*)refs->owner, (NiStream*)&guard.s);  // src: GUESS (low)
        outTarget->block = result;
        result->doneLoading = 1;

        BSShaderResourceManager* manager = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (medium)
        Struct_140507880_streamObj* streamObj = (Struct_140507880_streamObj*)guard.s.pad[75];  // src: GUESS (low)
        ((void (*)(void*, void*, uint64_t))(*(BSShaderResourceManager_vtbl**)(manager))->ApplyMaterials)(manager, streamObj->unk00, 0);
    }
}

// sub_140ece070  name: BSResource::Initialize  // src: GUESS (confidence: high) (builds all BSResource globals lazily, then calls the game-root and read-ahead init helpers and sets )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ece070 -- BSResource::Initialize(u8). Under alloc-tag 8 it builds, only when not already present, every
// BSResource global in place (storage lives in .data, as the engine's inlined lazy-singleton constructors do):
//   DAT_14331b558  location-tree node object @14331c330 (vtbl 141a44c08; flag +8 = 1, lock +0x14, list +0x20/+0x28, free +0x30)
//   DAT_14331b540  object @14331b680 (lock @+4, 0xc28-byte zeroed table @+0x10, ptr 1420ced28 @+0x28, @14331c2b0 = 0)
//   DAT_14331b550  global location tree @14331c2f0 (vtbl 141a44cd8; +0x18/+0x28 containers, +0x30 -> the node above)
//   DAT_14331b548  DevNull location @14331c2c0 (vtbl 141a44da8) owning two NullStreams (kind 0/1; smart ptrs at +0x18/+0x20)
//   DAT_14331b538  archive registry (ctor sub_140ed0130 on storage 14331b560)
// plus the EntryDB (sub_140ec7f70), the game-root locations (sub_140ed79f0), the read-ahead arena (sub_140edb770) and
// finally the lookup of the default handle into DAT_14331b510 (sub_140ec39f0(sub_140ec3870(), &DAT_14331b510)).
// static
char BSResource::Initialize(unsigned char rootFlag /* src: GUESS (low) */) {
    SKD_FN(140ece070);
    TagScope_140ece070 ts(8);  // src: GUESS (medium) -- RAII restore of the alloc tag
    BSResource_InitEntryDB();
    if (!g_pBSResource_Location_7) {
        *(void**)(g_BSResource_GlobalLocations) = vtbl_141a44c08;
        *(unsigned long long*)&((Struct_140ece070_DAT_14331c330*)g_BSResource_GlobalLocations)->lock[0] = 0;
        _ReadWriteBarrier();
        *(__m128i*)&((Struct_140ece070_DAT_14331c330*)g_BSResource_GlobalLocations)->locationList[0] = _mm_setzero_si128();
        ((Struct_140ece070_DAT_14331c330*)g_BSResource_GlobalLocations)->freeHead = 0;
        ((Struct_140ece070_DAT_14331c330*)g_BSResource_GlobalLocations)->unk08 = 1;
        g_pBSResource_Location_7 = g_BSResource_GlobalLocations;
    }
    if (!BSTSingletonSDMBase_QInstancePtr_pinstanceS_3) {
        BSTSingletonSDMBase_QInstancePtr_pinstanceS_3 = g_BSResource_Initialize_data_2;
        BSReadWriteLock_ctor(((Struct_140ece070_DAT_14331b680*)g_BSResource_Initialize_data_2)->lock);
        memset(((Struct_140ece070_DAT_14331b680*)g_BSResource_Initialize_data_2)->entryTable, 0, 0xc28);
        _ReadWriteBarrier();
        *(unsigned long long*)&((Struct_140ece070_DAT_14331b680*)g_BSResource_Initialize_data_2)->unk1C[0] = 0;
        ((Struct_140ece070_DAT_14331b680*)g_BSResource_Initialize_data_2)->unk24 = 0;
        ((Struct_140ece070_DAT_14331b680*)g_BSResource_Initialize_data_2)->unk28 = g_BSResource_Initialize_data;
        ((Struct_140ece070_DAT_14331b680*)g_BSResource_Initialize_data_2)->unkC30 = 0;
        BSTSingletonSDMBase_QInstancePtr_pinstanceS_3 = g_BSResource_Initialize_data_2;
    }
    BSResource_Private_RegisterDefaultLocations(rootFlag);
    BSResource_InitReadAheadArena();
    Struct_140ece070_tree* tree = (Struct_140ece070_tree*)g_pBSResource_Location_6;  // src: GUESS (medium) -- global location tree
    if (!tree) {
        tree = (Struct_140ece070_tree*)g_BSResource_GlobalPaths;
        tree->unk08 = 0;
        g_pBSResource_Location_6 = tree;
        tree->vtbl = vtbl_141a44cd8;
        BSTArrayHeapAllocator_ctor(&tree->entries);
        BSTArrayBase_ctor(&tree->entryCount);
        tree->globalLocations = 0;
        g_pBSResource_Location_6 = tree;
    }
    tree->globalLocations = g_pBSResource_Location_7;
    if (!g_pBSResource_Location_5) {
        Struct_140ece070_dn* dn = (Struct_140ece070_dn*)g_BSResource_DevNull;  // src: GUESS (medium) -- DevNull location
        dn->unk08 = 0;
        g_pBSResource_Location_5 = dn;
        dn->vtbl = vtbl_141a44da8;
        dn->firstNullStream = 0;
        dn->secondNullStream = 0;
        NullStream* firstNullStream = new NullStream(0);  // src: GUESS (medium) -- kind 0 stream
        BSTSmartPointer_BSResource_Stream_assign_ca460(&dn->firstNullStream, firstNullStream);
        NullStream* secondNullStream = new NullStream(1);  // src: GUESS (medium) -- kind 1 stream
        BSTSmartPointer_BSResource_Stream_assign_ca460(&dn->secondNullStream, secondNullStream);
        g_pBSResource_Location_5 = dn;
    }
    if (!g_BSResource_pPolymorphicObject) g_BSResource_pPolymorphicObject = BSResource_EventSources_ctor((BSResource___A0xac99f91c__EventSources*)g_BSResource_ArchiveRegistry);
    return BSTaskletManager_CreateTaskGroup(BSTaskletManager_QInstance(), &g_pBSWin32TaskletGroupData);
}

// sub_140edb770  name: BSResource::InitReadAheadArena  // src: GUESS (confidence: medium) (64 MB aligned arena, begin/cursor/end fields)
// sub_140edb770 -- BSResource: lazily set up the 64 MB (0x4000000, 128-aligned) read-ahead arena descriptor at
// DAT_14331c420 (DAT_14331c418 = ready pointer). Under alloc-tag 8 it takes the block from the MemoryManager (aligned
// request); on success it records begin (+8) / cursor (+0x10) / end (+0x18).
// static
void BSResource::InitReadAheadArena() {
    SKD_FN(140edb770);
    if (!g_BSResource_InitReadAheadArena_pBSResourceArenaBlock) {
        char* volatile keep = g_BSResource_InitReadAheadArena_data;  // src: GUESS (low) (arena object pointer kept in a frame slot)  // retail keeps the arena object pointer in a frame slot (EH state 0 owner)
        g_BSResource_InitReadAheadArena_pBSResourceArenaBlock = keep;
        ((Struct_140edb770_DAT_14331c420*)g_BSResource_InitReadAheadArena_data)->arenaBegin = 0;
        _ReadWriteBarrier();
        ((Struct_140edb770_DAT_14331c420*)g_BSResource_InitReadAheadArena_data)->cursor = 0;
        _ReadWriteBarrier();
        ((Struct_140edb770_DAT_14331c420*)g_BSResource_InitReadAheadArena_data)->unk20 = 0;
        _ReadWriteBarrier();
        ((Struct_140edb770_DAT_14331c420*)g_BSResource_InitReadAheadArena_data)->unk28 = 0;
        {
            TagScope_140edb770 ts(8);  // src: GUESS (medium) (alloc-tag scope guarding the arena allocation)
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            char* arenaBase = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x4000000, 0x80, true);  // src: GUESS (medium) (block returned by MemoryManager aligned alloc)
            ((Struct_140edb770_DAT_14331c420*)g_BSResource_InitReadAheadArena_data)->arenaBegin = arenaBase;
            if (arenaBase) {
                ((Struct_140edb770_DAT_14331c420*)g_BSResource_InitReadAheadArena_data)->cursor = arenaBase;
                ((Struct_140edb770_DAT_14331c420*)g_BSResource_InitReadAheadArena_data)->arenaEnd = arenaBase + 0x4000000;
            }
        }
        g_BSResource_InitReadAheadArena_pBSResourceArenaBlock = g_BSResource_InitReadAheadArena_data;
    }
}
