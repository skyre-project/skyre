// name: BSGeometry::ProjectIndexedVerticesToScreen  // src: GUESS (confidence: low) (Per-index 3x4 matrix transform of 12-byte vertices, scratch from ScrapHeap, refcount release guard)
// Gated per-element 3x4 transform over a 0x1C-stride index array; refcount release of the holder via scope guard.
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSTriShape.h"
#include "types/ScrapHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140602b80_dynData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140602b80_dynData;

namespace {
// Struct_140602b80_indexList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140602b80_indexList {
    long long indexBase;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140602b80_indexList) == 0x18, "Struct_140602b80_indexList layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned long long BSDynamicTriShape_LockDynamicDataForRead(void* self);  // 140efd6b0
extern "C" unsigned int BSDynamicTriShape_Unlock(void* self);  // 140efd710
extern "C" void BSGraphics_CopyVec4ArrayToVec3Array(void* src, void* dst, int flag);  // 141018b60

namespace {
struct RelGuard {
    volatile int** a;
    ~RelGuard() {
        volatile int* v17 = *a;
        if (v17) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)v17 + 8), -1) == 1)
                ((NiRefObject*)v17)->DeleteThis();
        }
    }
};
}

extern "C" long long sub_140602b80(volatile int** refHolder /* src: GUESS (medium) */, Struct_140602b80_indexList* indexList /* src: GUESS (low) */) {
    RelGuard g{refHolder};
    long long isValid = 0;  // src: GUESS (low) (nonzero vfunc 0x60 result gates the body)
    volatile int* refObj = *refHolder;  // src: GUESS (medium)
    if (refObj) {
        isValid = (*(long long (**)(void*))(*(char**)refObj + 0x60))((void*)refObj);
        if (isValid) {
            BSTriShape* geom = (BSTriShape*)((*(long long (**)(void*))(*(char**)*refHolder + 0x60))((void*)*refHolder));  // src: GUESS (low)
            unsigned long long vertexCount = geom->vertexCount;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
            char* scratch = (char*)heap->Allocate(0xC * vertexCount, 8);  // src: GUESS (medium)
            Opaque_140602b80_dynData* dynData = (Opaque_140602b80_dynData*)BSDynamicTriShape_LockDynamicDataForRead(geom);  // src: GUESS (medium)
            BSGraphics_CopyVec4ArrayToVec3Array(dynData, scratch, vertexCount);
            for (unsigned i = 0; i < indexList->count; ++i) {
                long long offset = 0x1CLL * i;  // src: GUESS (medium)
                long long indexBase = indexList->indexBase;  // src: GUESS (medium)
                unsigned vertIdx = *(unsigned*)(offset + indexBase);  // src: GUESS (medium)
                float* vert = (float*)(scratch + 0xC * vertIdx);  // src: GUESS (medium)
                float outZ = (geom->world.scale  // src: GUESS (low)
                              * ((vert[0] * geom->world.rotate.entry[2][0] + vert[1] * geom->world.rotate.entry[2][1]) + vert[2] * geom->world.rotate.entry[2][2])) +
                             geom->world.translate.z;  // src: GUESS (low)
                float outY = (geom->world.scale  // src: GUESS (low)
                              * ((vert[0] * geom->world.rotate.entry[1][0] + vert[1] * geom->world.rotate.entry[1][1]) + vert[2] * geom->world.rotate.entry[1][2])) +
                             geom->world.translate.y;  // src: GUESS (low)
                *(float*)(offset + indexBase + 4) = ((vert[0] * geom->world.rotate.entry[0][0] + vert[1] * geom->world.rotate.entry[0][1]) + vert[2] * geom->world.rotate.entry[0][2]) * geom->world.scale + geom->world.translate.x;
                *(float*)(offset + indexBase + 8) = outY;
                *(float*)(offset + indexBase + 0xC) = outZ;
            }
            BSDynamicTriShape_Unlock(geom);
            heap->Deallocate((unsigned long long)scratch);
        }
    }
    return isValid;  // src: GUESS (low)
}
