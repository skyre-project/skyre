// EditorNavMeshBounds: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EditorNavMeshBounds.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with EditorNavMeshBounds.cpp.
#include "types/EditorNavMeshBounds.h"
#include "types/ScrapHeap.h"
#include "bst_array_push.h"
#include "game_memory.h"
struct ScrapHeap;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* manager, const char* name);
// 140cdd7e0: MemoryManager::GetThreadScrapHeap
namespace {
struct Triangle;
struct Vertex {  // src: SHAPE
    float x, y;
    unsigned long long unk08;
    clib::BSScrapArray<Triangle*> triangles;  // 10  src: GUESS (medium)
};
struct Triangle {  // src: SHAPE
    Vertex* corners[3];
};
struct Triangulator {  // src: SHAPE
    unsigned char _pad_0[0x20];
    clib::BSScrapArray<Triangle*> triangles;  // 20
};

__forceinline void Append(clib::BSScrapArray<Triangle*>& triangles, Triangle* triangle) {
    unsigned index;
    {
        bstarray::AllocatorFunctor functor(vtbl_1417efb40, &triangles);
        index = BSTArrayBase_AddUninitialized(&triangles.size, &functor, triangles.capacity, sizeof(Triangle*));
    }
    if (index != bstarray::kNoMemory)
        triangles.items[index] = triangle;
}
}

// sub_1411ef2b0  name: EditorNavMeshBounds::AddNewTri  // src: LE_MAP (?AddNewTri@EditorNavMeshBounds@@AAEPAUEditorNavMeshBoundsTriangle@@PAUEditorNavMeshBoundsVertex@@00@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Makes a triangle that always goes round the same way, and tells its three corners about it.
void* EditorNavMeshBounds::AddNewTri(void* a__p, void* b__p, void* c__p) {
    SKD_FN(1411ef2b0);
    Triangulator* self = (Triangulator*)this;
    Vertex* a = (Vertex*)a__p;
    Vertex* b = (Vertex*)b__p;
    Vertex* c = (Vertex*)c__p;
    Triangle* triangle = (Triangle*)MemoryManager_GetThreadScrapHeap_dd7e0(game::Memory(), nullptr)->Allocate(sizeof(Triangle), 8);
    const float turn = (c->x - b->x) * (a->y - b->y) - (a->x - b->x) * (c->y - b->y);
    const bool isRightWayRound = turn >= 0.0f;
    triangle->corners[1] = b;
    triangle->corners[0] = isRightWayRound ? a : c;
    triangle->corners[2] = isRightWayRound ? c : a;
    Append(a->triangles, triangle);
    Append(b->triangles, triangle);
    Append(c->triangles, triangle);
    Append(self->triangles, triangle);
    return triangle;
}
