// name: hkpWorldOperationUtil::addEntitySI  // src: HAVOK_SDK (called from a matched function 0.804, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::addEntitySI(hkpWorld *,hkpEntity *,hkpEntityActivation))
// sub_140b5e740 -- attach `obj` to a container node: record the owner (+0x10), then either append to the fixed node (kind 5),
// the default node's first slot, or create a new 0xb8-byte node (flag-bits from `mode`==1) from the thread's pool allocator
// and register it in the matching node array (+0x40 or +0x50); finally register obj with the node.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorldObject.h"
#include "types/hkpWorld.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b5e740_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5e740_arr {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5e740_arr) == 0x10, "Struct_140b5e740_arr layout");
}
extern "C" void hkpSimulationIsland_internalAddEntity(void*, void*);  // 140b7bc80
extern "C" void* hkpWorldOperationUtil_findInactiveIslandToMerge(hkpWorld*, void*, int, void*);  // 140b62160
extern "C" hkpSimulationIsland* hkpSimulationIsland_ctor(hkpSimulationIsland*, void*);  // 140b7ba70
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" unsigned DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
namespace {
struct Flags32 {
    unsigned char a : 2;
    unsigned char b : 2;
    unsigned char rest : 4;
};
}
extern "C" void sub_140b5e740(hkpWorld* self, hkpWorldObject* obj, int mode) {
    obj->world = self;
    if (((char*)obj)[0x160] == 5) {
        hkpSimulationIsland_internalAddEntity(self->fixedIsland, obj);
        return;
    }
    hkpSimulationIsland* node;
    if ((char)self->wantSimulationIslands == 0) {
        node = (hkpSimulationIsland*)*(char**)self->activeSimulationIslands.data;
    } else {
        bool m = mode == 1;
        Struct_140b5e740_arr* arr;
        if (m) {
            arr = (Struct_140b5e740_arr*)&self->activeSimulationIslands;
            node = (hkpSimulationIsland*)hkpWorldOperationUtil_findInactiveIslandToMerge(self, arr, 4, 0);
            if (node != 0) {
                hkpSimulationIsland_internalAddEntity(node, obj);
                return;
            }
        } else {
            arr = (Struct_140b5e740_arr*)&self->inactiveSimulationIslands;
        }
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        long long* alloc = (long long*)tls->heap;
        node = (hkpSimulationIsland*)(char*)((hkMemoryAllocator*)alloc)->blockAlloc(0xb8);
        node->memSizeAndFlags = 0xb8;
        node = hkpSimulationIsland_ctor(node, self);
        Flags32* f = (Flags32*)&node->activeMark;
        f->b = 0;
        f->b = m;
        f->a = m;
        long long cur = *(long long*)&arr->count;
        node->storageIndex = (short)cur;
        node->splitCheckFrameCounter = (char)(short)cur;
        if ((unsigned int)arr->count == (arr->capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, arr, 8);
        ((char**)arr->entries)[arr->count] = (char*)node;
        arr->count = arr->count + 1;
    }
    hkpSimulationIsland_internalAddEntity(node, obj);
    node->splitCheckFrameCounter = ((char*)obj)[0x13c];
}
