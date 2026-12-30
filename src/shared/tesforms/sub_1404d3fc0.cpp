// name: `anonymous namespace'::GetCellListForObstacle  // src: FO4_PDB (?GetCellListForObstacle@?A0x49d52de2@@YAXAEBV?$NiPointer@VBSNavmeshObstacleData@@@@AEAV?$BSScrapArray@PEAVTESObjectCELL@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1404d3fc0: collect into the scrap array a2 (data +8, cap +0x10, size +0x18) the nav objects of the cells
// around the position **a1 (x +0x20, y +0x24): the world object itself if flagged, else every loaded 3x3 grid-cell
// entry (map at +0x80 of the object's cell list) whose bounds overlap the actor's box.
#include "types/TES.h"
#include "types/Struct_1404d3fc0.h"
#include "types/Struct_1404cdfb0.h"
#include "types/_nested.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404d3fc0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d3fc0_unk00 {
    unsigned char _pad_0[0x20];
    float positionX;                        // 20  src: GUESS (medium)
    float positionY;                        // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d3fc0_unk00) == 0x28, "Struct_1404d3fc0_unk00 layout");
}
struct Pathing;
struct TES;

namespace {
// Struct_1404d3fc0_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d3fc0_n {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* cell;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d3fc0_n) == 0x18, "Struct_1404d3fc0_n layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" TESWorldSpace* TESObjectCELL_GetWorldSpace(TESObjectCELL* self);  // 140294230
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" bool BSPathing_DoAABBsOverlap(void* self, void* mn, void* mx, void* boxBMin, void* boxBMax);  // 1411bc2c0
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned DAT_1431df4d0[];
extern "C" TES* DAT_1432303b8;
extern "C" Pathing* DAT_1431df208;
extern "C" __declspec(thread) char tls_saveLoad;

namespace {
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
struct ReadLockGuard {
    unsigned* lock;
    __forceinline ReadLockGuard(unsigned* l) : lock(l) { BSReadWriteLock_LockForRead(l); }
    __forceinline ~ReadLockGuard() { BSReadWriteLock_UnlockForRead(lock); }
};
__forceinline int floorI(float v) {
    float t = (float)(int)v;
    if (v - t < 0.0f)
        t = t - 1.0f;
    return t;
}
}

extern "C" long long sub_1404d3fc0(Struct_1404cdfb0* posRef /* src: GUESS (high) */, clib::BSScrapArray<void>* scrapArray /* src: GUESS (high) */) {
    TESObjectCELL* obj = g_tes->GetCurrentCell();  // src: GUESS (medium) (world object from global)
    if (!obj)
        return 0;
    if (*(char*)&obj->cellFlags & 1) {
        AllocFunctor f;
        f.vtbl = vtbl_1417efb40;
        f.arr = scrapArray;
        unsigned at = BSTArrayBase_AddUninitialized(&scrapArray->size, &f, scrapArray->capacity, 8);  // src: GUESS (medium)
        if (at != 0xFFFFFFFFu)
            ((char**)scrapArray->data)[at] = (char*)obj;
        return at;
    }
    int cx = floorI(((Struct_1404d3fc0_unk00*)posRef->obstacle)->positionX) >> 12;  // src: GUESS (medium) (grid cell x)
    int cy = floorI(((Struct_1404d3fc0_unk00*)posRef->obstacle)->positionY) >> 12;  // src: GUESS (medium) (grid cell y)
    int x = cx - 1;  // src: GUESS (medium) (loop x)
    int xEnd = cx + 1;  // src: GUESS (medium)
    int yStart = cy - 1;  // src: GUESS (medium)
    int yEnd = cy + 1;  // src: GUESS (medium)
    while (x <= xEnd) {
        for (int y = yStart; y <= yEnd; ++y) {  // src: GUESS (medium) (loop y)
            TESWorldSpace* cells = TESObjectCELL_GetWorldSpace(obj);  // src: GUESS (medium) (cell list)
            unsigned key = ((unsigned)x << 16) | (unsigned short)y;  // src: GUESS (medium) (packed grid key)
            TESObjectCELL* found = 0;  // src: GUESS (medium) (matched cell entry)
            {
                ReadLockGuard g(CellMapLock);
                unsigned h;  // src: GUESS (low) (hash of key)
                BSCRC32_CRC_4Bytes(&h, key);
                char* buckets = (char*)cells->cellMap.entries;
                if (buckets) {
                    Struct_1404d3fc0_n* n = &((Struct_1404d3fc0_n*)buckets)[((unsigned long long)(cells->cellMap.capacity - 1) & h)];  // src: GUESS (low) (bucket node)
                    bool end = n->next == nullptr;  // src: GUESS (low)
                    while (!end) {
                        if (n->key == key) {
                            found = (TESObjectCELL*)n->cell;
                            break;
                        }
                        n = (Struct_1404d3fc0_n*)n->next;
                        end = (char*)n == (char*)cells->cellMap.sentinel;
                    }
                }
            }
            if (found && (((found->formFlags >> 3) & 1) != 0 || tls_saveLoad != 0) &&
                found->cellState == 7) {
                float mn[3];  // src: GUESS (medium) (cell box min)
                float mx[3];  // src: GUESS (medium) (cell box max)
                mn[0] = x << 12;
                mn[1] = y << 12;
                *(unsigned*)&mn[2] = 0xFF7FFFFFu;
                mx[0] = mn[0] + 4096.0f;
                mx[1] = mn[1] + 4096.0f;
                *(unsigned*)&mx[2] = 0x7F7FFFFFu;
                Struct_1404d3fc0* w = (Struct_1404d3fc0*)posRef->obstacle;  // src: GUESS (low) (actor box holder)
                if (BSPathing_DoAABBsOverlap(Pathing_pInstance, mn, mx, &w->unk7C, &w->unk88)) {
                    AllocFunctor f;
                    f.vtbl = vtbl_1417efb40;
                    f.arr = scrapArray;
                    unsigned at = BSTArrayBase_AddUninitialized(&scrapArray->size, &f, scrapArray->capacity, 8);  // src: GUESS (medium)
                    f.vtbl = vtbl_1417e1408;
                    if (at != 0xFFFFFFFFu)
                        ((char**)scrapArray->data)[at] = (char*)found;
                }
            }
        }
        ++x;
    }
    return x;
}
