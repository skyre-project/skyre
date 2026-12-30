// name: BuildNavcutQuad  // src: GUESS (confidence: medium) (builds 4 quad corners from transform bounds, adds vertices and edges)
// Reconstruct sub_14124d4e0: build quad vertices and edges in navcut/water data
#include "types/NiRefObject.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14124d4e0_page: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124d4e0_page {
    unsigned char _pad_0[0x800];
    unsigned char nextPage[0x8];  // 800  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14124d4e0_page) == 0x808, "Struct_14124d4e0_page layout");
}

namespace {
// Struct_14124d4e0_nodeMem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124d4e0_nodeMem {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x7F8];         // 08  src: SHAPE (embedded object: address only)
    char* freePage;                       // 800  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124d4e0_nodeMem) == 0x808, "Struct_14124d4e0_nodeMem layout");
}

struct Pool;

namespace {

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor(void* v, void* a) : vtbl(v), alloc(a) {}
    __forceinline ~IAllocatorFunctor();
};

struct Vec3 {
    float x;
    float y;
    float z;
};

struct RefObj {
    void (**vtbl)(RefObj*);
    volatile long refCount;
    int pad0C;
    char pad10[0x10];
    float tx;
    float ty;
    float tz;
    char pad2C[0x14];
    float m00, m01, m02;
    float m10, m11, m12;
    float m20, m21, m22;
    float minX;
    float minY;
    float zVal;
    float maxX;
    float maxY;
    char pad78[0x0C];
    float minZ;
    char pad88[0x08];
    float maxZ;
};

struct MeshData {
    char pad00[0x10];
    float* verts;
};

struct BlockPool {
    char pad00[0x10];
    char** tailLink;
    char* curPage;
    char* freePage;
    char* curPtr;
    char* firstPage;
    unsigned count;
};

struct VertexNode {
    uint16_t vertIdx;
    uint8_t f2;
    uint8_t f3;
    uint8_t f4;
    uint8_t f5;
    uint8_t f6;
    uint8_t f7;
};

struct EdgeNode {
    VertexNode* v0;
    VertexNode* v1;
    char pad10[0x0E];
    uint16_t field1E;
    uint16_t field20;
    uint32_t pad22;
    RefObj* refObj;
};

struct Builder {
    void* pad00;
    BlockPool* pool;
    VertexNode** vertData;
    unsigned vertCap;
    unsigned pad1C;
    unsigned vertSize;
    unsigned pad24;
    EdgeNode** edgeData;
    unsigned edgeCap;
    unsigned pad34;
    unsigned edgeSize;
    unsigned pad3C;
    MeshData* mesh;
    RefObj* transformObj;
};

}  // namespace

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

extern "C" float DAT_1417ed6a8;
extern "C" float DAT_14183f3c4;
extern "C" float DAT_1420d4d68;
extern "C" float DAT_1420d4d80;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* AllocateFromScrapHeap(char* a, char* b);  // 140ce3f70
extern "C" uint16_t BSNavmesh_AddVertex(MeshData* self, Vec3* record);  // 1411df2c0
extern "C" bool BSNavmesh_ComputeNavMeshZForLocation_e3bc0(MeshData* self, Vec3* pos, float a3, float a4, float* outHeight);  // 1411e3bc0
extern "C" int QuantizeNavcutCoord(float a1, bool a2, int a3);  // 1411fe480
extern "C" char BSNavmeshObstacleCutter_IsPointInOverlappedArea(long long* a1, void* a2);  // 14124fa90
extern "C" char* BSNavmeshObstacleCutter_CreateEdge(Pool** poolRef, long long a2, long long a3, int a4);  // 14124fd30

namespace {

__forceinline IAllocatorFunctor::~IAllocatorFunctor() {
    vtbl = vtbl_1417e1408;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14124d4e0(Builder* self) {
    RefObj* t = self->transformObj;
    float z = t->zVal;
    float minY = t->minY;
    float minX = t->minX;

    Vec3 localPts[4];
    localPts[0].x = minX;
    localPts[0].y = minY;
    localPts[0].z = z;

    float maxY = t->maxY;
    localPts[1].x = minX;
    localPts[1].y = maxY;
    localPts[1].z = z;

    float maxX = t->maxX;
    localPts[2].x = maxX;
    localPts[2].y = maxY;
    localPts[2].z = z;

    localPts[3].x = maxX;
    localPts[3].y = minY;
    localPts[3].z = z;

    int heightVal = QuantizeNavcutCoord(t->maxZ - t->minZ, true, 0);

    Vec3 worldPts[4];
    memset(worldPts, 0, sizeof(worldPts));

    float maxRange = kFloat_Max;
    for (int i = 0; i < 4; ++i) {
        RefObj* tr = self->transformObj;
        float py = localPts[i].y;
        float px = localPts[i].x;
        float pz = localPts[i].z;

        float wz = (py * tr->m21 + px * tr->m20 + pz * tr->m22) + tr->tz;
        float wy = (py * tr->m11 + px * tr->m10 + pz * tr->m12) + tr->ty;
        float wx = (py * tr->m01 + px * tr->m00 + pz * tr->m02) + tr->tx;

        worldPts[i].x = wx;
        worldPts[i].y = wy;
        worldPts[i].z = wz;

        float hitZ = wz;
        if (BSNavmesh_ComputeNavMeshZForLocation_e3bc0(self->mesh, &worldPts[i], maxRange, maxRange, &hitZ)) {
            RefObj* boundsXform = self->transformObj;
            if (hitZ < fMaxHeightFromObstacleBoxToToNavmesh_Pathfinding + boundsXform->maxZ && hitZ > boundsXform->minZ - fMaxHeightFromNavmeshToObstacleBoxBottom_Pathfinding) {
                worldPts[i].z = hitZ;
            }
        }
    }

    VertexNode* verts[4];
    for (int i = 0; i < 4; ++i) {
        Vec3 pt = worldPts[i];
        uint16_t idx = BSNavmesh_AddVertex(self->mesh, &pt);

        BlockPool* pool = self->pool;
        Struct_14124d4e0_page* page = (Struct_14124d4e0_page*)pool->curPage;
        Struct_14124d4e0_nodeMem* nodeMem;
        if (!page || (nodeMem = (Struct_14124d4e0_nodeMem*)pool->curPtr, (char*)nodeMem == (char*)&page->nextPage)) {
            nodeMem = (Struct_14124d4e0_nodeMem*)pool->freePage;
            if (nodeMem) {
                pool->freePage = nodeMem->freePage;
            } else {
                nodeMem = (Struct_14124d4e0_nodeMem*)AllocateFromScrapHeap((char*)pool, (char*)(uintptr_t)0x808);
            }
            nodeMem->freePage = nullptr;
            *pool->tailLink = (char*)nodeMem;
            pool->tailLink = &nodeMem->freePage;
            pool->curPage = (char*)nodeMem;
            pool->curPtr = (char*)nodeMem;
            if (!pool->firstPage) {
                pool->firstPage = (char*)nodeMem;
            }
        }
        pool->curPtr = (char*)&nodeMem->unk08;
        ++pool->count;

        VertexNode* vnode = (VertexNode*)nodeMem;
        vnode->vertIdx = idx;
        *(uint32_t*)&vnode->f2 = 1;
        vnode->f6 = 0;
        vnode->f5 = BSNavmeshObstacleCutter_IsPointInOverlappedArea((long long*)self, &self->mesh->verts[idx * 3]);
        verts[i] = vnode;

        {
            IAllocatorFunctor func(vtbl_1417e16e8, &self->vertData);
            unsigned slot = BSTArrayBase_AddUninitialized(&self->vertSize, &func, self->vertCap, 8);
            if (slot != 0xFFFFFFFFu) {
                self->vertData[slot] = vnode;
            }
        }
    }

    EdgeNode* edges[4];
    for (int i = 0; i < 4; ++i) {
        EdgeNode* edge = (EdgeNode*)BSNavmeshObstacleCutter_CreateEdge(
            (Pool**)self,
            (long long)verts[i],
            (long long)verts[(i + 1) & 3],
            1);
        edges[i] = edge;

        {
            IAllocatorFunctor func(vtbl_1417e16e8, &self->edgeData);
            unsigned slot = BSTArrayBase_AddUninitialized(&self->edgeSize, &func, self->edgeCap, 8);
            if (slot != 0xFFFFFFFFu) {
                self->edgeData[slot] = edge;
            }
        }
    }

    float minDistSq = kFloat_64;
    uint16_t heightCode = heightVal;
    for (int i = 0; i < 4; ++i) {
        EdgeNode* edge = edges[i];
        float* vbuf = self->mesh->verts;
        size_t firstOffset = (size_t)edge->v0->vertIdx * 3;
        size_t secondOffset = (size_t)edge->v1->vertIdx * 3;
        float dx = vbuf[secondOffset] - vbuf[firstOffset];
        float dy = vbuf[secondOffset + 1] - vbuf[firstOffset + 1];
        if (dy * dy + dx * dx > minDistSq) {
            edge->field1E = heightCode;
            edge->field20 = 0x101;
            RefObj* newObj = self->transformObj;
            RefObj* oldObj = edge->refObj;
            if (oldObj != newObj) {
                if (newObj) {
                    _InterlockedIncrement(&newObj->refCount);
                }
                edge->refObj = newObj;
                if (oldObj) {
                    if (_InterlockedExchangeAdd(&oldObj->refCount, -1) == 1) {
                        ((NiRefObject*)oldObj)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
                    }
                }
            }
        }
    }
}
