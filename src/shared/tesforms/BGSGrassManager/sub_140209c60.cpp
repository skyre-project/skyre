// name: BGSGrassManager::LoadGrassType  // src: FO4_PDB (order: between 140208cc0 and 14020b230; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2097, here 2274)
// sub_140209c60: mesh cache lookup, stream load, property setup, clone, and array registration
#include "types/NiNode.h"
#include "types/Struct_140197870.h"
#include "types/NiObject.h"
#include "types/BSTriShape.h"
#include "types/BSShaderProperty.h"
#include "types/Struct_140206b80.h"
#include "types/NiAlphaProperty.h"
#include "types/MemoryManager.h"
#include "types/Struct_140ec9c20.h"
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include "types/BSGrassShaderProperty.h"
#include "types/NiObjectNET.h"
#include "types/BSMultiStreamInstanceTriShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140209c60_p_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140209c60_p_b {
    unsigned char _pad_0[0x10];
    unsigned char loadState[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140209c60_unk128: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140209c60_unk128 {
    unsigned char _pad_0[0x78];
    char* material;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140209c60_unk128) == 0x80, "Struct_140209c60_unk128 layout");
}

namespace {
// Struct_140209c60_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140209c60_c {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140209c60_c) == 0xC, "Struct_140209c60_c layout");
}

namespace {
// Struct_140209c60_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140209c60_item {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140209c60_item) == 0xC, "Struct_140209c60_item layout");
}

namespace {
// Struct_140209c60_srcMat: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140209c60_srcMat {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140209c60_srcMat) == 0xC, "Struct_140209c60_srcMat layout");
}

namespace {
// Struct_140209c60_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140209c60_p {
    unsigned char _pad_0[0x10];
    unsigned char loadState[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140209c60_p) == 0x18, "Struct_140209c60_p layout");
}

namespace {
// Struct_140209c60_material: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140209c60_material {
    unsigned char _pad_0[0x48];
    Struct_140209c60_srcMat* texture;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x20];
    unsigned int clampMode;  // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140209c60_material) == 0x78, "Struct_140209c60_material layout");
}

namespace {
// Struct_140209c60_dstShaderData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140209c60_dstShaderData {
    unsigned char _pad_0[0x48];
    char* mat;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140209c60_dstShaderData) == 0x50, "Struct_140209c60_dstShaderData layout");
}

namespace {
// Struct_140209c60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140209c60_unk00 {
    unsigned char _pad_0[0x1E0];
    unsigned char unk1E0[0x8];  // 1E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140209c60_unk00) == 0x1E8, "Struct_140209c60_unk00 layout");
}

namespace {
// Struct_140209c60_geom: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140209c60_geom {
    unsigned char _pad_0[0x128];
    char* shaderProperty;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_140209c60_geom) == 0x130, "Struct_140209c60_geom layout");
}

namespace {
// Struct_140209c60_newShader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140209c60_newShader {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x70];          // 08  src: SHAPE (embedded object: address only)
    char* unk78;                        // 78
};
static_assert(sizeof(Struct_140209c60_newShader) == 0x80, "Struct_140209c60_newShader layout");
}

namespace {
struct Struct_140209c60_clonedShader;
}

namespace {
// Struct_140209c60_cloned: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140209c60_cloned {
    unsigned char _pad_0[0x128];
    Struct_140209c60_clonedShader* clonedShader;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140209c60_cloned) == 0x130, "Struct_140209c60_cloned layout");
}

namespace {
// Struct_140209c60_clonedShader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140209c60_clonedShader {
    unsigned char _pad_0[0x184];
    float unk184;  // 184
};
static_assert(sizeof(Struct_140209c60_clonedShader) == 0x188, "Struct_140209c60_clonedShader layout");
}

namespace {
// Struct_140209c60_outKey: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140209c60_outKey {
    void* cloned;                        // 00  src: GUESS (low)
    void* entryStream;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140209c60_outKey) == 0x10, "Struct_140209c60_outKey layout");
}

namespace {
// Struct_140209c60_stream1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140209c60_stream1 {
    unsigned char _pad_0[0xC];
    unsigned int stateFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140209c60_stream1) == 0x10, "Struct_140209c60_stream1 layout");
}

namespace {
struct Struct_140209c60_rootNode;
}
namespace {
// Struct_140209c60_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140209c60_s {
    unsigned char _pad_0[0xC];
    unsigned int stateFlags;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    Struct_140209c60_rootNode* rootNode;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140209c60_s) == 0x30, "Struct_140209c60_s layout");
}

namespace {
// Struct_140209c60_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140209c60_slot {
    unsigned long long key;           // 00  src: GUESS (medium)
    Struct_140209c60_outKey* entry;     // 08  src: GUESS (medium)
    Struct_140209c60_slot* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140209c60_slot) == 0x18, "Struct_140209c60_slot layout");
}

namespace {
// Struct_140209c60_rootNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140209c60_rootNode {
    Struct_140209c60_unk00* unk00;  // 00
    unsigned char _pad_8[0x110];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140209c60_rootNode) == 0x128, "Struct_140209c60_rootNode layout");
}

namespace {
// Struct_140209c60_srcDesc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140209c60_srcDesc {
    void* pcGeomFilename;               // 00  // src: FO4_PDB (confidence: medium) (GrassParam::pcGeomFilename)
    unsigned int typeKey;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x10];
    float unk1C;                        // 1C
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char unk22;                // 22
    unsigned char _pad_23[0x5];
};
static_assert(sizeof(Struct_140209c60_srcDesc) == 0x28, "Struct_140209c60_srcDesc layout");
}

namespace {
struct Desc;
struct IAllocatorFunctor {
    void* vtbl;
    void* target;
};
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1417ff478[];
extern "C" float DAT_142079390;
extern "C" void (*DAT_142079500)(void);
extern "C" int DAT_142079508;
extern "C" unsigned long long DAT_14207950c;
extern "C" char DAT_142079514[];
extern "C" char DAT_142079518[];
extern "C" unsigned char DAT_1420cedf4;
extern "C" char* DAT_14219dee8;
extern "C" int DAT_1421a3e68;
extern "C" int DAT_1421a3e6c;
extern "C" int DAT_14331c600;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void dtor_141741f50(void);

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void BSTScatterTable_u64_u64_InsertOrAssign_0a5a0(void* table, void* key, void* outEntry, void* allocNode);  // 14020a5a0
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" unsigned int BSModelDB_DemandEntry(char* self, void* a2, char* obj, char** out, void* a5);  // 14020b970
extern "C" bool BSResource_EntryDB_GetOrCreateEntry_0bd20(long long cacheBase, long long* key, void** outEntry, char skipLock);  // 14020bd20
extern "C" void sub_14020c310();
extern "C" void BSModelDB_ReleaseEntry(char* node);  // 14020c650
extern "C" int MeshRequestQueue_QueueRequest(char* self, void* src, char* entry, char** owner, int bucket, Desc* desc);  // 14020ca20
extern "C" int BSQueuedResourceCollection_WaitForFormLoadState(char* self, char** pp, bool flag);  // 14020cec0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** self);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" bool ReturnFalse_cdbb0();  // 140ecdbb0
extern "C" char* BSResource_PrepareName(char* dst, unsigned long long size, char* a, char* b);  // 140ecdeb0
extern "C" char* BSResource_FileID_ctor_d3d40(char* a, char* b, char* c);  // 140ed3d40
extern "C" Struct_140ec9c20* BSResource_ID_ctor(long long* self, const void* arg);  // 140ed3e80
extern "C" unsigned long long BSShaderProperty_SetFlags(char* self, char bit, char on);  // 1414e7ef0
extern "C" void BSShaderProperty_SetMaterial(char* self, char* a, bool force);  // 1414e8000
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct LockScope {
    char* lock;
    __forceinline LockScope(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~LockScope() {
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct FixedStringScope {
    char* data;
    __forceinline FixedStringScope(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStringScope() {
        BSFixedString_Release(&data);
    }
};

struct StreamRefScope {
    char* p;
    __forceinline StreamRefScope() : p(nullptr) {}
    __forceinline ~StreamRefScope() {
        BSModelDB_ReleaseEntry(p);
    }
};

struct NiRefScope {
    char* p;
    __forceinline NiRefScope() : p(nullptr) {}
    __forceinline ~NiRefScope() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct SpinLockScope {
    volatile long* lock;
    __forceinline SpinLockScope(volatile long* l) : lock(l) {
        while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();
    }
    __forceinline ~SpinLockScope() {
        if (lock) {
            *lock = 0;
            _mm_mfence();
        }
    }
};

struct SubMap {
    unsigned int unk0;
    unsigned int unk1;
    unsigned int unk2;
    unsigned int count;
    void* buckets;
    char pad[0x8];
    void* sentinel;  // +0x20: retail zeroes it (the map's entries); it sat at +0x28 with a 0x10 pad
};

// NiCloningProcess: retail passes the maps at +0x8 / +0x38 (tables at +0x18 / +0x48), copyType at +0x60
struct CloneProcess {
    char pad0[8];
    SubMap map1;
    unsigned long long gap30;  // the second map's leading qword
    SubMap map2;
    int unk40;
    unsigned char unk44;
    float scaleX;
    float scaleY;
    float scaleZ;

    __forceinline CloneProcess() {
        map1.unk1 = 0;
        map1.unk2 = 0;
        map1.count = 0;
        map1.buckets = g_TESBoundObject_Clone3D_77e20_data_2;
        map1.sentinel = nullptr;
        map2.unk1 = 0;
        map2.unk2 = 0;
        map2.count = 0;
        map2.buckets = g_TESBoundObject_Clone3D_77e20_data;
        map2.sentinel = nullptr;
        unk40 = g_TES_ctor_int_3;
        unk44 = g_TESBoundObject_Clone3D_77e20_flag;
        scaleZ = 1.0f;
        scaleY = 1.0f;
        scaleX = 1.0f;
    }
    __forceinline ~CloneProcess() {
        BSTArrayBase_ClearAndDeallocate((char*)&map2);
        NiCloningProcess_TableType_NiObject_NiObject_dtor((char*)&map1);
    }
};
static_assert(offsetof(CloneProcess, map2) == 0x38, "CloneProcess layout");
static_assert(offsetof(CloneProcess, unk40) == 0x60, "CloneProcess layout");
static_assert(offsetof(CloneProcess, scaleX) == 0x68, "CloneProcess layout");

__forceinline void* MMAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}
}

extern "C" BSMultiStreamInstanceTriShape* sub_140209c60(Struct_140206b80* cache /* src: GUESS (medium) */, Struct_140209c60_srcDesc* srcDesc /* src: GUESS (medium) */, int gridX /* src: GUESS (medium) */, int gridY /* src: GUESS (medium) */, Struct_140209c60_outKey* outKey /* src: GUESS (medium) */, char** outPath /* src: GUESS (medium) */) {
    TagScope tagScope(0x22);
    LockScope lockScope((char*)&cache->shapeTableLock[0]);

    u64 key = 0;
    *(unsigned int*)&key = srcDesc->typeKey;
    *((unsigned short*)&key + 2) = gridX;
    *((unsigned short*)&key + 3) = gridY;
    *(unsigned long long*)&outKey->cloned = key;

    char pathBuf[264];
    char* fullPath = BSResource_PrepareName(pathBuf, 0x104, (char*)srcDesc->pcGeomFilename, "meshes\\");

    FixedStringScope fs(fullPath);
    if (!fullPath) {
        char** defStr = (char**)InputEvent_QUserEvent_7eed0();
        BSFixedString_assign_b11e0(&fs.data, defStr);
    }
    BSFixedString_assign_b11e0(outPath, &fs.data);

    unsigned int hash = 0;
    BSCRC32_CRC_8Bytes(&hash, key);

    Struct_140209c60_outKey* entry = nullptr;
    char* tableData = (char*)cache->shapeTableEntries;
    if (tableData) {
        unsigned int mask = (unsigned int)cache->shapeTableCapacity - 1;
        Struct_140209c60_slot* slot = &((Struct_140209c60_slot*)tableData)[(hash & mask)];
        if (slot->next != 0) {
            u64* endMarker = ((u64*)cache->unk20);
            do {
                if (slot->key == key) {
                    entry = slot->entry;
                    goto found_entry;
                }
                slot = slot->next;
            } while ((u64*)slot != endMarker);
        }
    }

    {
        Struct_140209c60_outKey* newNode = (Struct_140209c60_outKey*)MMAlloc(0x10);
        outKey = newNode;
        if (newNode) {
            newNode->entryStream = nullptr;
        } else {
            newNode = nullptr;
        }
        entry = newNode;
        newNode->cloned = nullptr;
        BSTScatterTable_u64_u64_InsertOrAssign_0a5a0(&cache->shapeTable[0], &key, &entry, &outKey);
    }

found_entry:
    Struct_140209c60_outKey* curEntry = entry;
    Struct_140209c60_stream1* stream1 = (Struct_140209c60_stream1*)curEntry->entryStream;
    if (!stream1 || (((stream1->stateFlags & 0x70000000) + 0xD0000000) & 0xEFFFFFFF) != 0) {
        Struct_140209c60_stream1* stream2 = (Struct_140209c60_stream1*)curEntry->entryStream;
        if (!stream2 || ((stream2->stateFlags & 0x70000000) != 0x50000000 && (stream2->stateFlags & 0x70000000) != 0)) {
            NiRefScope geomRef;
            StreamRefScope streamRef;

            unsigned int pathParts[4];
            BSResource_ID_ctor((long long*)pathParts, fullPath);
            int globalVal = CellGrassDir;

            struct {
                s64 base;
                int extra;
            } resId;
            BSResource_FileID_ctor_d3d40((char*)&resId.base, (char*)(uintptr_t)pathParts[0], (char*)(uintptr_t)pathParts[1]);
            resId.extra = globalVal;

            if (BGSGrassManager_LoadGrassType_guard > boot_tls2a08) {
                crt_Init_thread_header(&BGSGrassManager_LoadGrassType_guard);
                if (BGSGrassManager_LoadGrassType_guard == -1) {
                    BGSGrassManager_LoadGrassType_static_pDesc = 0;
                    BGSGrassManager_LoadGrassType_static_qword = 3;
                    crt_atexit(dtor_141741f50);
                    crt_Init_thread_footer(&BGSGrassManager_LoadGrassType_guard);
                }
            }

            bool flag = ReturnFalse_cdbb0();
            Struct_140197870* mgr = (Struct_140197870*)BSResource_EntryDB_BSModelDB_D_pInstance;
            int status = 1;
            if (flag) {
                void* handle = nullptr;
                if (BSResource_EntryDB_GetOrCreateEntry_0bd20((long long)&mgr->entryDatabase, &resId.base, &handle, 0)) {
                    status = MeshRequestQueue_QueueRequest((char*)&mgr->entryDatabase, nullptr, (char*)handle, &streamRef.p, 1, (Desc*)&BGSGrassManager_LoadGrassType_static_pDesc);
                    if (status == 6) {
                        BSResource_IEntryDB_QRequestQueuedCB_instance();
                    }
                }
                if (status == 6) {
                    status = (unsigned char)BSQueuedResourceCollection_WaitForFormLoadState(BSResource_EntryDB_BSModelDB_D_pInstance, &streamRef.p, false);
                }
            } else {
                void* handle = nullptr;
                if (BSResource_EntryDB_GetOrCreateEntry_0bd20((long long)&mgr->entryDatabase, &resId.base, &handle, 0)) {
                    status = BSModelDB_DemandEntry((char*)&mgr->entryDatabase, nullptr, (char*)handle, &streamRef.p, &BGSGrassManager_LoadGrassType_static_pDesc);
                }
            }

            if (status == 0) {
                Struct_140209c60_s* s = (Struct_140209c60_s*)streamRef.p;
                Struct_140209c60_rootNode* rootNode = s->rootNode;
                if (rootNode) {
                    long state = 0;
                    if ((((s->stateFlags & 0x70000000) + 0xD0000000) & 0xEFFFFFFF) == 0) {
                        state = *(volatile long*)((Struct_140209c60_p*)streamRef.p)->loadState;
                    }
                    for (;;) {
                        if (state == 0) {
                            if ((((s->stateFlags & 0x70000000) + 0xD0000000) & 0xEFFFFFFF) == 0) {
                                state = _InterlockedCompareExchange((volatile long*)&((Struct_140209c60_p_b*)streamRef.p)->loadState[0], 1, 0);
                                if (state != 0) {
                                    continue;
                                }
                            }
                            BSTriShape* child = nullptr;
                            if (rootNode->childCount > 0) {
                                child = (BSTriShape*)*(char**)rootNode->children;
                            }
                            BSShaderProperty* oldProp2 = child->shaderProperty;
                            NiAlphaProperty* prop1 = child->alphaProperty;
                            unsigned char thresh = 0;
                            if (prop1) {
                                thresh = prop1->alphaThreshold;
                            } else {
                                NiObjectNET* mem = (NiObjectNET*)MemoryManager_Allocate_0b9f0(0x38);
                                prop1 = (NiAlphaProperty*)mem;
                                if (mem) {
                                    mem->Construct();
                                    *(void***)prop1 = vtbl_1417ff478;
                                    prop1->alphaFlags = 0xEC;
                                    prop1->alphaThreshold = 0;
                                } else {
                                    prop1 = nullptr;
                                }
                                thresh = 0;
                            }
                            unsigned short flags = prop1->alphaFlags;
                            flags |= 0x200;
                            prop1->alphaThreshold = thresh;
                            flags = (flags & 0xF3FF) | 0x1001;
                            prop1->alphaFlags = flags;

                            BSMultiStreamInstanceTriShape* newGeomMem = (BSMultiStreamInstanceTriShape*)MMAlloc(0x1A0);
                            BSMultiStreamInstanceTriShape* newGeom = nullptr;
                            if (newGeomMem) {
                                newGeom = newGeomMem->Construct_140fe2410(child, 0);
                            }
                            if (newGeom) {
                                _InterlockedIncrement((volatile long*)&newGeom->_refCount);
                                geomRef.p = (char*)newGeom;
                            } else {
                                newGeom = (BSMultiStreamInstanceTriShape*)geomRef.p;
                            }
                            newGeom->renderDistance = g_BGSGrassManager_UpdateGrassScale_float * cache->renderDistance;

                            BSGrassShaderProperty* newShaderMem = (BSGrassShaderProperty*)MMAlloc(0x1D0);
                            BSGrassShaderProperty* newShader = nullptr;
                            if (newShaderMem) {
                                newShader = newShaderMem->Construct();
                            }

                            Struct_140209c60_srcMat* srcMat = ((Struct_140209c60_material*)oldProp2->material)->texture;
                            Struct_140209c60_dstShaderData* dstShaderData = (Struct_140209c60_dstShaderData*)newShader->material;
                            NiRefObject* oldMat = (NiRefObject*)dstShaderData->mat;
                            if (((char*)oldMat) != (char*)srcMat) {
                                if (srcMat) {
                                    _InterlockedIncrement((volatile long*)&srcMat->refCount);
                                    newGeom = (BSMultiStreamInstanceTriShape*)geomRef.p;
                                }
                                dstShaderData->mat = (char*)srcMat;
                                if (oldMat) {
                                    if (_InterlockedExchangeAdd((volatile long*)&oldMat->_refCount, -1) == 1) {
                                        oldMat->DeleteThis();
                                    }
                                    newGeom = (BSMultiStreamInstanceTriShape*)geomRef.p;
                                }
                            }

                            ((void (*)(void*, unsigned int))(*(const BSGrassShaderProperty_vtbl**)newShader)->SetClampMode)(newShader, ((Struct_140209c60_material*)oldProp2->material)->clampMode);

                            bool hasBit = (oldProp2->flags & 0x1000000000ULL) > 0;
                            newShader->SetFlags(0x24, hasBit);
                            newShader->SetupGeometry(newGeom);

                            NiRefObject* curProp2 = (NiRefObject*)newGeom->shaderProperty;
                            if (((char*)curProp2) != (char*)newShader) {
                                _InterlockedIncrement((volatile long*)&(*(unsigned char(*)[112])(&newShader->_refCount)));
                                newGeom->shaderProperty = newShader;
                                if (curProp2) {
                                    if (_InterlockedExchangeAdd((volatile long*)&curProp2->_refCount, -1) == 1) {
                                        curProp2->DeleteThis();
                                    }
                                    newGeom = (BSMultiStreamInstanceTriShape*)geomRef.p;
                                }
                            }

                            newGeom->AttachProperty(prop1);
                            ((NiNode*)rootNode)->SetAt2(nullptr, newGeom);

                            if ((((s->stateFlags & 0x70000000) + 0xD0000000) & 0xEFFFFFFF) == 0) {
                                _InterlockedCompareExchange((volatile long*)&((Struct_140209c60_p_b*)streamRef.p)->loadState[0], 2, 1);
                            }

                            char* oldEntryStream = (char*)curEntry->entryStream;
                            char* newEntryStream = streamRef.p;
                            if (newEntryStream != oldEntryStream) {
                                streamRef.p = nullptr;
                                curEntry->entryStream = newEntryStream;
                                BSModelDB_ReleaseEntry(oldEntryStream);
                            }
                            break;
                        } else if (state == 2) {
                            if (rootNode->childCount > 0) {
                                Struct_140209c60_c* c = (Struct_140209c60_c*)*(char**)rootNode->children;
                                if (c) {
                                    _InterlockedIncrement((volatile long*)&c->refCount);
                                    geomRef.p = (char*)c;
                                }
                            }
                            char* oldEntryStream = (char*)curEntry->entryStream;
                            char* newEntryStream = streamRef.p;
                            if (newEntryStream != oldEntryStream) {
                                streamRef.p = nullptr;
                                curEntry->entryStream = newEntryStream;
                                BSModelDB_ReleaseEntry(oldEntryStream);
                            }
                            break;
                        }
                    }

                    Struct_140209c60_geom* geom = (Struct_140209c60_geom*)geomRef.p;
                    if (geom) {
                        CloneProcess cloneProc;
                        Struct_140209c60_cloned* cloned = (Struct_140209c60_cloned*)((NiObject*)geom)->CreateClone(&cloneProc);
                        entry->cloned = cloned;
                        Struct_140209c60_clonedShader* clonedShader = cloned->clonedShader;
                        BSShaderProperty_SetMaterial((char*)clonedShader, ((Struct_140209c60_unk128*)geom->shaderProperty)->material, true);
                        clonedShader->unk184 = srcDesc->unk1C;
                        BSShaderProperty_SetFlags((char*)clonedShader, 0x2A, srcDesc->unk20);
                        BSShaderProperty_SetFlags((char*)clonedShader, 0x2B, srcDesc->unk21);
                        BSShaderProperty_SetFlags((char*)clonedShader, 0x2C, srcDesc->unk22);

                        NiAVObject* node = (NiAVObject*)(entry->cloned);
                        node->local.translate.x = gridX * 0xC000;
                        node->local.translate.y = gridY * 0xC000;
                        node->local.translate.z = 0.0f;
                        node->UpdateWorldLoc();

                        {
                            SpinLockScope spinLock((volatile long*)&cache->attachQueueLock);
                            Struct_140209c60_item* item = (Struct_140209c60_item*)entry->cloned;
                            IAllocatorFunctor allocFunc;
                            allocFunc.vtbl = vtbl_1417e16e8;
                            allocFunc.target = &cache->attachQueue;
                            unsigned int idx = BSTArrayBase_AddUninitialized(&cache->attachQueueCount, &allocFunc, cache->unk50, 8);
                            if (idx != 0xFFFFFFFF) {
                                ((char**)cache->attachQueue)[idx] = (char*)item;
                                if (item) {
                                    _InterlockedIncrement((volatile long*)&item->refCount);
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    return (BSMultiStreamInstanceTriShape*)(entry->cloned);
}
