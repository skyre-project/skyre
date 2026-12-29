// TESWorldSpace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWorldSpace.h
#include "types/ShadowSceneNode.h"
#include "types/TES.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/MemoryManager.h"
#include "types/Struct_1402b7ce0.h"
#include <intrin.h>
#include "types/BGSLocation.h"
#include <stdint.h>
#include <math.h>
#include "types/TESFile.h"
#include <new>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
struct ShadowSceneNode;

// Opaque_1403130e0_dummy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403130e0_dummy;
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" unsigned long TES_UnloadDistantGridCells(char* self, char all);  // 140292330
extern "C" void sub_1402925b0(char* a1, int gridX, int gridY);
extern "C" TES* DAT_1432303b8;
extern "C" int DAT_14207b628;
extern "C" int DAT_142079eb0;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (high) alloc tag to install */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}
typedef long long (*fn_t)(void*, int, void*);
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void** TESObjectCELL_ctor(void** self);  // 1402b7ce0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void TESObjectCELL_SetPersistentCell(char* self, bool v);  // 1402bb150
namespace {
struct TagScope_140310830 {
    int* p;
    int old;
    TagScope_140310830(int* s) : p(s), old(*s) { *s = 0x6A; }
    ~TagScope_140310830() { *p = old; }
};
}
extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();
extern "C" char BSTHashMap_Insert_13ed0(char* a1, unsigned* a2, unsigned long long* a3);  // 140313ed0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
namespace {

struct TagScope_140311120 {
    unsigned old;
    __forceinline TagScope_140311120(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140311120() {
        core1_tlsAllocTag = old;
    }
};

struct Entry {
    unsigned int key;
    unsigned int pad4;
    unsigned long long val;
    Entry* next;
};

}
extern "C" int DAT_14207bdc0;
extern "C" float DAT_1418215d8;
namespace {
struct Point3 {
    float x;
    float y;
    float z;
};

struct WorldLodGrid {
    int16_t minX;
    int16_t minY;
    int16_t maxX;
    int16_t maxY;
    uint32_t data[1];
};
}
struct Map;
struct Val {
    void* p;
};
extern "C" TESFile* TESFile_GetThreadSafeParent(char* owner);  // 1401ce8b0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" bool BSTScatterTable_Insert_14060(Map* m, const unsigned long long* key, const Val* val);  // 140314060
namespace {

struct TagScope_1403130e0 {
    unsigned old;
    __forceinline TagScope_1403130e0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1403130e0() {
        core1_tlsAllocTag = old;
    }
};

struct Entry_1403130e0 {
    unsigned long long key;
    void* val;
    Entry_1403130e0* next;
};

struct NodeObj {
    unsigned long long field0;
    unsigned int minX;
    unsigned int minY;
    unsigned int maxX;
    unsigned int maxY;
    unsigned int field18;
    unsigned int pad1C;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NodeObj()
        : field0(0), minX(0x7F7FFFFF), minY(0x7F7FFFFF), maxX(0xFF7FFFFF), maxY(0xFF7FFFFF), field18(0) {}
};

}

// sub_1402921f0  name: TESWorldSpace::LoadGridAroundPlayer  // src: GUESS (confidence: medium) (walks an n x n cell grid centred on player grid position, calling a per-cell handler)
long long TESWorldSpace::LoadGridAroundPlayer(char all /* src: GUESS (medium) */) {
    SKD_FN(1402921f0);
    TagScope guard(0x6b);  // src: GUESS (high) restores the previous alloc tag on exit
    long long loadResult = TES_GetWorldSpace((char*)g_tes);  // src: GUESS (medium) status of the initial check
    if (loadResult) {
        if (all)
            loadResult = TES_UnloadDistantGridCells((char*)this, 1);  // src: GUESS (low)
        int n = uLargeRefLODGridSize_General;  // src: GUESS (medium) grid side length
        if ((unsigned)n > (unsigned)uGridsToLoad_General) {
            loadResult = 0;
            short i = 0;  // src: GUESS (medium) row index
            if (n > 0) {
                short oy = g_tes->currentGridY - (n >> 1);  // src: GUESS (medium) top-left y
                short ox = g_tes->currentGridX - (n >> 1);  // src: GUESS (medium) top-left x
                do {
                    short j = 0;  // src: GUESS (medium) column index
                    int x = (int)i + ox;  // src: GUESS (medium) cell x
                    do {
                        sub_1402925b0((char*)this, x, oy + (int)j);
                        loadResult = (long long)(int)++j;
                    } while (j < n);
                } while (++i < n);
            }
        }
    }
    return loadResult;  // src: GUESS (low)
}

// sub_14030e050  name: TESWorldSpace::GetParentWorld  // src: FO4_PDB (order: between 14030d0e0 and 14030e3b0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 45, here 45)
// sub_14030e050 -- returns this->0x158 when it is null, idx > 6, or bit idx of byte this+0xa2 is set; otherwise 0.
TESWorldSpace* TESWorldSpace::GetParentWorld(unsigned idx) {
    SKD_FN(14030e050);
    TESWorldSpace* parentWorld = this->parentWorld;  // src: GUESS (confidence: low) (read off the code: parentWorld -> TESWorldSpace)
    if (!parentWorld || idx > 6 || (((unsigned char)(1 << idx)) & *(unsigned char*)&this->parentUseFlags)) return parentWorld;
    return nullptr;
}

// sub_14030fc40  name: TESWorldSpace::AttachPortalGraph  // src: FO4_PDB (order: between 14030f620 and 140311640; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 87, here 87)
// Attaches a1's two scene nodes (+0x148, +0x150) to the global node DAT_1420d68b0 as children 8 and 9 through its
// NiNode::SetAt2 (vtable slot 0x1e0, (idx, child)).
// retail 0x14030fc46 / 0x14030fc6a: r8 = [a1+0x148] / [a1+0x150] is the CHILD argument; it was dropped, so the call
// attached whatever r8 held (crash in NiNode::SetAt attaching a static object, play-test 11-07)
long long TESWorldSpace::AttachPortalGraph() {
    SKD_FN(14030fc40);
    long long result;
    if (void* child8 = this->multiBoundNode)  // src: GUESS (medium) scene node at +0x148
        result = ((long long (*)(void*, int, void*))(*(const ShadowSceneNode_vtbl**)g_pMainShadowSceneNode)->SetAt2)(g_pMainShadowSceneNode, 8, child8);
    if (void* child9 = this->portalSharedNode)  // src: GUESS (medium) scene node at +0x150
        return ((long long (*)(void*, int, void*))(*(const ShadowSceneNode_vtbl**)g_pMainShadowSceneNode)->SetAt2)(g_pMainShadowSceneNode, 9, child9);
    return result;
}

// sub_140310830  name: TESWorldSpace::CreatePersistentCell  // src: FO4_PDB (order: between 140310820 and 140311270; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 197, here 206)
// Lazy-init a 0x148-byte object into a1+0x88 under a TLS tag scope; returns a1+0x88.
TESObjectCELL* TESWorldSpace::CreatePersistentCell() {
    SKD_FN(140310830);
    char* threadLocal = (char*)__readgsqword(0x58);  // src: GUESS (medium) (TLS block pointer)
    int* tagSlot = (int*)(*(char**)(threadLocal + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium) (per-thread tag word)
    TagScope_140310830 g(tagSlot);
    if (!this->persistentCell) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1402b7ce0* alloc = (Struct_1402b7ce0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, false);  // src: GUESS (medium) (raw allocation before construction)
        TESObjectCELL* obj;  // src: GUESS (low) (0x148-byte object stored in persistentCell)
        if (alloc)
            obj = (TESObjectCELL*)TESObjectCELL_ctor((void**)alloc);
        else
            obj = 0;
        TESObjectCELL_SetPersistentCell((char*)obj, true);
        obj->CreateCellData();
        this->AddCell(obj);
    }
    return (TESObjectCELL*)(*(long long*)&this->persistentCell);
}

// sub_140311120  name: TESWorldSpace::SetLocationForCellKey  // src: FO4_PDB (order: between 140310820 and 140311270; position, no other candidate close, 2 direct neighbours paired; FO4 size 397, here 327)
// Inserts or erases a 32-bit keyed entry in the scatter table at +0x108 under TLS tag 0x6B.
void TESWorldSpace::SetLocationForCellKey(unsigned int key /* src: GUESS (medium) */, BGSLocation* value /* src: GUESS (medium) */) {
    SKD_FN(140311120);
    TagScope_140311120 scope(0x6B);  // src: GUESS (low)
    if (value) {
        // Non-zero value: insert through the helper.
        typedef char (*InsertFn)(char*, unsigned*, unsigned long long*, char*);
        char dummy;  // src: GUESS (low)
        ((InsertFn)(void*)BSTHashMap_Insert_13ed0)((char*)SCATTER_BODY(&this->locationMap), &key, &((unsigned long long)value), &dummy);
    } else {
        // Zero value: erase the keyed entry from the bucket chain.
        unsigned int hash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&hash, key);
        Entry* table = (Entry*)this->locationMap.entries;  // src: GUESS (medium)
        if (table) {
            unsigned int mask = this->locationMap.capacity - 1;  // src: GUESS (medium)
            Entry* cur = &table[hash & mask];  // src: GUESS (medium)
            if (cur->next) {
                Entry* prev = nullptr;  // src: GUESS (medium)
                Entry* sentinel = (Entry*)this->locationMap.sentinel;  // src: GUESS (medium)
                while (cur->key != key) {
                    prev = cur;
                    cur = cur->next;
                    if (cur == sentinel)
                        return;
                }
                Entry* next = cur->next;  // src: GUESS (medium)
                if (next == sentinel) {
                    if (prev)
                        prev->next = sentinel;
                    cur->next = nullptr;
                } else {
                    cur->next = nullptr;
                    if (next) {
                        *cur = *next;
                    } else {
                        *(unsigned long long*)cur = 0;
                        cur->val = 0;
                        cur->next = nullptr;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    next->next = nullptr;
                }
                ++this->locationMap.free;
            }
        }
    }
}

// sub_1403123c0  name: TESWorldSpace::GetMaxHeightAtPoint  // src: LE_MAP (?GetMaxHeightAtPoint@TESWorldSpace@@QBE_NABVNiPoint3@@MAAM@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1403123c0: queries maximum terrain/LOD height in a 128-unit grid around a point
bool TESWorldSpace::GetMaxHeightAtPoint(float* center /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float* outMaxZ /* src: GUESS (medium) */) {
    SKD_FN(1403123c0);
    Point3 pt;  // src: GUESS (low)
    bool result = true;  // src: GUESS (low)
    pt.z = 0.0f;

    int cx = center[0];  // src: GUESS (medium)
    int cy = center[1];  // src: GUESS (medium)
    int r = ((int)(long long)radius + 0x7F) & ~0x7F;  // src: GUESS (medium)

    float minX = cx - r;  // src: GUESS (medium)
    float maxX = cx + r;  // src: GUESS (medium)
    float minY = cy - r;  // src: GUESS (medium)
    float maxY = cy + r;  // src: GUESS (medium)

    float curX = minX;  // src: GUESS (medium)
    float curY = minY;  // src: GUESS (medium)
    pt.x = minX;
    pt.y = minY;

    float height;  // src: GUESS (medium)

    if (curY <= maxY) {
        do {
            if (curX <= maxX) {
                do {
                    float fx = (float)(int)curX;  // src: GUESS (low)
                    if (curX - fx < 0.0f)
                        fx -= 1.0f;
                    int cellX = (int)fx >> 12;  // src: GUESS (medium)

                    float fy = (float)(int)curY;  // src: GUESS (low)
                    if (curY - fy < 0.0f)
                        fy -= 1.0f;
                    int cellY = (int)fy >> 12;  // src: GUESS (medium)

                    TESObjectCELL* cell = (TESObjectCELL*)this->LookupFormByID(cellX, cellY);  // src: GUESS (medium)
                    if (cell && cell->GetMaxHeightAtPoint(&pt.x, &height)) {
                        curY = pt.y;
                        curX = pt.x;
                    } else {
                        // fall back to the per-cell max height grid
                        WorldLodGrid* grid = (WorldLodGrid*)this->maxHeightData;  // src: GUESS (medium)
                        uint32_t* gridData = grid ? grid->data : nullptr;  // src: GUESS (medium)
                        if (!grid || !gridData) {
                            curY = pt.y;
                            result = false;
                            curX = pt.x;
                            goto next_x;
                        }

                        int gMinX = grid->minX;
                        int gMaxX = grid->maxX;
                        int gMinY = grid->minY;
                        int gMaxY = grid->maxY;

                        if (cellX < gMinX || cellX > gMaxX || cellY < gMinY || cellY > gMaxY) {
                            curY = pt.y;
                            curX = pt.x;
                        } else {
                            curX = pt.x;
                            int idx = (cellX - gMinX) * (gMaxY - gMinY + 1) - gMinY + cellY;  // src: GUESS (medium)
                            *(uint32_t*)&height = gridData[idx];

                            float scale = 1.0f / kFloat_2048_copy2;  // src: GUESS (medium)
                            float remX = fmodf(fabsf(curX), 4096.0f);  // src: GUESS (medium)
                            curY = pt.y;
                            int qx = remX * scale;  // src: GUESS (low)
                            int qy = fmodf(fabsf(curY), 4096.0f) * scale;  // src: GUESS (low)

                            if (curX < 0.0f)
                                qx = 1 - qx;
                            if (curY < 0.0f)
                                qy = 1 - qy;

                            uint8_t byteVal = *((uint8_t*)&height + qx + qy * 2);  // src: GUESS (low)
                            height = ((int)byteVal << 8) + TESWorldSpace_iMinLowResMaxHeight;
                        }
                    }

                    if (height > *outMaxZ)
                        *outMaxZ = height;

                next_x:
                    curX += 128.0f;
                    pt.x = curX;
                } while (curX <= maxX);
            }
            curY += 128.0f;
            pt.x = minX;
            curX = minX;
            pt.y = curY;
        } while (curY <= maxY);
    }

    return result;
}

// sub_1403130e0  name: TESWorldSpace::CreateOffsetData  // src: FO4_PDB (TESWorldSpace::CreateOffsetData, grow rv6 G1)
// Looks up or allocates and inserts a 0x20-byte record for the root of startForm in the table at +0x1D8.
void* TESWorldSpace::CreateOffsetData(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(1403130e0);
    TESFile* cur = apFile;
    TagScope_1403130e0 scope(0x6B);
    unsigned long long key = (unsigned long long)apFile;
    while (cur) {
        if (!TESFile_GetThreadSafeParent((char*)cur))
            break;
        cur = TESFile_GetThreadSafeParent((char*)cur);
        key = (unsigned long long)cur;
    }

    unsigned int hash[2];
    BSCRC32_CRC_8Bytes(hash, (unsigned long long)cur);
    Entry_1403130e0* table = (Entry_1403130e0*)this->offsetDataMap.entries;
    if (table) {
        unsigned int mask = this->offsetDataMap.capacity - 1;
        Entry_1403130e0* e = &table[hash[0] & mask];
        for (bool done = (e->next == nullptr); !done; done = (e == (Entry_1403130e0*)this->offsetDataMap.sentinel)) {
            if (e->key == (unsigned long long)cur) {
                void** existing = (void**)e->val;
                if (existing)
                    return existing;
                break;
            }
            e = e->next;
        }
    }

    NodeObj* node = new NodeObj();
    Val v;
    v.p = node;
    Opaque_1403130e0_dummy* dummy = (Opaque_1403130e0_dummy*)node;
    typedef bool (*InsertFn)(Map*, const unsigned long long*, const Val*, void**);
    ((InsertFn)(void*)BSTScatterTable_Insert_14060)((Map*)((char*)SCATTER_BODY(&this->offsetDataMap)), &key, &v, (void**)&dummy);
    return node;
}
