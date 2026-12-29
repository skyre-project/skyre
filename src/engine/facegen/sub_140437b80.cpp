// name: ApplyFaceGenMorphToVertices  // src: GUESS (confidence: medium) (blends target vertices toward morph indices by weight in [-1,1]; looks up extra data on target)
// sub_140437b80: interpolates 3D vertex positions in-place by weight a3 in [-1.0f, 1.0f]
#include "types/NiExtraData.h"
#include "types/FaceGenMorphEntry.h"
#include "types/NiObjectNET.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140437b80_obj: the part of an object this function uses; src: SHAPE (a view, passed to methods of BSFaceGenBaseMorphExtraData, field names from there)
struct Struct_140437b80_obj {
    unsigned char _pad_0[0x24];
    unsigned int vertsModelCount;  // 24
};
static_assert(sizeof(Struct_140437b80_obj) == 0x28, "Struct_140437b80_obj layout");
}

typedef long long i64;

extern "C" unsigned long long BSFaceGenBaseMorphExtraData_AccessBaseVerts(char* a);  // 140438cd0
extern "C" char* CompactingStore_Accessor_ctor_e4800(void* a);  // 140ce4800
extern "C" void* CompactingStore_Accessor_dtor(void* slot);  // 140ce48c0

extern "C" i64 DAT_1431e76a8;

namespace {
struct Guard {
    void* slot[2];
    __forceinline Guard() { CompactingStore_Accessor_ctor_e4800(slot); }
    __forceinline ~Guard() { CompactingStore_Accessor_dtor(slot); }
};

struct Vec3 {
    float x;
    float y;
    float z;
};
}  // namespace

// morph: index map (+0x10 base, +0x18 indices, +0x28 count); target: owner whose vertex data is morphed
extern "C" void sub_140437b80(FaceGenMorphEntry* morph /* src: GUESS (low) */, NiObjectNET* target /* src: GUESS (medium) */, float weight /* src: GUESS (high) */) {
    if (weight >= -1.0f && weight <= 1.0f) {
        Struct_140437b80_obj* obj = (Struct_140437b80_obj*)(target ? (char*)target->GetExtraData(&BSFaceGenBaseMorphExtraData_sTag) : nullptr);  // src: GUESS (low) resolved target data owner
        unsigned int count = morph->vertexIndexCount;  // src: GUESS (medium) number of morph entries
        if (obj->vertsModelCount < count)
            count = obj->vertsModelCount;

        Guard g1;  // src: GUESS (medium) scope guard around vertex fetch
        Vec3* verts = (Vec3*)BSFaceGenBaseMorphExtraData_AccessBaseVerts((char*)obj);  // src: GUESS (medium) vertex array of target
        Guard g2;  // src: GUESS (medium) scope guard around the blend loop

        const int* indices = (morph->vertexIndexCount != 0) ? (const int*)morph->vertexIndices : nullptr;  // src: GUESS (medium) destination vertex index table
        unsigned int base = morph->sourceVertexOffset;  // src: GUESS (medium) offset of source vertices

        for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (high) loop index
            int dstIdx = indices[i];  // src: GUESS (medium) destination vertex index
            unsigned int srcIdx = i + base;  // src: GUESS (medium) source vertex index
            float dx = (verts[srcIdx].x - verts[dstIdx].x) * weight;  // src: GUESS (medium) weighted x delta
            float dy = (verts[srcIdx].y - verts[dstIdx].y) * weight;  // src: GUESS (medium) weighted y delta
            float dz = (verts[srcIdx].z - verts[dstIdx].z) * weight;  // src: GUESS (medium) weighted z delta
            verts[dstIdx].x += dx;
            verts[dstIdx].y += dy;
            verts[dstIdx].z += dz;
        }
    }
}
