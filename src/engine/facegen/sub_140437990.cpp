// name: FaceGen_ApplyScaledMorphDeltas  // src: GUESS (confidence: medium) (scales morph vertex deltas by a float and adds them into a heap-allocated copy of mesh vertices, the)
// Applies scaled morph vertex deltas to a mesh buffer.
#include "types/NiExtraData.h"
#include "types/FaceGenMorphEntry.h"
#include "types/MemoryManager.h"
#include "types/NiObjectNET.h"
#include "types/BSDynamicTriShape.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSDynamicTriShape;
struct NiExtraData;
struct NiObjectNET;
struct NiPoint3;

namespace {
// Struct_140437990_extra: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140437990_extra {
    unsigned char _pad_0[0x20];
    unsigned int vertexCount;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140437990_extra) == 0x24, "Struct_140437990_extra layout");
}

typedef unsigned long long u64;
typedef long long i64;

extern "C" void* MemoryManager_func_0b9b0(void);  // 14010b9b0
extern "C" NiPoint3* BSFaceGenBaseMorphExtraData_AccessBaseVerts(void*, void*);  // 140438cd0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" char* CompactingStore_Accessor_ctor_e4800(void* a);  // 140ce4800
extern "C" void* CompactingStore_Accessor_dtor(void* slot);  // 140ce48c0
extern "C" NiExtraData* NiObjectNET_GetExtraData(NiObjectNET* self, void* keyPtr);  // 140eeae90
extern "C" unsigned long long BSDynamicTriShape_LockDynamicDataForRead(void* self);  // 140efd6b0
extern "C" unsigned int BSDynamicTriShape_Unlock(void* self);  // 140efd710
extern "C" void BSDynamicTriShape_UpdateDynamicPositions(BSDynamicTriShape* s, void* p2, char flag);  // 140efd7c0
extern "C" void BSGraphics_CopyVec4ArrayToVec3Array(void* src, void* dst, int flag);  // 141018b60

extern "C" i64 DAT_1431e76a8;
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be28;

namespace {
struct Guard {
    void* slot[2];
    __forceinline Guard() {
        CompactingStore_Accessor_ctor_e4800(slot);
    }
    __forceinline ~Guard() {
        CompactingStore_Accessor_dtor(slot);
    }
};

typedef unsigned long long (*Sub438cd0Fn)(char*, char*);
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140437990(FaceGenMorphEntry* morphData /* src: GUESS (low) */, BSDynamicTriShape* target /* src: GUESS (medium) */, float scale /* src: GUESS (high) */) {
    if (!target)
        return;

    Struct_140437990_extra* extra = (Struct_140437990_extra*)NiObjectNET_GetExtraData((NiObjectNET*)target, &BSFaceGenBaseMorphExtraData_sTag);  // src: GUESS (low)
    if (scale < kFloat_Neg1 || scale > kFloat_1_copy10)
        return;
    if (extra->vertexCount == 0)
        return;

    // vtbl slot 0x0C (AsDynamicTriShape) returns the mesh node
    BSDynamicTriShape* mesh = (*(const BSDynamicTriShape_vtbl**)(target))->AsDynamicTriShape(target);  // src: GUESS (medium)
    if (!mesh)
        return;

    u64 vertCount = mesh->vertexCount;  // src: GUESS (medium)
    Guard morphGuard;  // src: GUESS (low)
    u64 morphVerts = ((Sub438cd0Fn)(void*)BSFaceGenBaseMorphExtraData_AccessBaseVerts)((char*)extra, (char*)morphGuard.slot);  // src: GUESS (low)
    u64 baseVerts = BSDynamicTriShape_LockDynamicDataForRead(mesh);  // src: GUESS (medium)
    MemoryManager* mgr = (MemoryManager*)MemoryManager_func_0b9b0();  // src: GUESS (medium)
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(mgr, nullptr);  // src: GUESS (medium)
    float* vertBuf = (float*)heap->Allocate(vertCount * 12, 8);  // src: GUESS (medium)
    BSGraphics_CopyVec4ArrayToVec3Array((char*)baseVerts, vertBuf, vertCount);

    Guard g2;  // src: GUESS (low)
    unsigned int idx = 0;  // src: GUESS (high)
    unsigned int indexCount = morphData->vertexIndexCount;  // src: GUESS (medium)
    int* indices = indexCount ? (int*)morphData->vertexIndices : nullptr;  // src: GUESS (medium)
    int offset = morphData->sourceVertexOffset;  // src: GUESS (medium)
    if (indexCount) {
        float* src = (float*)morphVerts;  // src: GUESS (medium)
        do {
            i64 vertIdx = indices[idx];  // src: GUESS (medium)
            i64 vertOff = vertIdx * 3;  // src: GUESS (low)
            unsigned int srcIdx = (idx + offset) * 3;  // src: GUESS (low)
            float dz = (src[srcIdx + 2] - src[vertOff + 2]) * scale;  // src: GUESS (low)
            float dy = (src[srcIdx + 1] - src[vertOff + 1]) * scale;  // src: GUESS (low)
            float dx = (src[srcIdx] - src[vertOff]) * scale;  // src: GUESS (low)
            vertBuf[vertOff] = dx + vertBuf[vertOff];
            vertBuf[vertOff + 1] = dy + vertBuf[vertOff + 1];
            vertBuf[vertOff + 2] = dz + vertBuf[vertOff + 2];
            ++idx;
        } while (idx < morphData->vertexIndexCount);
    }

    BSDynamicTriShape_UpdateDynamicPositions(mesh, vertBuf, 0);
    BSDynamicTriShape_Unlock(mesh);
    heap->Deallocate((u64)vertBuf);
}
