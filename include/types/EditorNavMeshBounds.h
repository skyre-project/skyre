// EditorNavMeshBounds -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/EditorNavMeshBounds.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct EditorNavMeshBounds {
    __declspec(noinline) char* Construct_1411ed1d0();             // sub_1411ed1d0
    SKD_METHOD unsigned int MakeConvex(void* ctx__p);   // sub_1411ed4c0
    SKD_METHOD unsigned int Simplify();                 // sub_1411ed5d0
    SKD_METHOD void VertCollapse(void* old__p, void* replacement__p); // sub_1411ee4b0
    SKD_METHOD char IsOutsideVert(void* set__p);        // sub_1411ee8a0
    SKD_METHOD void RemoveTriangle(char** entries /* src: GUESS (medium) */); // sub_1411ef0d0
    SKD_METHOD void RemoveVertex(unsigned long long value /* src: GUESS (medium) */); // sub_1411ef210
    SKD_METHOD void* AddNewTri(void* a__p, void* b__p, void* c__p); // sub_1411ef2b0
    SKD_METHOD void FromNavMeshBounds(void* input__p);  // sub_1411ed9c0
    SKD_METHOD void FromNavMesh(void* srcRef__p);       // sub_1411edea0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    void* vertices;                          // 08  // src: GUESS (confidence: high) (array of vertex pointers that RemoveVertex searches and shrinks)
    uint32_t unk10;                          // 10
    unsigned char _pad_14[0x4];
    uint32_t vertexCount;                    // 18  // src: GUESS (confidence: high) (bounds the loops over the vertex pointers in MakeConvex and RemoveVertex)
    unsigned char _pad_1C[0x4];
    void* unk20;                             // 20
    void* triangles;                         // 28  // src: GUESS (confidence: high) (array of triangle pointers from which RemoveTriangle removes the triangle)
    uint32_t unk30;                          // 30
    unsigned char _pad_34[0x4];
    uint32_t triangleCount;                  // 38  // src: GUESS (confidence: high) (count of the triangle pointers that RemoveTriangle searches and decrements)
};
static_assert(offsetof(EditorNavMeshBounds, triangleCount) == 0x38, "EditorNavMeshBounds layout");
